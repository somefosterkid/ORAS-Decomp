//@flags: fpreg
//! DllPssFavorite:0x00001184 sub_DllPssFavorite_00001184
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


extern "C" s32 sub_DllPssFavorite_000008F4(u8 *);
extern "C" s32 sub_DllPssFavorite_00000228(s32, int, int, int);
extern "C" s32 sub_DllPssFavorite_00000250(s32);
extern "C" u8 *sub_DllPssFavorite_000002D8(s32, u8 *, s32, s32);
extern "C" u8 *sub_DllPssFavorite_000002E0(void);
extern "C" s32 sub_DllPssFavorite_000002E8(u8 *, u8 *, int);
extern "C" s32 sub_DllPssFavorite_000002F0(u8 *, u8 *, s32, int, int, int);
extern "C" s32 sub_DllPssFavorite_00000300(s32 *);
extern "C" s32 sub_DllPssFavorite_00000308(...);
extern "C" s32 sub_DllPssFavorite_00000310(u8 *, int, int, int);
extern "C" s32 sub_DllPssFavorite_00000318(u8 *, u8 *, s32, int, int, int);
extern "C" s32 sub_DllPssFavorite_00000320(u8 *, u8 *);
extern "C" s32 sub_DllPssFavorite_00000F14(u8 *, u8 *, s32, s32);
extern "C" s32 sub_DllPssFavorite_00000B7C(u8 *, u8 *);















//! DllPssFavorite:0x00001184 sub_DllPssFavorite_00001184
extern "C" s32 sub_DllPssFavorite_000002F8(...);
extern s32 data_DllPssFavorite_00003170;
extern "C" u8 *sub_DllPssFavorite_00001184(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 arg4_c;
    s32 temp_fp;
    s32 temp_fp_c2;
    s32 temp_fp_c;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r6;
    u8 *temp_r0;
    s32 a_45;
    s32 arg6_c28 = arg6;
    s32 arg6_c60 = arg6_c28;
    arg4_c = arg4;
    s32 twinVec[13];
    temp_r6 = M2C_FIELD(&arg4_c, s32 *, 0);
    s32*a_14 = &arg4_c;
    temp_fp = M2C_FIELD(a_14, s32 *, 4);
    temp_fp_c2 = temp_fp;
    temp_fp_c = temp_fp_c2;
    temp_r2 = M2C_FIELD(arg1, s32 *, 0x10);
    temp_r0 = sub_DllPssFavorite_000002D8(arg0, arg1, temp_r2, temp_r2);
    M2C_FIELD(temp_r0, s32 *, 0) = 0x331C;
    u8*a_99 = temp_r0;
    M2C_FIELD(a_99, s32 *, 0x74) = 0x3360;
    M2C_FIELD(temp_r0, s32 *, 0x84) = (s32) (*M2C_FIELD(sub_DllPssFavorite_000002E0(), s32 **, 0x1C) + 0x3000 + 0xF10);
    sub_DllPssFavorite_000002E8(temp_r0, arg1, 0);
    u8 *temp_r0_in = temp_r0;
    s32 arg2_in = arg2;
    u8 *arg1_in = arg1;
    if (!((arg3 != 0) && (temp_r6 != 0))) {
        twinVec[5] = 8;
        twinVec[2] = -1;
        twinVec[3] = 1;
        twinVec[4] = 0;
        twinVec[0] = 0x3158;
        twinVec[1] = 1;
        sub_DllPssFavorite_00000318(temp_r0_in, arg1_in, arg2_in, 1, 0x3144, 1);
    } else {
        twinVec[2] = arg3;
        M2C_FIELD(&(twinVec + 6)[0], s32 *, 0) = temp_r6;
        M2C_FIELD(&(twinVec + 6)[0], s32 *, 4) = 1;
        M2C_FIELD(&(twinVec + 6)[0], s32 *, 8) = 0;
        s32*a_39 = twinVec;
        M2C_FIELD(a_39, s32 *, 0) = 0x3158;
        twinVec[1] = 1;
        {
            sub_DllPssFavorite_000002F0(temp_r0_in, arg1_in, arg2_in, 1, 0x3144, 1);
        }
    }
    sub_DllPssFavorite_000008F4(temp_r0);
    sub_DllPssFavorite_00000F14(temp_r0, arg1, arg5, arg6);
    u8 *arg1_t64 = arg1;
    sub_DllPssFavorite_00000B7C(temp_r0, arg1_t64);
    temp_r0_2 = sub_DllPssFavorite_00000250(M2C_FIELD(temp_r0, s32 *, 0x84));
    a_45 = temp_r0_2;
    sub_DllPssFavorite_000002F8(twinVec, 0x20, &data_DllPssFavorite_00003170, temp_r0_2);
    sub_DllPssFavorite_00000308(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, temp_r0_2, sub_DllPssFavorite_00000300(twinVec), 0, 1);
    sub_DllPssFavorite_00000310(temp_r0, 0, 6, 0xD8);
    sub_DllPssFavorite_00000310(temp_r0, 0, 0x3C, 0xD9);
    if (sub_DllPssFavorite_00000250(M2C_FIELD(temp_r0, s32 *, 0x84)) == 0) {
        sub_DllPssFavorite_00000228(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, 0xA6, 1);
        sub_DllPssFavorite_00000228(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, 0x3C, 1);
    }
    sub_DllPssFavorite_00000320(temp_r0, temp_r0 + 0x74);
    return temp_r0;
}
