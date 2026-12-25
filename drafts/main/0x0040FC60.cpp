//@flags: fpreg
//! 0x0040FC60 sub_main_0040FC60
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_main_00410E9C(u8 *);
extern "C" s32 sub_main_00410EB8(u8 *, s32);
extern "C" s32 sub_main_00410FC4(u8 *);
extern "C" s32 sub_main_00411618(...);
extern "C" s32 sub_main_0041377C(s32, s32, int);
extern "C" s32 sub_main_00413B80(s32 *, s32, int, s32 *);
extern "C" s32 sub_main_0041511C(s32 *, s32 *);
extern "C" s32 sub_main_004174E0(u8 *, s32);
extern "C" s32 sub_main_004177CC(u8 *, int);
extern "C" s32 sub_main_004177F4(u8 *, s32, int);
extern "C" s32 sub_main_00417904(u8 *, s32);
extern "C" s32 sub_main_004E6AF0(...);












extern "C" s32 sub_main_0040FC60(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u8 *temp_r6;
    u8 *temp_r7;
    if (!(M2C_FIELD(arg0, s32 *, 0x20) == 0)) {
        var_r6 = 1;
        goto block_3;
    }
    var_r6 = 0;
block_3:
    if (!(M2C_FIELD(arg0, s32 *, 0x34) == 0)) {
        var_r7 = 1;
        goto block_6;
    }
    var_r7 = 0;
block_6:
    if ((var_r6 | var_r7) == 0) {
        goto block_23;
    }
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        goto block_23;
    }
    do {
        if (!(var_r6 == 0)) {
            if (sub_main_004E6AF0(M2C_FIELD(arg0, u8 **, 0x2C) + M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u16 *, 0x16) + (var_r5 * 0x98)) != 0) {
                goto block_12;
            }
        }
        if (var_r7 == 0) {
            goto block_14;
        }
u8 *elt = M2C_FIELD(arg0, u8 **, 0x40) + M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), u16 *, 0x16) + (var_r5 * 0x10);
if (!(M2C_FIELD(elt, s32 *, 0xC) & 1)) {
            goto block_14;
        }
block_12:
        var_r5 += 1;
    } while ((s32) M2C_FIELD(arg0, s32 *, 8) > var_r5);
    goto block_23;
block_14:
    if (var_r5 < 0) {
        goto block_23;
    }
    if (sub_main_0041377C(arg1, arg3, 0) == 0) {
        goto block_23;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x34) == 0)) {
        if (sub_main_0041377C(arg1, arg3, 1) == 0) {
            goto block_23;
        }
    }
    { u8 * rc = M2C_FIELD(arg0, u8 * *, 0xC) + (var_r5 * 0xC); temp_r6 = rc; }
    sub_main_00411618(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *), 0xC)(temp_r6));
{ s32 idx = M2C_FIELD(temp_r6, s32 *, 8); { u8 * *g_4 = &M2C_FIELD(temp_r6, u8 **, 4); u8 * rc = M2C_FIELD((*g_4), u8 **, 0x2C) + M2C_FIELD(M2C_FIELD((*g_4), u8 **, 0x2C), u16 *, 0x16) + (idx * 0x98); temp_r7 = rc; }
}
    sub_main_00410FC4(temp_r7);
    sub_main_004177CC(temp_r7, 1);
    sub_main_00417904(temp_r7, arg2);
    sub_main_004174E0(temp_r7, arg3);
    sub_main_004177F4(temp_r7, arg3, 0);
    if (!(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 4), s32 *, 0x34) == 0)) {
        u8 *temp_r6_2;
        u8 *temp_r0_4;
        temp_r0_4 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 4), u8 **, 0x40);
        temp_r6_2 = temp_r0_4 + M2C_FIELD(temp_r0_4, u16 *, 0x16) + (M2C_FIELD(temp_r6, s32 *, 8) * 0x10);
        if (temp_r6_2 == 0) {
            goto block_21;
        }
        sub_main_00410E9C(temp_r6_2);
        M2C_FIELD(temp_r6_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r6_2, s32 *, 0xC) | 1);
        sub_main_00410EB8(temp_r6_2, arg3);
    }
block_21:
    if (arg1 == 0) {
        goto block_24;
    }
    goto block_29;
block_23:
    return -1;
block_24:
    sp0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0x10);
    if (!(M2C_FIELD(arg0, s32 *, 0x34) == 0)) {
        sub_main_0041511C(&sp0, &sp0);
        goto block_27;
    }
    sub_main_00413B80(&sp0, arg1, 0, &sp0);
block_27:
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0x10) = sp0;
    if (!(M2C_FIELD(arg0, s32 *, 0x34) == 0)) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), s32 *, 0xC) = sp0;
    }
block_29:
    return var_r5;
}
