// Included by cm1_preprocess.c after the expansion functions. Parse
// expanded #if and #elif expressions in C precedence order.
struct pp_expr {
   const char* text;
   size_t length;
   size_t pos;
   bool error;
};

static void pp_expr_space(struct pp_expr* expr) {
   while (expr->pos < expr->length && pp_is_space(expr->text[expr->pos])) {
      expr->pos++;
   }
}

static bool pp_expr_match(struct pp_expr* expr, const char* op, size_t length) {
   pp_expr_space(expr);
   if (length <= expr->length - expr->pos
      && memcmp(expr->text + expr->pos, op, length) == 0) {
      expr->pos += length;
      return true;
   }
   return false;
}

static int pp_digit_value(char c) {
   if (c >= '0' && c <= '9') return c - '0';
   if (c >= 'a' && c <= 'f') return c - 'a' + 10;
   if (c >= 'A' && c <= 'F') return c - 'A' + 10;
   return -1;
}

static int64_t pp_expr_comma(struct pp_expr* expr);

static int64_t pp_expr_primary(struct pp_expr* expr) {
   uint64_t value = 0;
   unsigned base = 10;
   bool found_digit = false;

   pp_expr_space(expr);
   if (expr->pos == expr->length) {
      expr->error = true;
      return 0;
   }

   if (expr->text[expr->pos] == '(') {
      int64_t result;
      expr->pos++;
      result = pp_expr_comma(expr);
      if (!pp_expr_match(expr, ")", 1)) expr->error = true;
      return result;
   }

   if (expr->text[expr->pos] == '\'') {
      int result;
      expr->pos++;
      if (expr->pos == expr->length) {
         expr->error = true;
         return 0;
      }
      if (expr->text[expr->pos] == '\\') {
         expr->pos++;
         if (expr->pos == expr->length) {
            expr->error = true;
            return 0;
         }
         switch (expr->text[expr->pos++]) {
            case 'n': result = '\n'; break;
            case 'r': result = '\r'; break;
            case 't': result = '\t'; break;
            case 'v': result = '\v'; break;
            case 'f': result = '\f'; break;
            case 'a': result = '\a'; break;
            case 'b': result = '\b'; break;
            default: result = (unsigned char)expr->text[expr->pos - 1]; break;
         }
      } else {
         result = (unsigned char)expr->text[expr->pos++];
      }
      if (expr->pos >= expr->length || expr->text[expr->pos] != '\'') {
         expr->error = true;
      } else {
         expr->pos++;
      }
      return result;
   }

   if (pp_is_ident_start(expr->text[expr->pos])) {
      size_t begin = expr->pos++;
      while (expr->pos < expr->length && pp_is_ident(expr->text[expr->pos])) {
         expr->pos++;
      }
      if (pp_text_equal(expr->text + begin, expr->pos - begin, "defined", 7)) {
         bool parenthesized;
         size_t name_begin;
         size_t name_end;
         pp_expr_space(expr);
         parenthesized = pp_expr_match(expr, "(", 1);
         pp_expr_space(expr);
         if (expr->pos == expr->length
            || !pp_is_ident_start(expr->text[expr->pos])) {
            expr->error = true;
            return 0;
         }
         name_begin = expr->pos++;
         while (expr->pos < expr->length
            && pp_is_ident(expr->text[expr->pos])) expr->pos++;
         name_end = expr->pos;
         if (parenthesized && !pp_expr_match(expr, ")", 1)) expr->error = true;
         return pp_macro_is_defined(
            expr->text + name_begin, name_end - name_begin
         );
      }
      bool next = pp_text_equal(expr->text + begin, expr->pos - begin, "__has_include_next", 18);
      if (next || pp_text_equal(expr->text + begin, expr->pos - begin, "__has_include", 13)) {
         if (!pp_expr_match(expr, "(", 1)) { expr->error = true; return 0; }
         pp_expr_space(expr);
         size_t start = expr->pos;
         if (start == expr->length || (expr->text[start] != '<' && expr->text[start] != '"')) {
            expr->error = true;
            return 0;
         }
         char close_char = expr->text[start] == '<' ? '>' : '"';
         expr->pos++;
         while (expr->pos < expr->length && expr->text[expr->pos] != close_char) expr->pos++;
         if (expr->pos == expr->length) { expr->error = true; return 0; }
         expr->pos++;
         size_t length = expr->pos - start;
         if (!pp_expr_match(expr, ")", 1)) { expr->error = true; return 0; }
         return pp_has_include(expr->text + start, length, next);
      }
      /* Undefined identifiers in a preprocessing expression have value zero. */
      return 0;
   }

   if (expr->text[expr->pos] == '0' && expr->pos + 1 < expr->length) {
      char prefix = expr->text[expr->pos + 1];
      if (prefix == 'x' || prefix == 'X') {
         base = 16;
         expr->pos += 2;
      } else if (prefix == 'b' || prefix == 'B') {
         base = 2;
         expr->pos += 2;
      } else {
         base = 8;
         expr->pos++;
         found_digit = true;
      }
   }

   while (expr->pos < expr->length) {
      int digit = pp_digit_value(expr->text[expr->pos]);
      if (digit < 0 || (unsigned)digit >= base) break;
      found_digit = true;
      value = value * base + (unsigned)digit;
      expr->pos++;
   }
   if (!found_digit) {
      expr->error = true;
      return 0;
   }
   while (expr->pos < expr->length) {
      char suffix = expr->text[expr->pos];
      if (suffix != 'u' && suffix != 'U' && suffix != 'l' && suffix != 'L') break;
      expr->pos++;
   }
   return (int64_t)value;
}

