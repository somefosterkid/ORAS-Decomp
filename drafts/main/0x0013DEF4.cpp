//@flags: fpreg
//! 0x0013DEF4 sub_main_0013DEF4
#include "types.h"
#include "MemberRecords.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_0014C7A4(s32, M2C_UNK32 *, s32 *, float);
extern "C" s32 sub_main_0014CDB4(s32, float);


extern "C" void sub_main_0013DEF4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg_s0, f32 arg_s1, s32 arg4, s32 arg7, s32 arg8, s32 arg9) {
    s32 sp8;
    s32 spC;
    s32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    f32 sp24;
    s32 sp28;
    s32 sp30;
    f32 sp34;
    M2C_UNK32 sp38;
    s32 sp3C;
    s32 sp40;
    f32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    f32 sp54;
    M2C_UNK32 sp58;
    f32 sp64;
    s32 sp68;
    s32 sp70;
    f32 sp74;
    Vec3 sp80;
    f32 sp8C;
    Vec3 sp90;
    f32 sp9C;
    Vec3 spA0;
    f32 spAC;
    M2C_UNK32 spB0;
    f32 spBC;
    Vec3 spC0;
    f32 spCC;
    f32 temp_s16;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r2_6;
    s32 temp_r2_7;
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_sb;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r5_2;

    temp_r6 = M2C_FIELD(&arg4, s32 *, 0);
    temp_r7 = M2C_FIELD(&arg4, s32 *, 4);
    temp_sb = M2C_FIELD(&arg4, s32 *, 8);
    temp_r1 = arg2 + (arg1 * 4);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x44);
    spBC = 1.0f;
    temp_r0 = arg3 + (arg1 * 4);
    M2C_FIELD(&spB0, M2C_UNK32 *, 0) = *(s32 *)(temp_r2 + (temp_r1 * 4));
    M2C_FIELD(&spB0, f32 *, 4) = (f32) *(f32 *)((temp_r1 * 4) + 0x30 + temp_r2);
    M2C_FIELD(&spB0, f32 *, 8) = (f32) *(f32 *)(temp_r2 + ((temp_r1 * 4) + 0x60));
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x44);
    sp8 = *(s32 *)(temp_r2_2 + (temp_r0 * 4));
    spC = *(s32 *)((temp_r0 * 4) + 0x30 + temp_r2_2);
    sp10 = *(s32 *)(temp_r2_2 + ((temp_r0 * 4) + 0x60));
    sp14 = 1.0f;
    temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x44);
    sp24 = 1.0f;
    M2C_FIELD(&sp18, M2C_UNK32 *, 0) = *(s32 *)((temp_r1 * 4) + 0x90 + temp_r2_3);
    M2C_FIELD(&sp18, f32 *, 4) = (f32) *(f32 *)((temp_r1 * 4) + 0xC0 + temp_r2_3);
    M2C_FIELD(&sp18, f32 *, 8) = (f32) *(f32 *)(temp_r2_3 + ((temp_r1 * 4) + 0xF0));
    temp_r2_4 = M2C_FIELD(arg0, s32 *, 0x44);
    sp30 = *(s32 *)(temp_r2_4 + ((temp_r0 * 4) + 0xF0));
    M2C_FIELD(&sp28, s32 *, 0) = *(s32 *)((temp_r0 * 4) + 0x90 + temp_r2_4);
    M2C_FIELD(&sp28, s32 *, 4) = (s32) *(s32 *)((temp_r0 * 4) + 0xC0 + temp_r2_4);
    sp34 = 1.0f;
    temp_r2_5 = M2C_FIELD(arg0, s32 *, 0x44);
    sp38 = *(s32 *)((temp_r1 * 4) + 0x120 + temp_r2_5);
    sp3C = *(s32 *)((temp_r1 * 4) + 0x150 + temp_r2_5);
    sp40 = *(s32 *)(temp_r2_5 + ((temp_r1 * 4) + 0x180));
    sp44 = 1.0f;
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x44);
    sp48 = *(s32 *)((temp_r0 * 4) + 0x120 + temp_r3);
    sp4C = *(s32 *)((temp_r0 * 4) + 0x150 + temp_r3);
    sp50 = *(s32 *)(temp_r3 + ((temp_r0 * 4) + 0x180));
    sp54 = 1.0f;
    temp_r2_6 = M2C_FIELD(arg0, s32 *, 0x44);
    sp64 = 1.0f;
    M2C_FIELD(&sp58, M2C_UNK32 *, 0) = *(s32 *)((temp_r1 * 4) + 0x1B0 + temp_r2_6);
    M2C_FIELD(&sp58, f32 *, 4) = (f32) *(f32 *)((temp_r1 * 4) + 0x1E0 + temp_r2_6);
    M2C_FIELD(&sp58, f32 *, 8) = (f32) *(f32 *)(temp_r2_6 + ((temp_r1 * 4) + 0x210));
    temp_r2_7 = M2C_FIELD(arg0, s32 *, 0x44);
    sp70 = *(s32 *)(temp_r2_7 + ((temp_r0 * 4) + 0x210));
    M2C_FIELD(&sp68, s32 *, 0) = *(s32 *)((temp_r0 * 4) + 0x1B0 + temp_r2_7);
    M2C_FIELD(&sp68, s32 *, 4) = (s32) *(s32 *)((temp_r0 * 4) + 0x1E0 + temp_r2_7);
    temp_r4 = arg0 + (temp_r1 * 0xC);
    temp_r1_2 = temp_r4 + 0x4C;
    sp74 = 1.0f;
    sp80 = M2C_FIELD(temp_r4, Vec3 *, 0x4C);
    temp_r5 = arg0 + (temp_r0 * 0xC);
    temp_r1_3 = temp_r5 + 0x4C;
    sp8C = 1.0f;
    sp90 = M2C_FIELD(temp_r5, Vec3 *, 0x4C);
    sp9C = 1.0f;
    sub_main_0014C7A4(temp_r6, &spB0, &sp8, arg_s0);
    temp_s16 = 1.0f - arg_s1;
    sub_main_0014CDB4(temp_r6, temp_s16);
    temp_r4_2 = temp_r4 + 0xDC;
    temp_r5_2 = temp_r5 + 0xDC;
    spA0 = M2C_FIELD(temp_r4, Vec3 *, 0xDC);
    spAC = 1.0f;
    spC0 = M2C_FIELD(temp_r5, Vec3 *, 0xDC);
    spCC = 1.0f;
    sub_main_0014C7A4(temp_r7, &sp18, &sp28, arg_s0);
    sub_main_0014CDB4(temp_r7, temp_s16);
    sub_main_0014C7A4(temp_sb, &sp38, &sp48, arg_s0);
    sub_main_0014CDB4(temp_sb, temp_s16);
    sub_main_0014C7A4(arg7, &sp58, &sp68, arg_s0);
    sub_main_0014CDB4(arg7, temp_s16);
    sub_main_0014C7A4(arg8, (M2C_UNK32 *)&sp80.x, (s32 *)&sp90.x, arg_s0);
    sub_main_0014CDB4(arg8, temp_s16);
    sub_main_0014C7A4(arg9, (M2C_UNK32 *)&spA0.x, (s32 *)&spC0.x, arg_s0);
    sub_main_0014CDB4(arg9, temp_s16);
}
