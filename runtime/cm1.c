#ifdef CP1_TEMPLATE_VM
#define cm1_failed() gp_failed
#else
static char cm1_error[512];
static size_t cm1_bytecode_size;
static bool cm1_running;
const char *cm1_last_error(void) { return cm1_error[0] ? cm1_error : NULL; }
#define cm1_failed() (cm1_error[0] != 0)
#endif

static void cm1_failure(const char *format, ...) {
   if (cm1_failed()) return;
   va_list args;
   va_start(args, format);
#ifdef CP1_TEMPLATE_VM
   char message[512];
   vsnprintf(message, sizeof message, format, args);
   gp_fail(message);
#else
   vsnprintf(cm1_error, sizeof cm1_error, format, args);
   fprintf(stderr, "CM1: %s\n", cm1_error);
#endif
   va_end(args);
}

#define CM1_OP_RETURN              0
#define CM1_OP_POP_RETURN          1
#define CM1_OP_CALL_CM1            2
#define CM1_OP_CALL_C              3
#define CM1_OP_POP                 4
#define CM1_OP_PUSH_ZERO           5
#define CM1_OP_PUSH_I32            6
#define CM1_OP_PUSH_U8             7
#define CM1_OP_PUSH_U16            8
#define CM1_OP_PUSH_U32            9
#define CM1_OP_PUSH_U64            10
#define CM1_OP_COPY_MEM            11
#define CM1_OP_ZERO_MEM            12
#define CM1_OP_GVAR_PUSH           13
#define CM1_OP_LVAR_PUSH           14
#define CM1_OP_LVAR_SET            15
#define CM1_OP_ADDR_ADD            16
#define CM1_OP_ADDR_SUB            17
#define CM1_OP_JUMP_IF_ZERO        18
#define CM1_OP_JUMP                19
#define CM1_OP_DUP_PAIR            20
#define CM1_OP_INEG                21
#define CM1_OP_BIT_NOT             22
#define CM1_OP_LOGICAL_NOT         23
#define CM1_OP_PUSH_MEM_PTR        24
#define CM1_OP_SET_MEM_PTR         25
#define CM1_OP_INT_CONVERT         26
#define CM1_OP_INT_BINARY          27
#define CM1_OP_PUSH_MEM_INT        28
#define CM1_OP_SET_MEM_INT         29
#define CM1_OP_LVAR_INC_DEC_INT    30
#define CM1_OP_MEM_INC_DEC_INT     31
#define CM1_OP_PUSH_F32            32
#define CM1_OP_PUSH_F64            33
#define CM1_OP_NUM_CONVERT         34
#define CM1_OP_FLOAT_BINARY        35
#define CM1_OP_PUSH_MEM_FLOAT      36
#define CM1_OP_SET_MEM_FLOAT       37
#define CM1_OP_FNEG                38
#define CM1_OP_FLOAT_TO_BOOL       39
#define CM1_OP_LVAR_INC_DEC_FLOAT  40
#define CM1_OP_MEM_INC_DEC_FLOAT   41
#define CM1_OP_PUSH_STRING         42
#define CM1_OP_LVAR_SPILL          43
#define CM1_OP_MEM_INC_DEC_PTR     44

#define CM1_TYPE_CHAR 1
#define CM1_TYPE_I8   2
#define CM1_TYPE_U8   3
#define CM1_TYPE_I16  4
#define CM1_TYPE_U16  5
#define CM1_TYPE_I32  6
#define CM1_TYPE_U32  7
#define CM1_TYPE_I64  8
#define CM1_TYPE_U64  9
#define CM1_TYPE_F32  10
#define CM1_TYPE_F64  11

static uint8_t* cm1_bytecode;
static uint32_t cm1_lvar_pos;

typedef uint16_t cm1_unaligned_u16 __attribute__((aligned(1), may_alias));
typedef uint32_t cm1_unaligned_u32 __attribute__((aligned(1), may_alias));
typedef uint64_t cm1_unaligned_u64 __attribute__((aligned(1), may_alias));
typedef float cm1_unaligned_f32 __attribute__((aligned(1), may_alias));
typedef double cm1_unaligned_f64 __attribute__((aligned(1), may_alias));

static bool cm1_int_is_valid(uint8_t kind) {
   return kind >= CM1_TYPE_CHAR && kind <= CM1_TYPE_U64;
}

static bool cm1_int_is_signed(uint8_t kind) {
   if (kind == CM1_TYPE_CHAR) return (char)-1 < 0;
   return (kind & 1) == 0;
}