static int64_t pp_expr_unary(struct pp_expr* expr) {
   if (pp_expr_match(expr, "+", 1)) return pp_expr_unary(expr);
   if (pp_expr_match(expr, "-", 1)) {
      return (int64_t)(UINT64_C(0) - (uint64_t)pp_expr_unary(expr));
   }
   if (pp_expr_match(expr, "!", 1)) return !pp_expr_unary(expr);
   if (pp_expr_match(expr, "~", 1)) return ~pp_expr_unary(expr);
   return pp_expr_primary(expr);
}

static int64_t pp_expr_multiply(struct pp_expr* expr) {
   int64_t value = pp_expr_unary(expr);
   for (;;) {
      if (pp_expr_match(expr, "*", 1)) {
         value = (int64_t)((uint64_t)value
            * (uint64_t)pp_expr_unary(expr));
      } else if (pp_expr_match(expr, "/", 1)) {
         int64_t right = pp_expr_unary(expr);
         if (right == 0) value = 0;
         else if (value == INT64_MIN && right == -1) value = INT64_MIN;
         else value /= right;
      } else if (pp_expr_match(expr, "%", 1)) {
         int64_t right = pp_expr_unary(expr);
         if (right == 0 || (value == INT64_MIN && right == -1)) value = 0;
         else value %= right;
      } else {
         return value;
      }
   }
}

static int64_t pp_expr_add(struct pp_expr* expr) {
   int64_t value = pp_expr_multiply(expr);
   for (;;) {
      if (pp_expr_match(expr, "+", 1)) {
         value = (int64_t)((uint64_t)value
            + (uint64_t)pp_expr_multiply(expr));
      } else if (pp_expr_match(expr, "-", 1)) {
         value = (int64_t)((uint64_t)value
            - (uint64_t)pp_expr_multiply(expr));
      }
      else return value;
   }
}

static int64_t pp_expr_shift(struct pp_expr* expr) {
   int64_t value = pp_expr_add(expr);
   for (;;) {
      if (pp_expr_match(expr, "<<", 2)) {
         int64_t right = pp_expr_add(expr);
         value = right < 0 || right >= 64 ? 0 : (int64_t)((uint64_t)value << right);
      } else if (pp_expr_match(expr, ">>", 2)) {
         int64_t right = pp_expr_add(expr);
         value = right < 0 || right >= 64 ? 0 : value >> right;
      } else {
         return value;
      }
   }
}

