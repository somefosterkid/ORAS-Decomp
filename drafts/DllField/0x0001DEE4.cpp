//@flags: fpreg
//! DllField:0x0001DEE4 sub_DllField_0001DEE4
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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000290(s32 *, int, s32);
extern "C" s32 sub_DllField_000006B8(s32 *);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" u8 **sub_DllField_00000FF0(s32, s32);
extern "C" s32 sub_DllField_00001008(s32, u8 **);
extern "C" s32 sub_DllField_00001020(s32, s32, int, u8 **);
extern "C" s32 sub_DllField_00001050(s32, s32 *);
extern "C" s32 sub_DllField_00001058(s32);
extern "C" s8 sub_DllField_00001060(...);
extern "C" s8 sub_DllField_00001068(s32 *);
extern "C" u8 **sub_DllField_00001070(s32, u8 **, u8 **, s32 *);
extern "C" s32 sub_DllField_00001078(u8 **, s32, int, s32);
extern "C" s32 sub_DllField_00001080(s32, s32);














extern "C" s32 sub_DllField_0001DEE4(u8 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    s32 sp0[8];
    s32 sp20[4];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_sb;
    s32 temp_sl;
    u8 **temp_r0_4;
    u8 **var_r5;
    u8 **var_r6;
    int temp_r0_3_i1;

    temp_sl = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xC), s32 *, 0x14);
    if (sub_DllField_00000B28(temp_sl) >= 6U) {
        return 0;
    }
    temp_r0 = sub_DllField_000001F8(0x10, M2C_FIELD(arg0, s32 *, 4));
    if (temp_r0 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = sub_DllField_00000FF0(temp_r0, M2C_FIELD(arg0, s32 *, 4));
    }
    temp_r0_2 = sub_DllField_000001F8(0x10, M2C_FIELD(arg0, s32 *, 4));
    if (temp_r0_2 == 0) {
        var_r6 = 0;
    } else {
        var_r6 = sub_DllField_00000FF0(temp_r0_2, M2C_FIELD(arg0, s32 *, 4));
    }
    sp0[0] = 0;
    sub_DllField_00001020(M2C_FIELD(arg0, s32 *, 0x10), arg1_c, 0, var_r5);
    sp0[0] = 0;
    sub_DllField_00001020(M2C_FIELD(arg0, s32 *, 0x10), arg1_c, 1, var_r6);
    sp0[0] = 0;
    M2C_FIELD(sp0, s32 **, 4) = 0;
    sp0[2] = 0;
    sp0[3] = 0;
    sp0[4] = 0;
    sp0[5] = 0;
    sp0[6] = 0;
    sp0[7] = 0;
    temp_sb = *M2C_FIELD(arg0, s32 **, 0xC) + 0x12000 + 0x9A0;
    sub_DllField_00000290(sp20, 0xD, M2C_FIELD(arg0, s32 *, 4));
    sub_DllField_00001050(temp_sb, sp20);
    sp0[0] = sub_DllField_00001058(temp_sb);
    M2C_FIELD(sp0, s32 **, 4) = sp20;
    M2C_FIELD(sp0, u8 *, 0x8) = sub_DllField_00001060(*M2C_FIELD(arg0, s32 **, 0xC) + 0x2D4, 0x278, 1, M2C_FIELD(arg0, s32 *, 4));
    temp_r0_3_i1 = M2C_FIELD(arg0, s32 *, 0x10) + (arg1_c * 0x1F0);
    s32 lo = M2C_FIELD(temp_r0_3_i1, s32 *, 0x1F0);
    s32 hi = M2C_FIELD(temp_r0_3_i1, s32 *, 0x1F4);
    M2C_FIELD(sp0, u8 *, 0x18) = 1;
    sp0[4] = lo;
    sp0[5] = hi;
    M2C_FIELD(sp0, u8 *, 0x19) = sub_DllField_00001068(M2C_FIELD(arg0, s32 **, 0xC));
    temp_r0_4 = sub_DllField_00001070(M2C_FIELD(arg0, s32 *, 4), var_r5, var_r6, &sp0[0]);
    sub_DllField_00001078(temp_r0_4, temp_sb, 0xEA62, M2C_FIELD(arg0, s32 *, 4));
    sub_DllField_00001008(temp_sl, temp_r0_4);
    sub_DllField_00001080(M2C_FIELD(arg0, s32 *, 0x10), arg1_c);
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 8)(temp_r0_4);
    }
    sub_DllField_000006B8(sp20);
    if (var_r6 != 0) {
        M2C_FIELD(*var_r6, s32 (**)(u8 **), 8)(var_r6);
    }
    if (var_r5 != 0) {
        M2C_FIELD(*var_r5, s32 (**)(u8 **), 8)(var_r5);
    }
    return 1;
}
