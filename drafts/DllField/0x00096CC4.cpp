//@flags: fpreg
//! DllField:0x00096CC4 sub_DllField_00096CC4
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


#include "Vec3.h"
extern "C" u8 * sub_DllField_000E5D98(const void *);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00001858(u8 *);
extern "C" u8 *sub_DllField_00003378(...);
extern "C" u8 *sub_DllField_000034F8(...);
extern "C" s32 sub_DllField_00003858(s32, s32, u8 *);
extern "C" s32 sub_DllField_00003880(s32, Vec3 *, Vec3 *, s32);
extern "C" u8 *sub_DllField_00003888(u8);
extern "C" s32 sub_DllField_00003890(s32, Vec3 *);










extern s32 data_DllField_000008E0;

static __forceinline f32 Value1(f32 x_1, s32 num1) { f32 r = x_1 + M2C_FIELD ( & data_DllField_000008E0 , f32 * , num1 ); return r; }
static __forceinline void Part1(u8 *obj1, f32 x_2) { M2C_FIELD ( obj1 , f32 * , 0x10 ) = x_2 ; }
extern "C" s32 sub_DllField_00096CC4(s32 unused, u8 *arg1) {
    f32 temp_s16;
    f32 temp_s16_c;
    f32 temp_s16_2;
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s18;
    f32 temp_s18_2;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s21;
    f32 temp_s22;
    f32 temp_s23;
    f32 temp_s23_2;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    s32 rc;
    u8 *temp_r4_3_50;
    Vec3 sp0;
    Vec3 spC;
    {
        rc = M2C_FIELD(sub_DllField_000E5D98(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x48)), s32 *, 0xAA0);
        temp_r5 = rc;
    }
    if ((M2C_FIELD(arg1, s32 *, 4)) == 0) {
        goto block_5;
    }
    if (rc == 1) {
        goto block_6;
    }
    if (rc == 2) {
        goto block_12;
    }
    sub_DllField_00000330(0, 0, 0);
    for (;;) {
        return 0;
block_5:
        temp_r1_2 = arg1 + 0x14;
        spC = M2C_FIELD(arg1, Vec3 *, 0x14);
        temp_r4 = arg1 + 8;
        f32 ahead_3 = M2C_FIELD(temp_r4, f32 *, 8);
        f32 ahead = M2C_FIELD(temp_r4, f32 *, 4);
        M2C_FIELD(&sp0, f32 *, 0) = M2C_BITWISE(f32, M2C_FIELD(temp_r4, s32 *, 0));
        f32 ahead_2 = ahead_3;
        f32 word0 = (f32) ((f32) ahead);
        M2C_FIELD(&sp0, f32 *, 4) = word0;
        M2C_FIELD(&sp0, f32 *, 8) = ((f32) ((f32) ahead_2));
        sub_DllField_00003880(temp_r5 + 0x1A4, &sp0, ((Vec3 *) (&spC)), temp_r5);
        continue;
block_6:
        if (M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0x1C), u8 *, 0x4C) == 0) {
            sub_DllField_00000330(0, 0, 0);
            return 0;
        }
        temp_r0 = sub_DllField_000034F8((u16) M2C_FIELD(arg1, s32 *, 8));
        if (!(temp_r0 != 0)) {
            sub_DllField_00000420(0, 0, 0);
        }
        temp_r0_2 = sub_DllField_00003888(M2C_FIELD(temp_r0, u8 *, 3));
        if (!(temp_r0_2 != 0)) {
            sub_DllField_00000420(0, 0, 0);
        }
        temp_r5_2 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0x1C);
        temp_r4_2 = temp_r0_2 + 0x28;
        temp_s16 = M2C_FIELD(temp_r4_2, f32 *, 0);
        temp_s16_c = temp_s16;
        temp_s17 = M2C_FIELD(temp_r4_2, f32 *, 4);
        temp_s18 = M2C_FIELD(temp_r4_2, f32 *, 8);
        temp_s19 = M2C_FIELD(temp_r4_2, f32 *, 0xC);
        temp_s20 = M2C_FIELD(temp_r4_2, f32 *, 0x10);
        temp_s21 = M2C_FIELD(temp_r4_2, f32 *, 0x14);
        temp_s22 = M2C_FIELD(temp_r4_2, f32 *, 0x18);
        temp_s23 = M2C_FIELD(temp_r4_2, f32 *, 0x1C);
        temp_r5_3 = temp_r5_2 + 0x50;
        sub_DllField_00001858(temp_r5_3);
        M2C_FIELD(temp_r5_3, s8 *, 0x0) = 0;
        M2C_FIELD(temp_r5_3, f32 *, 4) = temp_s16_c;
        M2C_FIELD((temp_r5_3 + 4), f32 *, 4) = temp_s17;
        M2C_FIELD((temp_r5_3 + 4), f32 *, 8) = temp_s18;
        M2C_FIELD((temp_r5_3 + 4), f32 *, 0xC) = temp_s19;
        M2C_FIELD((temp_r5_3 + 4), f32 *, 0x10) = temp_s20;
        M2C_FIELD((temp_r5_3 + 4), f32 *, 0x14) = temp_s21;
        M2C_FIELD((temp_r5_3 + 4), f32 *, 0x18) = temp_s22;
        M2C_FIELD((temp_r5_3 + 4), f32 *, 0x1C) = temp_s23;
        M2C_FIELD(temp_r5_3, s8 *, 0x24) = 1;
        temp_r0_4 = M2C_FIELD(sub_DllField_000E5D98(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x48)), s32 *, 0xAA0) + 0x1A4;
        sub_DllField_00003858(temp_r0_4, temp_r0_4 + 0x28, temp_r5_3);
        continue;
