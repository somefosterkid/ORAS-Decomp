//@flags: fpreg
//! DllHeading:0x000014C4 sub_DllHeading_000014C4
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


extern "C" s32 sub_DllHeading_00000180(s32);
extern "C" s32 sub_DllHeading_00000190(s32 *, s32, int, int);
extern "C" s32 sub_DllHeading_00000198(s32, s32, s32 *, int, s32, s32);
extern "C" s32 sub_DllHeading_000001A0(s32, s32, int);
extern "C" s32 sub_DllHeading_000001A8(...);
extern "C" s32 sub_DllHeading_000001B0(s32, int);
extern "C" s32 sub_DllHeading_000001B8(s32, float);
extern "C" s32 sub_DllHeading_000001C0(void* obj);
extern "C" s32 sub_DllHeading_000001C8(s32, int);
extern "C" s32 sub_DllHeading_000001D0(s32, s32, s32);
extern "C" s32 sub_DllHeading_00000238(...);
extern "C" s32 sub_DllHeading_00000240(s32, int);
extern "C" s32 sub_DllHeading_00000248(...);
extern "C" s32 sub_DllHeading_00000250(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllHeading_00000258(s32);
extern "C" s32 sub_DllHeading_00000260(...);
extern "C" s32 sub_DllHeading_00000268(...);
extern "C" s32 sub_DllHeading_00005624(u8 *);


















extern s32 data_0000137C;
extern s32 data_DllHeading_00000060;
extern s32 data_DllHeading_00013758;
extern s32 data_DllHeading_00013778;
extern s32 data_DllHeading_00015250;
extern s32 data_DllHeading_00017ED0;
extern s32 sub_DllHeading_0000137C;

#include "Unk_main_Rec005A45B0.h"
extern "C" u8 *sub_DllHeading_000014C4(s32 arg0, s32 arg1) {
    s32 twinVec[2];
    s32 sp10;
    s32 sp14;
    s32 sp18[13];
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r5;
    temp_r0 = (u8 *) (sub_DllHeading_00000180(arg0 + 4) - 4);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllHeading_00015250;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg1;
    M2C_FIELD((temp_r0 + 0xC), s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x18) = 0;
    temp_r5 = (u8 *) (sub_DllHeading_00000238(temp_r0 + 0x1C, &sub_DllHeading_0000137C, 0x3C, 0x14) - 0x1C);
    temp_r1 = temp_r5 + 0x400;
    M2C_FIELD(temp_r1, s32 *, 0xCC) = -1;
    M2C_FIELD((temp_r1 + 0xCC), s32 *, 4) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x4D4) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x4D8) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x4DC) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x4E0) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x4E4) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x4E8) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x4E9) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x4EA) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x4EC) = 0;
    temp_r0_2 = M2C_FIELD(temp_r5, u8 **, 0xC);
    temp_r4 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
    temp_r6 = M2C_FIELD((temp_r0_2 + 0xC), s32 *, 0xC);
    sub_DllHeading_00000190(&sp18[0], M2C_FIELD(temp_r0_2, s32 *, 0), 0x11, 1);
    twinVec[0] = 0;
    temp_r0_3 = sub_DllHeading_00000198(temp_r6, temp_r4, &sp18[0], 0, 1, 0);
    {
        s32 sp0;
        M2C_FIELD(temp_r5, s32 *, 0x14) = temp_r0_3;
        sub_DllHeading_000001A0(temp_r6, temp_r0_3, 0x10000);
        M2C_FIELD(&twinVec[1], s32 **, 0) = &data_DllHeading_00017ED0;
        M2C_FIELD(&twinVec[1], s32 *, 4) = 0;
        temp_r0_4 = sub_DllHeading_000001A8(temp_r6, M2C_FIELD(temp_r5, s32 *, 0x14), 0x18, &data_DllHeading_00013778, 0x18, 0x1F8, &data_DllHeading_00017ED0, 0, 0, 0);
        M2C_FIELD(temp_r5, s32 *, 0x10) = temp_r0_4;
        sub_DllHeading_000001B0(temp_r0_4, 0);
        sub_DllHeading_000001B8(M2C_FIELD(temp_r5, s32 *, 0x10), 2.0f);
        sub_DllHeading_00000240(M2C_FIELD(temp_r5, s32 *, 0x10), 0);
        sub_DllHeading_000001C0(&sp18[0]);
        temp_r4_2 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0xC), s32 *, 0x18);
        temp_r6_2 = sub_DllHeading_000001C8(temp_r4_2, 0);
        temp_r0_5 = sub_DllHeading_000001C8(temp_r4_2, 1);
        sub_DllHeading_00000248(temp_r0_5, 0, &data_DllHeading_00013758, &data_DllHeading_00000060);
        sub_DllHeading_00000250(&sp0, &data_005A45B0, 0x4C);
        M2C_FIELD(sp18, s16 *, 0x24) = 1;
        M2C_FIELD(sp18, s16 *, 0x26) = 5;
        M2C_FIELD(sp18, s8 *, 0x28) = 0;
        M2C_FIELD(sp18, s8 *, 0x2F) = 1;
        M2C_FIELD(sp18, s8 *, 0x30) = 0;
        sub_DllHeading_00000260(sub_DllHeading_00000258(temp_r0_5), &sp0);
    }
    sub_DllHeading_000001D0(M2C_FIELD(temp_r5, s32 *, 0x10), temp_r6_2, temp_r0_5);
    var_r4 = 0;
    do {
        s32 val = 0x60;
        temp_r0_6 = (u8 *)&data_DllHeading_00013778 + val + var_r4 * 0x10;
        u8 *temp_r0_6_s8 = temp_r0_6 + 0x8;
        u8 *temp_r0_6_8 = temp_r0_6 + 0x8;
        sub_DllHeading_00000268(M2C_FIELD(((u8 *) (temp_r5 + 0x8)), s32 *, 0x8), M2C_FIELD(temp_r0_6, u16 *, 0), (&data_DllHeading_00013778)[M2C_FIELD(temp_r0_6, u8 *, 2)], M2C_FIELD(temp_r0_6, s32 *, 4), M2C_FIELD(temp_r0_6_s8, s32 *, 0x0), M2C_FIELD((temp_r0_6_8), s32 *, 4));
        var_r4 += 1;
    } while (var_r4 < 0x18U);
    sub_DllHeading_00005624(temp_r5);
    return temp_r5;
}
