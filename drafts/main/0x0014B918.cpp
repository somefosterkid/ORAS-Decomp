//@flags: fpreg
//! 0x0014B918 sub_main_0014B918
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


extern "C" s32 sub_main_0012BB30(...);
extern "C" s32 sub_main_00139DA4(...);
extern "C" s32 sub_main_0015F3A0(...);
extern "C" s32 sub_main_0015F814(...);
extern "C" s32 sub_main_0015FA3C(...);
extern "C" s32 sub_main_0015FBF0(...);
extern "C" s32 sub_main_0015FE2C(...);







static inline s32 Part_sub_main_0014B918(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg3_c2) {
    s32 arg3_c = arg3_c2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    u32 var_r0;
    s32 var_r4;
    temp_r1 = *arg0 & 0xF0;
    switch (temp_r1) {
    case 0x10:
        var_r4 = sub_main_0015F814(arg0, arg1, arg2, arg3);
        break;
    case 0x20:
        var_r0 = sub_main_0015FE2C(arg0, arg1, arg2);
        var_r4 = var_r0;
        break;
    case 0x30:
        var_r0 = sub_main_0015FA3C(arg0, arg1, arg2, arg3_c2);
        var_r4 = var_r0;
        break;
    case 0x40:
        {
            int k0 = 0x880;
            int k1 = -4;
            int k2 = 1;
            temp_r0 = sub_main_0012BB30(arg3_c, k0, k1, k2);
        }
        s32 temp_r0_c = temp_r0;
        var_r4 = sub_main_0015F3A0(arg0, arg1, arg2, temp_r0_c);
        sub_main_00139DA4(temp_r0_c);
        break;
    case 0x50:
        {
            int k3 = 0x9000;
            int k4 = -4;
            int k5 = 1;
            temp_r0_2 = sub_main_0012BB30(arg3_c, k3, k4, k5);
        }
        var_r4 = sub_main_0015FBF0(arg0, arg1, arg2, temp_r0_2);
        sub_main_00139DA4(temp_r0_2);
        break;
    default:
        var_r4 = 0;
        break;
    }
    return var_r4;
}
//! 0x0014B918 sub_main_0014B918
extern "C" s32 sub_main_0014B918(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg3_c2 = arg3;
    return Part_sub_main_0014B918(arg0, arg1, arg2, arg3, arg3_c2);
}