block_12:
        if (!(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0x1C), u8 *, 0x4C) == 0)) {
            temp_r5_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x48), u8 **, 0x1A0);
            if (temp_r5_4 != 0) {
                goto block_17;
            }
        } else {
            sub_DllField_00000330(0, 0, 0);
            return 0;
        }
        { u32 k0 = 0; u32 k1 = 0; u32 k2 = 0; sub_DllField_00000420(k0, k1, k2);
 }block_17:
        temp_r0_5 = sub_DllField_00003378(M2C_FIELD(temp_r5_4, s32 *, 0x2C), (u16) M2C_FIELD(arg1, s32 *, 8));
        if (!(temp_r0_5 != 0)) {
            sub_DllField_00000420(0, 0, 0);
        }
        sub_DllField_00003890(M2C_FIELD(temp_r0_5, s32 *, 4), &sp0);
        temp_r5_5 = M2C_FIELD(sub_DllField_00001048(), u8 * *, 0x1C) + 0x28;
        temp_r4_3 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0x1C);
        temp_s16_2 = Value1(sp0.x, 0);
        temp_s17_2 = sp0.y + M2C_FIELD(&data_DllField_000008E0, f32 *, 4);
        temp_s18_2 = sp0.z + M2C_FIELD(&data_DllField_000008E0, f32 *, 8);
        temp_r4_3_50 = temp_r4_3 + 0x50;
        temp_r4_4 = temp_r4_3_50;
        temp_s23_2 = M2C_FIELD(temp_r5_5, f32 *, 0x20);
        sub_DllField_00001858(temp_r4_4);
        temp_r0_6 = temp_r4_4 + 4;
        M2C_FIELD(temp_r4_3_50, s8 *, 0x0) = 0;
        M2C_FIELD(temp_r4_4, f32 *, 4) = temp_s16_2;
        M2C_FIELD(temp_r0_6, f32 *, 4) = temp_s17_2;
        M2C_FIELD(temp_r0_6, f32 *, 8) = temp_s18_2;
        {
            f32 x_2 = sp0.x;

        }
        M2C_FIELD(temp_r0_6, f32 *, 0x18) = 23.0f;
        M2C_FIELD(temp_r0_6, f32 *, 0x1C) = temp_s23_2;
        M2C_FIELD(temp_r4_4, s8 *, 0x24) = 1;
        temp_r0_7 = M2C_FIELD(sub_DllField_000E5D98(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x48)), s32 *, 0xAA0) + 0x1A4;
        sub_DllField_00003858(temp_r0_7, temp_r0_7 + 0x28, temp_r4_4);
    }
}
