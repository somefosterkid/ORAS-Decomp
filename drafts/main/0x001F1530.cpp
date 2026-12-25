//! 0x001F1530 sub_main_001F1530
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


extern "C" u32 sub_main_0010F2C8(...);
extern "C" s32 sub_main_00133664(...);
extern "C" s32 sub_main_001F1660(...);
extern "C" s32 sub_main_001F16B8(...);
extern "C" u32 sub_main_001F17C8(...);
extern "C" s32 sub_main_001F18E4(...);
extern "C" u32 sub_main_00203314(...);







extern u8 data_00616DD0;

extern "C" void sub_main_001F1530(s32 arg0, s32 *arg1) {
    s32 arg0_c2 = arg0;
    s32 arg0_c = arg0_c2;
    u8 sp0;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 var_r0;
    u32 var_r4;

    if ((sub_main_001F17C8(arg0_c, &sp0) >> 0x1F) == 0) {
        if (sp0 != 0) {
            sub_main_001F16B8(arg0_c, arg0_c, 0x40);
            goto block_5;
        }
        var_r4 = 0;
        if (data_00616DD0 != 0) {
            goto block_8;
        }
        var_r0 = sub_main_0010F2C8();
        temp_r1 = var_r0 >> 0x1F;
        if (temp_r1 == 0) {
            temp_r0 = sub_main_00203314(1, temp_r1);
            var_r4 = temp_r0;
            temp_r0_2 = temp_r0 >> 0x1F;
            if (temp_r0_2 == 0) {
                data_00616DD0 = 1;
            } else {
                sub_main_00133664(temp_r0_2);
            }
block_8:
            var_r0 = var_r4;
        }
        if ((var_r0 >> 0x1F) == 0) {
            sub_main_001F18E4(arg0_c, arg0_c, 0);
block_5:
            sub_main_001F1660(arg0_c, *arg1);
        }
    }
}
