//! 0x003273C8 sub_main_003273C8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)



//! 0x003273C8 sub_main_003273C8
extern "C" void sub_main_003273C8(u8 *arg0, u8 **arg1) {
    f32 var_s0_in;
    u8**arg1_c = arg1;
    f32 temp_s16;
    f32 var_s0;
    s32 temp_r0;
    u32 temp_r0_2;
    u8 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    if (arg1_c == 0 || M2C_FIELD(*arg1_c, s32 (**)(u8 **), 0x48)(arg1_c) == 1) {
        if (M2C_FIELD(arg0, u8 ***, 0xE0) != arg1_c) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0xFE) = (M2C_FIELD(arg0, u8 *, 0xFE) | var_r0);
        if (var_r0 == 0) {
            return;
        }
        M2C_FIELD(arg0, u8 ***, 0xE0) = arg1_c;
        {
            u8 **arg1_c_in1 = arg1_c;
            if (arg1_c_in1 == 0) {
                var_s0 = 0.0f;
                if ((M2C_FIELD(arg0, f32 *, 0xE4) == 0.0f) && (M2C_FIELD(arg0, f32 *, 0xE8) == 0.0f)) {
                    var_r0_3 = 1;
                } else {
                    var_r0_3 = 0;
                }
                temp_r0_2 = var_r0_3 ^ 1;
                {
                    u8 *at_2 = &M2C_FIELD(arg0, u8 *, 0xFE);
                    *at_2 = (M2C_FIELD(arg0, u8 *, 0xFE) | temp_r0_2);
                }
                if (temp_r0_2 != 0) {
                    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
                } else {
                    return;
                }
            } else {
                u8 * * arg1_t29 = arg1_c_in1;
                temp_s16 = (f32) M2C_FIELD(*arg1_t29, s32 (**)(...), 8)(arg1_t29);
                {
                    f32 rc = (f32) M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0xE0), s32 (**)(...), 0xC)(M2C_FIELD(arg0, u8 ***, 0xE0));
                    var_s0 = rc;
                }
                var_s0_in = var_s0;
                if ((M2C_FIELD(arg0, f32 *, 0xE4) == temp_s16) && (M2C_FIELD(arg0, f32 *, 0xE8) == var_s0_in)) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
                temp_r0 = var_r0_2 ^ 1;
                M2C_FIELD(arg0, u8 *, 0xFE) = (u8) (M2C_FIELD(arg0, u8 *, 0xFE) | temp_r0);
                if (temp_r0 == 0) {
                    return;
                }
                M2C_FIELD(arg0, f32 *, 0xE4) = temp_s16;
            }
        }
        M2C_FIELD(arg0, f32 *, 0xE8) = var_s0;
        return;
    }
    return;
}
