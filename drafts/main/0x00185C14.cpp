//@flags: O2
//! 0x00185C14 sub_main_00185C14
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


extern "C" s32 sub_main_0016037C(u32, int);
extern "C" u32 sub_main_0017E28C(...);
extern "C" s32 **sub_main_0017EC30(s32 **);
extern "C" s32 *sub_main_00184910(int);
extern "C" u8 *sub_main_0018B1A0(...);
extern "C" s32 sub_main_0018E160(...);






extern s32 data_0059B290;
extern s32 data_005D6194;
extern s32 data_005D812C;
extern s32 data_005D8954;

extern "C" void sub_main_00185C14(s32 **arg0) {
    struct { s32 *sp8; s32 spC; s32 *sp10; s32 *sp14; s32 *sp18; s32 sp1C; s32 sp20; } spf_8;
    s32 **temp_r0_3;
    s32 *temp_r0_2;
    s32 *temp_r0_5;
    s32 *temp_r0_6;
    s32 *temp_r0_7;
    s32 *temp_r0_8;
    s32 *temp_r1;
    s32 *temp_r4;
    s32 *temp_r5;
    u32 temp_r0_9;
    u8 *temp_r0_4;
    u8 *temp_r4_2;

    u8 *temp_r0_4_s30 = temp_r0_4 + 0x30;
    u8 *temp_r4_2_s8 = temp_r4_2 + 0x8;
    *arg0 = &data_005D8954;
    spf_8.sp8 = 0;
    spf_8.spC = 0;
    spf_8.sp10 = 0;
    spf_8.sp14 = 0;
    spf_8.sp18 = 0;
    spf_8.sp1C = 0;
    temp_r4 = sub_main_00184910(0xC);
    M2C_FIELD(temp_r4, s32 **, 8) = sub_main_00184910(0x18);
    M2C_FIELD(temp_r4, s32 **, 0) = spf_8.sp8;
    M2C_FIELD(temp_r4, s32 *, 4) = 1;
    spf_8.sp8 = temp_r4;
    spf_8.sp10 = (M2C_FIELD(temp_r4, s32 **, 8));
    temp_r1 = spf_8.sp10;
    temp_r0_2 = (M2C_FIELD(temp_r4, s32 **, 8)) + 0x18;
    spf_8.sp14 = temp_r0_2;
    spf_8.sp10 = temp_r0_2;
    spf_8.sp18 = temp_r1;
    *temp_r1 = (s32) (temp_r1);
    M2C_FIELD(spf_8.sp18, s32 **, 4) = spf_8.sp18;
    temp_r0_3 = sub_main_0017EC30(arg0 + 4);
    *temp_r0_3 = &data_005D6194;
    temp_r0_4 = sub_main_0018B1A0(sub_main_0018E160(temp_r0_3 + 0xC, &spf_8.sp8, 0) + 0x18, 1);
    M2C_FIELD(temp_r0_4, s32 **, 0) = &data_005D812C;
    M2C_FIELD(temp_r0_4, s8 *, 0x2C) = 2;
    M2C_FIELD(temp_r0_4_s30, s32 **, 0x0) = 0;
    M2C_FIELD(temp_r0_4_s30, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0_4, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0_4, s8 *, 0x48) = 0;
    M2C_FIELD(temp_r0_4, s8 *, 0x49) = (s8) temp_r0_4;
    M2C_FIELD(temp_r0_4, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0_4_s30, s32 *, 0x8) = 0;
    temp_r4_2 = temp_r0_4 + 0x30;
    M2C_FIELD(temp_r0_4, s32 *, 0x34) = 0;
    temp_r5 = sub_main_00184910(0xC);
    M2C_FIELD(temp_r5, s32 **, 8) = sub_main_00184910(0x580);
    M2C_FIELD(temp_r5, s32 **, 0) = M2C_FIELD(temp_r0_4_s30, s32 **, 0x0);
    M2C_FIELD(temp_r5, s32 *, 4) = 0x20;
    M2C_FIELD(temp_r0_4_s30, s32 **, 0x0) = temp_r5;
    temp_r0_5 = M2C_FIELD(temp_r5, s32 **, 8);
    M2C_FIELD(temp_r4_2_s8, s32 **, 0x0) = temp_r0_5;
    M2C_FIELD((temp_r4_2 + 8), s32 **, 4) = (s32 *) (temp_r0_5 + 0x580);
    temp_r0_6 = M2C_FIELD(temp_r4_2_s8, s32 **, 0x0);
    M2C_FIELD(temp_r4_2_s8, s32 **, 0x0) = (s32 *) (temp_r0_6 + 0x2C);
    M2C_FIELD(temp_r0_6, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0_6, s8 *, 0) = 0;
    M2C_FIELD(temp_r4_2, s32 **, 0x10) = temp_r0_6;
    M2C_FIELD(temp_r0_6, s32 *, 4) = 0;
    temp_r0_7 = M2C_FIELD(temp_r4_2, s32 **, 0x10);
    M2C_FIELD(temp_r0_7, s32 **, 8) = temp_r0_7;
    temp_r0_8 = M2C_FIELD(temp_r4_2, s32 **, 0x10);
    M2C_FIELD(temp_r0_8, s32 **, 0xC) = temp_r0_8;
    temp_r0_9 = sub_main_0017E28C(&spf_8.sp20, M2C_FIELD(&data_0059B290, s32 *, 0xC));
    sub_main_0016037C(temp_r0_9, temp_r0_9 >> 0x1F);
}
