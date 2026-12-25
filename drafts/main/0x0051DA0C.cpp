//! 0x0051DA0C sub_main_0051DA0C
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


extern "C" s32 sub_main_001CA078(...);
extern "C" s32 sub_main_001CA1C8(...);
extern "C" s32 sub_main_001CAD04(...);
extern "C" s32 sub_main_001CBAAC(...);
extern "C" s32 sub_main_001CD394(...);
extern "C" s32 sub_main_001CD3EC(...);
extern "C" s32 sub_main_001CFC08(...);
extern "C" s32 sub_main_001D1CA8(...);
extern "C" s32 sub_main_0051BFF0(...);









extern "C" s32 sub_main_0051DA0C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    s32 sp8;
    s32 spC;
    u8 *sp10;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_c;
    s32 var_r4;

    temp_r4 = sub_main_001D1CA8(arg0, arg5);
    temp_r4_c = temp_r4;
    sp8 = 0;
    spC = 0;
    sp10 = 0;
    if (sub_main_001CFC08(M2C_FIELD(arg0, s32 *, 0x24), 0x21, 0x10, 0, &sp10, 0) != 0) {
        var_r4 = 0x271D;
    } else if ((sub_main_001CA1C8(&spC, temp_r4_c) != 0) || (sub_main_001CD394(&sp8, temp_r4_c) != 0) || (var_r4 = sub_main_001CAD04(M2C_FIELD(&sp8, s32 *, 0), M2C_FIELD(sp10, s32 *, 0xC), M2C_FIELD((sp10 + 0xC), s32 *, 4), M2C_FIELD(&sp8, s32 *, 4)), (var_r4 != 0))) {
        var_r4 = sub_main_0051BFF0();
    } else {
        temp_r0 = sub_main_001CD3EC(sp8) + 7;
        *arg5 = (s32) (temp_r0 + ((u32) (temp_r0 >> 0x1F) >> 0x1D)) >> 3;
    }
    if (sp8 != 0) {
        sub_main_001CBAAC(sp8, 0);
    }
    if (spC != 0) {
        sub_main_001CA078(spC, 0);
    }
    return var_r4;
}