static unsigned cm1_int_rank(uint8_t kind) {
   if (!cm1_int_is_valid(kind)) {
      cm1_failure("invalid integer type: %u", kind);
      return 4; // No matching load/store width
   }
   if (kind == CM1_TYPE_CHAR) return 0;
   return (kind - CM1_TYPE_I8) >> 1;
}

static unsigned cm1_int_width(uint8_t kind) {
   // The compiler promotes 8- and 16-bit operands before arithmetic.
   return kind < CM1_TYPE_I64 ? 32 : 64;
}

static uint64_t cm1_int_convert(uint64_t value, uint8_t kind) {
   unsigned rank = cm1_int_rank(kind);
   if (rank > 3) return 0;
   unsigned width = 8u << rank;
   if (width == 64) return value;
   uint64_t mask = (UINT64_C(1) << width) - 1;
   value &= mask;
   if (!cm1_int_is_signed(kind)) return value;
   uint64_t sign = UINT64_C(1) << (width - 1);
   return (value ^ sign) - sign;
}

static uint64_t cm1_load_int(const void* ptr, uint8_t kind) {
   uint64_t value;
   switch (cm1_int_rank(kind)) {
      case 0: value = *(const uint8_t*)ptr; break;
      case 1: value = *(const cm1_unaligned_u16*)ptr; break;
      case 2: value = *(const cm1_unaligned_u32*)ptr; break;
      case 3: value = *(const cm1_unaligned_u64*)ptr; break;
      default: return 0; // cm1_int_rank reported the invalid type
   }
   return cm1_int_convert(value, kind);
}

static uint64_t cm1_store_int(void* ptr, uint64_t value, uint8_t kind) {
   unsigned rank = cm1_int_rank(kind);
   if (rank > 3) return 0;
   value = cm1_int_convert(value, kind);
   switch (rank) {
      case 0: *(uint8_t*)ptr = value; break;
      case 1: *(cm1_unaligned_u16*)ptr = value; break;
      case 2: *(cm1_unaligned_u32*)ptr = value; break;
      case 3: *(cm1_unaligned_u64*)ptr = value; break;
      default: return 0; // cm1_int_rank reported the invalid type
   }
   return value;
}

static bool cm1_float_is_valid(uint8_t kind) {
   return kind == CM1_TYPE_F32 || kind == CM1_TYPE_F64;
}

static bool cm1_number_is_valid(uint8_t kind) {
   return cm1_int_is_valid(kind) || cm1_float_is_valid(kind);
}

static float cm1_number_as_f32(union cm1_stack_item value, uint8_t kind) {
   if (kind == CM1_TYPE_F32) return value.f32;
   if (kind == CM1_TYPE_F64) return (float)value.f64;
   if (cm1_int_is_signed(kind)) return (float)value.i64;
   return (float)value.u64;
}

static double cm1_number_as_f64(union cm1_stack_item value, uint8_t kind) {
   if (kind == CM1_TYPE_F32) return (double)value.f32;
   if (kind == CM1_TYPE_F64) return value.f64;
   if (cm1_int_is_signed(kind)) return (double)value.i64;
   return (double)value.u64;
}

static union cm1_stack_item cm1_number_convert(
   union cm1_stack_item value, uint8_t src_kind, uint8_t des_kind
) {
   union cm1_stack_item result;
   result.u64 = 0;
   if (!cm1_number_is_valid(src_kind) || !cm1_number_is_valid(des_kind)) {
      cm1_failure("invalid numeric conversion: %u to %u", src_kind, des_kind);
      return result;
   }
   if (des_kind == CM1_TYPE_F32) {
      result.f32 = cm1_number_as_f32(value, src_kind);
   } else if (des_kind == CM1_TYPE_F64) {
      result.f64 = cm1_number_as_f64(value, src_kind);
   } else if (cm1_float_is_valid(src_kind)) {
      if (cm1_int_is_signed(des_kind)) {
         int64_t integer = src_kind == CM1_TYPE_F32
            ? (int64_t)value.f32 : (int64_t)value.f64;
         result.u64 = cm1_int_convert((uint64_t)integer, des_kind);
      } else {
         uint64_t integer = src_kind == CM1_TYPE_F32
            ? (uint64_t)value.f32 : (uint64_t)value.f64;
         result.u64 = cm1_int_convert(integer, des_kind);
      }
   } else {
      result.u64 = cm1_int_convert(value.u64, des_kind);
   }
   return result;
}

