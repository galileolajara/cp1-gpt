#include "../cp1.h"
extern void gp_record(const void *, size_t);
extern void gp_js_result(char *, size_t);
extern size_t gp_room(void);
/*
 * QuickJS interpreter for CP1 templates
 *
 * Copyright (c) 2017-2021 Fabrice Bellard
 * Copyright (c) 2017-2021 Charlie Gordon
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL
 * THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
 * THE SOFTWARE.
 */
#include <string.h>
#include "quickjs-libc.h"

extern void gp_location(char *, uint32_t, uint32_t);

/* The script keeps its virtual name during evaluation (including relative
 * imports). Only a failed evaluation has a saved file for its stack frames. */
char *gp_js_stack(char *message, char *name, char *saved) {
   static char text[sizeof(((Cp1Context *)0)->diagnostic)];
   size_t used = 0, len = strlen(name);
   const char *start = message, *match;
   while ((match = strstr(start, name))) {
      const char *position = match + len;
      unsigned row, col = 1;
      if (sscanf(position, ":%u:%u", &row, &col) < 1) break;
      if (!used) gp_location(saved, row, col);
      int n = snprintf(text + used, sizeof text - used, "%.*s%s",
                       (int)(match - start), start, saved);
      if (n < 0 || (size_t)n >= sizeof text - used) return message;
      used += n;
      start = position;
   }
   if (!used) return message;
   snprintf(text + used, sizeof text - used, "%s", start);
   return text;
}

#ifdef __TINYC__
void *alloca(size_t size) {
   return malloc(size);
}
#endif

static JSContext *new_context(JSRuntime *rt) {
   JSContext *ctx = JS_NewContext(rt);
   if (ctx) {
      js_init_module_std(ctx, "std");
      js_init_module_os(ctx, "os");
   }
   return ctx;
}

static int eval(JSContext *ctx, const char *source, size_t len,
                const char *path, int module) {
   int flags = module ? JS_EVAL_TYPE_MODULE : JS_EVAL_TYPE_GLOBAL;
   JSValue value = JS_Eval(ctx, source, len, path, flags | JS_EVAL_FLAG_COMPILE_ONLY);
   // JS_DetectModule only inspects the first token. CP1 puts declarations
   // before template imports, so retry a failed parse before running any code.
   if (!module && JS_IsException(value) &&
       (strstr(source, "import") || strstr(source, "export"))) {
      JS_FreeValue(ctx, JS_GetException(ctx));
      return eval(ctx, source, len, path, 1);
   }
   if (!JS_IsException(value)) {
      if (module && js_module_set_import_meta(ctx, value, 1, 1) < 0) {
         JS_FreeValue(ctx, value);
         value = JS_EXCEPTION;
      } else {
         value = JS_EvalFunction(ctx, value);
         if (module && !JS_IsException(value)) value = js_std_await(ctx, value);
      }
   }
   int failed = JS_IsException(value);
   if (failed) {
      JSValue error = JS_GetException(ctx);
      const char *message = JS_ToCString(ctx, error);
      if (message) {
         gp_record("JavaScript exception: ", sizeof "JavaScript exception: " - 1);
         gp_record(message, strlen(message));
         JS_FreeCString(ctx, message);
      }
      if (JS_IsError(ctx, error)) {
         JSValue stack = JS_GetPropertyStr(ctx, error, "stack");
         if (JS_IsString(stack)) {
            const char *frames = JS_ToCString(ctx, stack);
            if (frames) {
               gp_record("\n", 1);
               gp_record(frames, strlen(frames));
               JS_FreeCString(ctx, frames);
            }
         }
         JS_FreeValue(ctx, stack);
      }
      JS_FreeValue(ctx, error);
   }
   JS_FreeValue(ctx, value);
   return failed;
}

int cp1_qjs(char *path, const char *source, size_t len) {
   // Each expansion gets fresh globals, modules, jobs and event handlers.
   static const char init[] =
      "import * as std from 'std';\n"
      "import * as os from 'os';\n"
      "globalThis.std = std; globalThis.os = os;\n";
   JSRuntime *rt = JS_NewRuntime();
   if (!rt) {
      gp_record("Cannot allocate QuickJS runtime", sizeof "Cannot allocate QuickJS runtime" - 1);
      return 1;
   }
   js_std_set_worker_new_context_func(new_context);
   js_std_init_handlers(rt);
   JSContext *ctx = new_context(rt);
   int failed = 1;
   if (ctx) {
      JS_SetModuleLoaderFunc(rt, NULL, js_module_loader, NULL);
      char *args[] = {path, path};
#ifdef _WIN32
      js_std_add_helpers(ctx, 1, args);
#else
      js_std_add_helpers(ctx, 2, args);
#endif
      failed = eval(ctx, init, sizeof(init) - 1, "cp1:init", 1) ||
               eval(ctx, source, len, path, JS_DetectModule(source, len));
      if (!failed) {
         js_std_loop(ctx);
         JSValue global = JS_GetGlobalObject(ctx);
         JSValue value = JS_GetPropertyStr(ctx, global, "__cp1_result");
         size_t size;
         const char *text = JS_ToCStringLen(ctx, &size, value);
         if (!text || !JS_IsString(value)) {
            const char *reason = "Expected the JavaScript template to produce a string";
            gp_record(reason, strlen(reason));
            failed = 1;
         } else if (size + 64 > gp_room()) {
            gp_record("JavaScript result exceeds workspace", 35);
            failed = 1;
         } else gp_js_result((char *)text, size);
         if (text) JS_FreeCString(ctx, text);
         JS_FreeValue(ctx, value);
         JS_FreeValue(ctx, global);
      }
   } else {
      gp_record("Cannot allocate QuickJS context", sizeof "Cannot allocate QuickJS context" - 1);
   }
   js_std_free_handlers(rt);
   if (ctx) JS_FreeContext(ctx);
   JS_FreeRuntime(rt);
   return failed;
}