static int64_t pp_expr_relation(struct pp_expr* expr) {
   int64_t value = pp_expr_shift(expr);
   for (;;) {
      if (pp_expr_match(expr, "<=", 2)) value = value <= pp_expr_shift(expr);
      else if (pp_expr_match(expr, ">=", 2)) value = value >= pp_expr_shift(expr);
      else if (pp_expr_match(expr, "<", 1)) value = value < pp_expr_shift(expr);
      else if (pp_expr_match(expr, ">", 1)) value = value > pp_expr_shift(expr);
      else return value;
   }
}

static int64_t pp_expr_equal(struct pp_expr* expr) {
   int64_t value = pp_expr_relation(expr);
   for (;;) {
      if (pp_expr_match(expr, "==", 2)) value = value == pp_expr_relation(expr);
      else if (pp_expr_match(expr, "!=", 2)) value = value != pp_expr_relation(expr);
      else return value;
   }
}

static int64_t pp_expr_bit_and(struct pp_expr* expr) {
   int64_t value = pp_expr_equal(expr);
   for (;;) {
      pp_expr_space(expr);
      if (expr->pos < expr->length && expr->text[expr->pos] == '&'
         && (expr->pos + 1 == expr->length || expr->text[expr->pos + 1] != '&')) {
         expr->pos++;
         value &= pp_expr_equal(expr);
      } else {
         return value;
      }
   }
}

static int64_t pp_expr_bit_xor(struct pp_expr* expr) {
   int64_t value = pp_expr_bit_and(expr);
   while (pp_expr_match(expr, "^", 1)) value ^= pp_expr_bit_and(expr);
   return value;
}

static int64_t pp_expr_bit_or(struct pp_expr* expr) {
   int64_t value = pp_expr_bit_xor(expr);
   for (;;) {
      pp_expr_space(expr);
      if (expr->pos < expr->length && expr->text[expr->pos] == '|'
         && (expr->pos + 1 == expr->length || expr->text[expr->pos + 1] != '|')) {
         expr->pos++;
         value |= pp_expr_bit_xor(expr);
      } else {
         return value;
      }
   }
}

static int64_t pp_expr_logical_and(struct pp_expr* expr) {
   int64_t value = pp_expr_bit_or(expr);
   while (pp_expr_match(expr, "&&", 2)) {
      int64_t right = pp_expr_bit_or(expr);
      value = value && right;
   }
   return value;
}

static int64_t pp_expr_logical_or(struct pp_expr* expr) {
   int64_t value = pp_expr_logical_and(expr);
   while (pp_expr_match(expr, "||", 2)) {
      int64_t right = pp_expr_logical_and(expr);
      value = value || right;
   }
   return value;
}

static int64_t pp_expr_conditional(struct pp_expr* expr) {
   int64_t condition = pp_expr_logical_or(expr);
   if (pp_expr_match(expr, "?", 1)) {
      int64_t true_value = pp_expr_comma(expr);
      int64_t false_value;
      if (!pp_expr_match(expr, ":", 1)) {
         expr->error = true;
         return 0;
      }
      false_value = pp_expr_conditional(expr);
      return condition ? true_value : false_value;
   }
   return condition;
}

static int64_t pp_expr_comma(struct pp_expr* expr) {
   int64_t value = pp_expr_conditional(expr);
   while (pp_expr_match(expr, ",", 1)) value = pp_expr_conditional(expr);
   return value;
}

static bool pp_evaluate_condition(const char* text, size_t length) {
   char expanded[PP_LINE_LIMIT];
   size_t expansion_stack[PP_EXPANSION_LIMIT];
   struct pp_sink sink = { expanded, 0, sizeof(expanded) - 1u };
   struct pp_expr expr;
   int64_t value;

   if (!pp_expand_text(
      text, length, &sink, expansion_stack, 0, true, NULL, NULL, 0
   )) return false;
   expanded[sink.length] = '\0';
   expr.text = expanded;
   expr.length = sink.length;
   expr.pos = 0;
   expr.error = false;
   value = pp_expr_comma(&expr);
   pp_expr_space(&expr);
   if (expr.error || expr.pos != expr.length) {
      pp_fail("Invalid #if or #elif expression. Check operators and matching parentheses");
      return false;
   }
   return value != 0;
}