#ifndef CP1_TEMPLATE_VM
#ifndef CM1_NO_STACK_RAND
// Initialize only pages reached since the last load. SplitMix64 at slot
// i depends solely on i, so skipping live arguments preserves its sequence.
static uint32_t cm1_stack_ready;
static void cm1_prepare_stack(uint32_t end) {
   uint32_t limit = (end + 511u) & ~511u;
   if (limit > CM1_STACK_LIMIT) limit = CM1_STACK_LIMIT;
   uint32_t first = cm1_stack_ready;
   if (first < cm1_stack_pos) first = cm1_stack_pos;
   for (uint32_t i = first; i < limit; i++) {
      uint64_t z = (i + 1) * UINT64_C(0x9E3779B97F4A7C15);
      z = (z ^ (z >> 30)) * UINT64_C(0xBF58476D1CE4E5B9);
      z = (z ^ (z >> 27)) * UINT64_C(0x94D049BB133111EB);
      cm1_stack_v[i].u64 = z ^ (z >> 31);
   }
   cm1_stack_ready = limit;
}
#endif

bool cm1_init(const char* cm1_path) {
   if (cm1_running) {
      cm1_failure("Cannot load CM1 bytecode during execution");
      return false;
   }
   cm1_error[0] = 0;
   FILE *file = cm1_path ? fopen(cm1_path, "rb") : NULL;
   if (!file) {
      cm1_failure("Cannot open file for reading: %s", cm1_path ? cm1_path : "(null)");
      return false;
   }
   // Skip the four-byte checksum. Keep the previous image intact on failure.
   long end = fseek(file, 0, SEEK_END) == 0 ? ftell(file) : -1;
   if (end < 8 || fseek(file, 4, SEEK_SET) != 0) {
      fclose(file);
      cm1_failure("Missing CM1 bytecode in %s", cm1_path);
      return false;
   }
   size_t size = (size_t)end - 4;
   uint8_t *data = malloc(size);
   bool loaded = data && fread(data, 1, size, file) == size;
   fclose(file);
   if (!loaded) {
      free(data);
      cm1_failure("Cannot load %zu bytes of CM1 bytecode from %s", size, cm1_path);
      return false;
   }
   free(cm1_bytecode);
   cm1_bytecode = data;
   cm1_bytecode_size = size;
   cm1_stack_pos = cm1_lvar_pos = 0;
#ifndef CM1_NO_STACK_RAND
   cm1_stack_ready = 0;
#endif
   return true;
}

#endif

static bool cm1_reserve_frame(uint32_t count) {
   if (count > CM1_STACK_LIMIT - cm1_stack_pos) {
      cm1_failure("CM1 local variables exceed stack capacity");
      return false;
   }
#ifdef CP1_TEMPLATE_VM
   memset(cm1_stack_v + cm1_stack_pos, 0, count * sizeof *cm1_stack_v);
#elif !defined(CM1_NO_STACK_RAND)
   if (cm1_stack_pos + count > cm1_stack_ready) cm1_prepare_stack(cm1_stack_pos + count);
#endif
   return true;
}

// An operand follows a one-byte opcode, so its address can be unaligned.
// Copy the native representation, then advance exactly one operand. This
// also keeps negative branch displacements signed when moving the cursor.
static inline uint16_t cm1_read_u16(const uint8_t **cursor) {
   uint16_t value;
   memcpy(&value, *cursor, sizeof value);
   *cursor += sizeof value;
   return value;
}

static inline uint32_t cm1_read_u32(const uint8_t **cursor) {
   uint32_t value;
   memcpy(&value, *cursor, sizeof value);
   *cursor += sizeof value;
   return value;
}

static inline uint64_t cm1_read_u64(const uint8_t **cursor) {
   uint64_t value;
   memcpy(&value, *cursor, sizeof value);
   *cursor += sizeof value;
   return value;
}

static inline int32_t cm1_read_i32(const uint8_t **cursor) {
   int32_t value;
   memcpy(&value, *cursor, sizeof value);
   *cursor += sizeof value;
   return value;
}

static inline float cm1_read_float(const uint8_t **cursor) {
   float value;
   memcpy(&value, *cursor, sizeof value);
   *cursor += sizeof value;
   return value;
}

static inline double cm1_read_double(const uint8_t **cursor) {
   double value;
   memcpy(&value, *cursor, sizeof value);
   *cursor += sizeof value;
   return value;
}

