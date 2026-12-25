//@flags: fpreg
//! DllField:0x000627AC sub_DllField_000627AC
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


extern "C" s32 sub_DllField_00000278(...);
extern "C" s32 sub_DllField_00000330(...);
extern "C" u8 *sub_DllField_00001048(...);
extern "C" s32 sub_DllField_000011D0(...);
extern "C" s32 sub_DllField_000011D8(...);
extern "C" s32 sub_DllField_000011E0(...);
extern "C" s32 sub_DllField_000011E8(...);
extern "C" s32 sub_DllField_00001218(...);
extern "C" s32 sub_DllField_00001250(...);
extern "C" s32 sub_DllField_00002C70(...);
extern "C" s32 sub_DllField_00002C98(u8 *, s32, s32, s32, f32, s32, s32);
extern "C" s32 sub_DllField_00003350(...);
extern "C" s32 sub_DllField_00003400(...);
extern "C" s32 sub_DllField_00003408(...);
extern "C" u8 *sub_DllField_000034F8(...);
extern "C" s32 sub_DllField_00003508(...);
extern "C" s32 sub_DllField_00003628(...);

















//! DllField:0x000627AC sub_DllField_000627AC
__softfp void sub_DllField_00002C98(u8 *a0, s32 a1, s32 a2, s32 a3, f32 a4, s32 a5);
extern "C" s32 sub_DllField_000627AC(s32 arg0, u8 *arg1) {
    u8 *arg1_c = arg1;
    s32 sp8;
    s32 spC[14073];
    s32 spD000;
    s32 spDC00[256];
    f32 temp_s16;
    f32 temp_s16_c;
    s32 temp_fp;
    s32 temp_fp_c;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_c2;
    s32 temp_r8_c;
    s32 temp_sb;
    u16 temp_r6;
    u8 *temp_r4;
    u8 *temp_r0;
    u8 *temp_r4_c;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_sl;

    temp_sb = M2C_FIELD(arg1_c, s32 *, 8);
    { f32 rc = M2C_FIELD(arg1_c, f32 *, 0xC); temp_s16 = rc; }
    temp_s16_c = temp_s16;
    { u16 rc = (u16) M2C_FIELD(arg1_c, s32 *, 4); temp_r6 = rc; }
    { u8 * rc = sub_DllField_00001048(); temp_r0 = rc; }
    temp_r5 = M2C_FIELD(temp_r0, u8 **, 0xC);
    temp_sl = (u8 *) (&spD000 + 0xFB0);
    temp_r8 = *M2C_FIELD(temp_r5, s32 **, 0x1C) + 0x20400;
    temp_r8_c2 = temp_r8;
    temp_r8_c = temp_r8_c2;
    sub_DllField_00003508(temp_sl, temp_r8_c, temp_r6);
    if (sub_DllField_00003400(temp_sl) != 0) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00003408(temp_sl);
        return 1;
    }
    temp_fp = sub_DllField_00003628(temp_sl);
    temp_r7 = *M2C_FIELD(temp_r0, s32 **, 0x1C);
    sp8 = sub_DllField_00000278(8);
    temp_fp_c = temp_fp;
    temp_r4 = sub_DllField_000034F8(temp_fp_c);
    temp_r4_c = temp_r4;
    sub_DllField_000011D0(&spC[0], 0, 1);
    sub_DllField_000011D8(&spC[0], M2C_FIELD(temp_r4_c, u16 *, 0x10));
    sub_DllField_00002C70(temp_r7, temp_sb, sub_DllField_000011E0(&spC[0]));
    temp_r4_2 = (u8 *) spDC00 + 0x3C8;
    sub_DllField_00003350(temp_r4_2, temp_r8_c, temp_fp_c, 0);
    if (sub_DllField_00001218(temp_r4_2) != 0) {
        sub_DllField_00001250(temp_r4_2);
        sub_DllField_000011E8(&spC);
        sub_DllField_00003408(temp_sl);
        return 0;
    }
    sub_DllField_00002C98(temp_r5, temp_r7, sp8, temp_fp_c, temp_s16_c, 6);
    sub_DllField_00001250(temp_r4_2);
    sub_DllField_000011E8(&spC);
    sub_DllField_00003408(temp_sl);
    return 1;
}