static void cm1_interpret(uint16_t function_index, unsigned depth) {
   if (depth > 256) { cm1_failure("CM1 call depth exceeds 256"); return; }
   uint32_t caller_base = cm1_lvar_pos;

   uint32_t* function_offsets = (uint32_t*)cm1_bytecode;
#ifndef CP1_TEMPLATE_VM
   if (function_index >= cm1_bytecode_size / sizeof(*function_offsets) ||
       (size_t)function_offsets[function_index] + 7 > cm1_bytecode_size) {
      cm1_failure("Missing CM1 bytecode for function %u", function_index);
      return;
   }
#endif
   const uint8_t* cursor = cm1_bytecode + function_offsets[function_index];
   uint8_t argument_count = *cursor++;
   if (argument_count > cm1_stack_pos) {
      cm1_failure("Missing arguments for CM1 function %u", function_index);
      return;
   }
   cm1_lvar_pos = cm1_stack_pos - argument_count;
   // On return the result replaces the arguments, starting at this slot.
   uint32_t result_slot = cm1_lvar_pos;

   uint16_t local_count = cm1_read_u16(&cursor);
   if (!cm1_reserve_frame(local_count + 1)) return;
   cm1_stack_pos += local_count + 1; // +1 to leave a slot for POP_RETURN
   // Aggregate parameters are passed by value. Redirect each argument
   // to its private copy before executing any instructions.
   for (;;) {
      uint8_t local_index = *cursor++;
      if (local_index == 0xff) break;
      uint64_t* old_ptr = (uint64_t*)cm1_stack_v[cm1_lvar_pos + local_index].ptr;
      uint64_t* new_ptr = (uint64_t*)&cm1_stack_v[cm1_stack_pos];
      cm1_stack_v[cm1_lvar_pos + local_index].ptr = new_ptr;
      uint32_t size = cm1_read_u32(&cursor);
      if (!cm1_reserve_frame(size)) return;
      memcpy(new_ptr, old_ptr, size * sizeof *new_ptr);
      #ifdef CM1_DEBUG_STACK_ALLOC
      printf("Allocated %u bytes for local variable at index %u\n", size << 3, local_index);
      #endif
      cm1_stack_pos += size;
   }
   // Allocate stack memory for aggregates and arrays
   for (;;) {
      uint16_t local_index = cm1_read_u16(&cursor);
      if (local_index == 0xffff) break;
      cm1_stack_v[cm1_lvar_pos + local_index].ptr = &cm1_stack_v[cm1_stack_pos];
      uint32_t size = cm1_read_u32(&cursor);
      if (!cm1_reserve_frame(size)) return;
      #ifdef CM1_DEBUG_STACK_ALLOC
      printf("Allocated %u bytes for local variable at index %u\n", size << 3, local_index);
      #endif
      cm1_stack_pos += size;
   }
   for (;;) {
      if (cm1_failed()) return;
      // A single opcode can push two operands. Combine the usual stack
      // bound check with the lazy initialization boundary on standalone VMs.
#if !defined(CP1_TEMPLATE_VM) && !defined(CM1_NO_STACK_RAND)
      if (cm1_stack_pos + 2 > cm1_stack_ready) {
         if (cm1_stack_pos + 2 > CM1_STACK_LIMIT) { cm1_failure("CM1 stack exhausted"); return; }
         cm1_prepare_stack(cm1_stack_pos + 2);
      }
#else
      if (cm1_stack_pos + 2 > CM1_STACK_LIMIT) { cm1_failure("CM1 stack exhausted"); return; }
#endif
      uint8_t op = *cursor++;
      #ifdef CM1_DEBUG_STACK
      printf("op %u, stack:", op);
      for (uint32_t i = 0; i < cm1_stack_pos; i++) {
         printf(" %" PRIx64, cm1_stack_v[i].i64);
      }
      printf("\n");
      #endif
      switch (op) {
         case CM1_OP_RETURN: {
            cm1_lvar_pos = caller_base;
            cm1_stack_pos = result_slot;
            cm1_push_ptr(NULL);
            return;
         }
         case CM1_OP_POP_RETURN: {
            union cm1_stack_item value = cm1_stack_v[--cm1_stack_pos];
            cm1_lvar_pos = caller_base;
            cm1_stack_pos = result_slot;
            cm1_stack_v[cm1_stack_pos++] = value;
            return;
         }
         case CM1_OP_CALL_CM1: {
            uint16_t callee = cm1_read_u16(&cursor);
            cm1_interpret(callee, depth + 1);
            break;
         }
         case CM1_OP_CALL_C: {
            uint16_t callee = cm1_read_u16(&cursor);
            cm1_run_c(callee);
            break;
         }
         case CM1_OP_PUSH_ZERO: {
            cm1_push_i(0);
            break;
         }
         case CM1_OP_PUSH_I32: {
            int32_t value = cm1_read_i32(&cursor);
            cm1_push_i(value);
            break;
         }
         case CM1_OP_PUSH_U8: {
            uint8_t value = *cursor++;
            cm1_push_u(value);
            break;
         }
         case CM1_OP_PUSH_U16: {
            uint16_t value = cm1_read_u16(&cursor);
            cm1_push_u(value);
            break;
         }
         case CM1_OP_PUSH_U32: {
            uint32_t value = cm1_read_u32(&cursor);
            cm1_push_u(value);
            break;
         }
         case CM1_OP_PUSH_U64: {
            uint64_t value = cm1_read_u64(&cursor);
            cm1_push_u(value);
            break;
         }
         case CM1_OP_PUSH_STRING: {
            uint32_t offset = cm1_read_u32(&cursor);
            cm1_push_ptr(cm1_bytecode + offset);
            break;
         }
         case CM1_OP_COPY_MEM: {
            size_t size = cm1_pop_usz();
            uint8_t* src = cm1_pop_ptr();
            uint8_t* des = cm1_pop_ptr();
            memcpy(des, src, size);
            cm1_push_ptr(des);
            break;
         }
         case CM1_OP_ZERO_MEM: {
            size_t size = cm1_pop_usz();
            uint8_t* des = cm1_pop_ptr();
            memset(des, 0, size);
            cm1_push_ptr(des);
            break;
         }
         case CM1_OP_GVAR_PUSH: {
            uint32_t variable_index = cm1_read_u32(&cursor);
            cm1_push_ptr(cm1_gvar(variable_index));
            break;
         }
         case CM1_OP_LVAR_PUSH: {
            uint16_t variable_index = cm1_read_u16(&cursor);
            cm1_stack_v[cm1_stack_pos++] =
               cm1_stack_v[cm1_lvar_pos + variable_index];
            break;
         }
         case CM1_OP_LVAR_SPILL: {
            uint16_t variable_index = cm1_read_u16(&cursor);
            uint8_t size_mode = *cursor++;
            size_t size = size_mode & 0x7f;
            union cm1_stack_item old_value =
               cm1_stack_v[cm1_lvar_pos + variable_index];
            uint8_t* storage = (uint8_t*)&cm1_stack_v[cm1_stack_pos++];
            memset(storage, 0, sizeof(union cm1_stack_item));
            if (size_mode & 0x80) memcpy(storage, &old_value, size);
            cm1_stack_v[cm1_lvar_pos + variable_index].ptr = storage;
            break;
         }
         case CM1_OP_LVAR_SET: {
            uint16_t variable_index = cm1_read_u16(&cursor);
            union cm1_stack_item value = cm1_stack_v[--cm1_stack_pos];
            cm1_stack_v[cm1_lvar_pos + variable_index] = value;
            cm1_stack_v[cm1_stack_pos++] = value;
            break;
         }
         case CM1_OP_PUSH_MEM_PTR: {
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            cm1_push_ptr(*(void**)(addr + offset));
            break;
         }
         case CM1_OP_SET_MEM_PTR: {
            void* value = cm1_pop_ptr();
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            *(void**)(addr + offset) = value;
            cm1_push_ptr(value);
            break;
         }
         case CM1_OP_INT_CONVERT: {
            uint8_t kind = *cursor++;
            cm1_stack_v[cm1_stack_pos - 1].u64 =
               cm1_int_convert(cm1_stack_v[cm1_stack_pos - 1].u64, kind);
            break;
         }
         case CM1_OP_INT_BINARY: {
            uint8_t op_kind = *cursor++;
            uint8_t int_op = op_kind >> 4;
            uint8_t kind = op_kind & 15;
            uint64_t op2 = cm1_int_convert(cm1_pop_u64(), kind);
            uint64_t op1 = cm1_int_convert(cm1_pop_u64(), kind);
            uint64_t result = 0;
            bool comparison = false;
            unsigned width = cm1_int_width(kind);
            bool is_signed = cm1_int_is_signed(kind);
            switch (int_op) {
               case 0: result = op1 + op2; break; // add
               case 1: result = op1 - op2; break; // sub
               case 2: result = op1 * op2; break; // mul
               case 3: { // div
                  if (op2 == 0) { cm1_failure("Division by zero in CM1 template"); return; }
                  if (is_signed) {
                     int64_t lhs = (int64_t)op1;
                     int64_t rhs = (int64_t)op2;
                     if ((width == 32 && lhs == INT32_MIN && rhs == -1) ||
                         (width == 64 && lhs == INT64_MIN && rhs == -1)) {
                        cm1_failure("Signed division overflow in CM1 template");
                        return;
                     }
                     result = (uint64_t)(lhs / rhs);
                  } else {
                     result = op1 / op2;
                  }
                  break;
               }
               case 4: { // mod
                  if (op2 == 0) { cm1_failure("Division by zero in CM1 template"); return; }
                  if (is_signed) {
                     int64_t lhs = (int64_t)op1;
                     int64_t rhs = (int64_t)op2;
                     if ((width == 32 && lhs == INT32_MIN && rhs == -1) ||
                         (width == 64 && lhs == INT64_MIN && rhs == -1)) {
                        result = 0;
                     } else {
                        result = (uint64_t)(lhs % rhs);
                     }
                  } else {
                     result = op1 % op2;
                  }
                  break;
               }
               case 5: result = op1 << (op2 & (width - 1)); break; // shl
               case 6: // shr
                  if (is_signed) {
                     result = (uint64_t)((int64_t)op1 >> (op2 & (width - 1)));
                  } else {
                     result = op1 >> (op2 & (width - 1));
                  }
                  break;
               case 7: result = op1 & op2; break;
               case 8: result = op1 ^ op2; break;
               case 9: result = op1 | op2; break;
               case 10: // lt
                  result = is_signed ? (int64_t)op1 < (int64_t)op2 : op1 < op2;
                  comparison = true;
                  break;
               case 11: // le
                  result = is_signed ? (int64_t)op1 <= (int64_t)op2 : op1 <= op2;
                  comparison = true;
                  break;
               case 12: // gt
                  result = is_signed ? (int64_t)op1 > (int64_t)op2 : op1 > op2;
                  comparison = true;
                  break;
               case 13: // ge
                  result = is_signed ? (int64_t)op1 >= (int64_t)op2 : op1 >= op2;
                  comparison = true;
                  break;
               case 14: result = op1 == op2; comparison = true; break;
               case 15: result = op1 != op2; comparison = true; break;
               default:
                  cm1_failure("invalid integer binary op: %u", int_op);
                  return;
            }
            if (comparison) {
               cm1_push_i(result);
            } else {
               cm1_push_u(cm1_int_convert(result, kind));
            }
            break;
         }
         case CM1_OP_PUSH_MEM_INT: {
            uint8_t kind = *cursor++;
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            cm1_push_u(cm1_load_int(addr + offset, kind));
            break;
         }
         case CM1_OP_SET_MEM_INT: {
            uint8_t kind = *cursor++;
            uint64_t value = cm1_pop_u64();
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            cm1_push_u(cm1_store_int(addr + offset, value, kind));
            break;
         }
         case CM1_OP_LVAR_INC_DEC_INT: {
            uint16_t variable_index = cm1_read_u16(&cursor);
            uint8_t mode_kind = *cursor++;
            uint8_t mode = mode_kind >> 4;
            uint8_t kind = mode_kind & 15;
            uint64_t old_val = cm1_int_convert(
               cm1_stack_v[cm1_lvar_pos + variable_index].u64, kind);
            uint64_t new_val = cm1_int_convert(
               (mode & 1) ? old_val + 1 : old_val - 1, kind);
            cm1_stack_v[cm1_lvar_pos + variable_index].u64 = new_val;
            cm1_push_u((mode & 2) ? new_val : old_val);
            break;
         }
         case CM1_OP_MEM_INC_DEC_INT: {
            uint8_t mode_kind = *cursor++;
            uint8_t mode = mode_kind >> 4;
            uint8_t kind = mode_kind & 15;
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            uint64_t old_val = cm1_load_int(addr + offset, kind);
            if (cm1_failed()) return;
            uint64_t new_val = cm1_int_convert(
               (mode & 1) ? old_val + 1 : old_val - 1, kind);
            cm1_store_int(addr + offset, new_val, kind);
            cm1_push_u((mode & 2) ? new_val : old_val);
            break;
         }
         case CM1_OP_MEM_INC_DEC_PTR: {
            uint8_t mode = *cursor++;
            size_t element_size = cm1_pop_usz();
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            uint8_t* old_value = *(void**)(addr + offset);
            uint8_t* new_value = (mode & 1)
               ? old_value + element_size : old_value - element_size;
            *(void**)(addr + offset) = new_value;
            cm1_push_ptr((mode & 2) ? new_value : old_value);
            break;
         }
         case CM1_OP_ADDR_ADD: {
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            cm1_push_ptr(addr + offset);
            break;
         }
         case CM1_OP_ADDR_SUB: {
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            cm1_push_ptr(addr - offset);
            break;
         }
         case CM1_OP_POP: {
            cm1_stack_pos--;
            break;
         }
         case CM1_OP_JUMP_IF_ZERO: {
            int32_t offset = cm1_read_i32(&cursor);
            if (cm1_pop_i64() == 0) cursor += offset;
            break;
         }
         case CM1_OP_JUMP: {
            int32_t offset = cm1_read_i32(&cursor);
            cursor += offset;
            break;
         }
         case CM1_OP_DUP_PAIR: {
            cm1_stack_v[cm1_stack_pos] = cm1_stack_v[cm1_stack_pos - 2];
            cm1_stack_v[cm1_stack_pos + 1] = cm1_stack_v[cm1_stack_pos - 1];
            cm1_stack_pos += 2;
            break;
         }
         case CM1_OP_INEG: {
            uint64_t op1 = cm1_pop_u64();
            cm1_push_u(0 - op1);
            break;
         }
         case CM1_OP_BIT_NOT: {
            uint64_t op1 = cm1_pop_u64();
            cm1_push_u(~op1);
            break;
         }
         case CM1_OP_LOGICAL_NOT: {
            int64_t op1 = cm1_pop_i64();
            cm1_push_i(!op1);
            break;
         }
         case CM1_OP_PUSH_F32: {
            float value = cm1_read_float(&cursor);
            cm1_push_f32(value);
            break;
         }
         case CM1_OP_PUSH_F64: {
            double value = cm1_read_double(&cursor);
            cm1_push_f64(value);
            break;
         }
         case CM1_OP_NUM_CONVERT: {
            uint8_t kinds = *cursor++;
            uint8_t src_kind = kinds >> 4;
            uint8_t des_kind = kinds & 15;
            cm1_stack_v[cm1_stack_pos - 1] = cm1_number_convert(
               cm1_stack_v[cm1_stack_pos - 1], src_kind, des_kind);
            break;
         }
         case CM1_OP_FLOAT_BINARY: {
            uint8_t op_result = *cursor++;
            uint8_t operand_kinds = *cursor++;
            uint8_t float_op = op_result >> 4;
            uint8_t result_kind = op_result & 15;
            uint8_t op1_kind = operand_kinds >> 4;
            uint8_t op2_kind = operand_kinds & 15;
            union cm1_stack_item op2 = cm1_stack_v[--cm1_stack_pos];
            union cm1_stack_item op1 = cm1_stack_v[--cm1_stack_pos];
            bool comparison = float_op >= 10;
            bool comparison_result = false;
            if (result_kind == CM1_TYPE_F32) {
               float lhs = cm1_number_as_f32(op1, op1_kind);
               float rhs = cm1_number_as_f32(op2, op2_kind);
               float result = 0.0f;
               switch (float_op) {
                  case 0: result = lhs + rhs; break;
                  case 1: result = lhs - rhs; break;
                  case 2: result = lhs * rhs; break;
                  case 3: result = lhs / rhs; break;
                  case 10: comparison_result = lhs < rhs; break;
                  case 11: comparison_result = lhs <= rhs; break;
                  case 12: comparison_result = lhs > rhs; break;
                  case 13: comparison_result = lhs >= rhs; break;
                  case 14: comparison_result = lhs == rhs; break;
                  case 15: comparison_result = lhs != rhs; break;
                  default:
                     cm1_failure("invalid float binary op: %u", float_op);
                     return;
               }
               if (!comparison) cm1_push_f32(result);
            } else if (result_kind == CM1_TYPE_F64) {
               double lhs = cm1_number_as_f64(op1, op1_kind);
               double rhs = cm1_number_as_f64(op2, op2_kind);
               double result = 0.0;
               switch (float_op) {
                  case 0: result = lhs + rhs; break;
                  case 1: result = lhs - rhs; break;
                  case 2: result = lhs * rhs; break;
                  case 3: result = lhs / rhs; break;
                  case 10: comparison_result = lhs < rhs; break;
                  case 11: comparison_result = lhs <= rhs; break;
                  case 12: comparison_result = lhs > rhs; break;
                  case 13: comparison_result = lhs >= rhs; break;
                  case 14: comparison_result = lhs == rhs; break;
                  case 15: comparison_result = lhs != rhs; break;
                  default:
                     cm1_failure("invalid double binary op: %u", float_op);
                     return;
               }
               if (!comparison) cm1_push_f64(result);
            } else {
               cm1_failure("invalid floating result type: %u", result_kind);
               return;
            }
            if (comparison) cm1_push_i(comparison_result);
            break;
         }
         case CM1_OP_PUSH_MEM_FLOAT: {
            uint8_t kind = *cursor++;
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            if (kind == CM1_TYPE_F32) {
               cm1_push_f32(*(const cm1_unaligned_f32*)(addr + offset));
            } else if (kind == CM1_TYPE_F64) {
               cm1_push_f64(*(const cm1_unaligned_f64*)(addr + offset));
            } else {
               cm1_failure("invalid floating memory type: %u", kind);
               return;
            }
            break;
         }
         case CM1_OP_SET_MEM_FLOAT: {
            uint8_t kind = *cursor++;
            union cm1_stack_item value = cm1_stack_v[--cm1_stack_pos];
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            if (kind == CM1_TYPE_F32) {
               *(cm1_unaligned_f32*)(addr + offset) = value.f32;
            } else if (kind == CM1_TYPE_F64) {
               *(cm1_unaligned_f64*)(addr + offset) = value.f64;
            } else {
               cm1_failure("invalid floating memory type: %u", kind);
               return;
            }
            cm1_stack_v[cm1_stack_pos++] = value;
            break;
         }
         case CM1_OP_FNEG: {
            uint8_t kind = *cursor++;
            if (kind == CM1_TYPE_F32) {
               cm1_stack_v[cm1_stack_pos - 1].f32 =
                  -cm1_stack_v[cm1_stack_pos - 1].f32;
            } else if (kind == CM1_TYPE_F64) {
               cm1_stack_v[cm1_stack_pos - 1].f64 =
                  -cm1_stack_v[cm1_stack_pos - 1].f64;
            } else {
               cm1_failure("invalid floating negation type: %u", kind);
               return;
            }
            break;
         }
         case CM1_OP_FLOAT_TO_BOOL: {
            uint8_t kind = *cursor++;
            union cm1_stack_item value = cm1_stack_v[--cm1_stack_pos];
            if (kind == CM1_TYPE_F32) {
               cm1_push_i(value.f32 != 0.0f);
            } else if (kind == CM1_TYPE_F64) {
               cm1_push_i(value.f64 != 0.0);
            } else {
               cm1_failure("invalid floating condition type: %u", kind);
               return;
            }
            break;
         }
         case CM1_OP_LVAR_INC_DEC_FLOAT: {
            uint16_t variable_index = cm1_read_u16(&cursor);
            uint8_t mode_kind = *cursor++;
            uint8_t mode = mode_kind >> 4;
            uint8_t kind = mode_kind & 15;
            union cm1_stack_item old_value =
               cm1_stack_v[cm1_lvar_pos + variable_index];
            union cm1_stack_item new_value = old_value;
            if (kind == CM1_TYPE_F32) {
               new_value.f32 += (mode & 1) ? 1.0f : -1.0f;
            } else if (kind == CM1_TYPE_F64) {
               new_value.f64 += (mode & 1) ? 1.0 : -1.0;
            } else {
               cm1_failure("invalid floating increment type: %u", kind);
               return;
            }
            cm1_stack_v[cm1_lvar_pos + variable_index] = new_value;
            cm1_stack_v[cm1_stack_pos++] =
               (mode & 2) ? new_value : old_value;
            break;
         }
         case CM1_OP_MEM_INC_DEC_FLOAT: {
            uint8_t mode_kind = *cursor++;
            uint8_t mode = mode_kind >> 4;
            uint8_t kind = mode_kind & 15;
            ssize_t offset = cm1_pop_isz();
            uint8_t* addr = cm1_pop_ptr();
            union cm1_stack_item old_value;
            union cm1_stack_item new_value;
            old_value.u64 = 0;
            if (kind == CM1_TYPE_F32) {
               old_value.f32 = *(const cm1_unaligned_f32*)(addr + offset);
               new_value = old_value;
               new_value.f32 += (mode & 1) ? 1.0f : -1.0f;
               *(cm1_unaligned_f32*)(addr + offset) = new_value.f32;
            } else if (kind == CM1_TYPE_F64) {
               old_value.f64 = *(const cm1_unaligned_f64*)(addr + offset);
               new_value = old_value;
               new_value.f64 += (mode & 1) ? 1.0 : -1.0;
               *(cm1_unaligned_f64*)(addr + offset) = new_value.f64;
            } else {
               cm1_failure("invalid floating increment type: %u", kind);
               return;
            }
            cm1_stack_v[cm1_stack_pos++] =
               (mode & 2) ? new_value : old_value;
            break;
         }
         default:
            cm1_failure("invalid bytecode op: %u", op);
            return;
      }
   }
}

#ifndef CP1_TEMPLATE_VM
bool cm1_run(uint16_t func_idx) {
   // A native callback may itself invoke a generated wrapper. Keep an
   // inner failure visible until the outermost invocation has unwound.
   bool nested = cm1_running;
   if (!nested) cm1_error[0] = 0;
   uint32_t saved = cm1_lvar_pos;
   cm1_running = true;
   if (!cm1_failed()) cm1_interpret(func_idx, 1);
   cm1_running = nested;
   if (cm1_failed()) {
      cm1_lvar_pos = saved;
      if (!nested) cm1_stack_pos = 0;
      return false;
   }
   return true;
}
#endif
