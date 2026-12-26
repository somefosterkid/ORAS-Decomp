//@flags: fpreg
//! 0x00360B68 sub_main_00360B68
#include "types.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u8 *sub_main_00112090(u8 *, int);
extern "C" u8 *sub_main_001235A8(...);
extern "C" u8 *sub_main_0012B740(u8 *, int, int);
extern "C" s32 sub_main_0036183C(u8 *, u8 *, s32, s32, s32);
extern "C" s32 sub_main_00361A5C(u8 *, u8 *, int, s32, s32);
extern "C" s32 sub_main_0036205C(u8 *, s32, u32, s32, f32, s32, s32);
extern "C" s32 sub_main_00371EB4(...);
extern "C" s32 sub_main_00372204(...);









extern s32 data_005DD490;
extern s32 data_005DD4A0;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x54, 0x58, 0x6c, 0x70, 0x74, 0x78, 0x7c, 0x80, 0x84, 0x88, 0x8c], gap at: 0x5c. */
extern "C" void sub_main_00360B68(u8 *arg0, M2C_UNK32 arg1, M2C_UNK32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg7, M2C_UNK32 arg8, s32 arg9, u32 argA) {
    s32 r_;
    f32 ahead_2;
    s32 ahead;
    u8 *ptr0;
    s32 sp68;
    u8 *sp0;
    M2C_UNK32 sp8;
    s32 spC;
    s32 *var_r0_4;
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r5_2;
    s32 temp_sb;
    s32 var_r4_2;
    s32 var_r7;
    u32 temp_sl;
    u32 var_r2;
    u32 var_r4;
    u32 var_r4_3;
    u32 var_r6;
    u8 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r1_2;
    u8 *var_r5;
    sp0 = arg0;
    sp8 = arg2;
    spC = arg3;
    s32 h0 = M2C_FIELD(&arg5, s32 *, 0);
    temp_sb = h0;
    temp_sl = M2C_FIELD(&arg5, u32 *, 4);
    var_r0 = sub_main_001235A8(0xC, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_main_00112090(var_r0, arg1);
    }
    M2C_FIELD(arg0, u8 **, 4) = var_r0;
    var_r0_2 = sub_main_001235A8(0xC, arg2);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_00112090(var_r0_2, arg2);
    }
    M2C_FIELD(arg0, u8 **, 8) = var_r0_2;
    temp_r0 = sub_main_001235A8(0x18, arg1);
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s32 **, 0) = &data_005DD490;
        M2C_FIELD(temp_r0, M2C_UNK32 *, 4) = 0;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x14) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0xC) = temp_r0;
    M2C_FIELD(temp_r0, M2C_UNK32 *, 4) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), M2C_UNK32 *, 8) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0xC) = (u8 *) M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x10) = (u8 *) M2C_FIELD(arg0, u8 **, 8);
    temp_r0_2 = sub_main_001235A8(0x40, arg1);
    if (temp_r0_2 != 0) {
        temp_r4 = M2C_FIELD(arg0, u8 **, 0xC);
        M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005DD4A0;
        M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x38) = 0;
        temp_r0_3 = sub_main_001235A8(8, M2C_FIELD(temp_r4, M2C_UNK32 *, 4));
        if (temp_r0_3 == 0) {
            var_r5 = 0;
        } else {
            M2C_UNK32 temp_fp = M2C_FIELD(temp_r4, M2C_UNK32 *, 4);
            M2C_FIELD(temp_r0_3, s32 *, 0) = 0;
            var_r5 = temp_r0_3;
            var_r1 = 0;
            M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
            do {
                M2C_FIELD((temp_r0_3 + (var_r1 * 4)), s32 *, 0) = 0;
                var_r1 += 1;
            } while ((u32) var_r1 < 2U);
            var_r4 = 0;
            do {
                if (M2C_FIELD((var_r5 + (var_r4 * 4)), s32 *, 0) == 0) {
                    var_r0_3 = sub_main_001235A8(0x10, temp_fp);
                    if (var_r0_3 != 0) {
                        var_r0_3 = sub_main_0012B740(var_r0_3, 0x200, temp_fp);
                    }
                    M2C_FIELD((var_r5 + (var_r4 * 4)), u8 **, 0) = var_r0_3;
                }
                var_r4 += 1;
            } while (var_r4 < 2U);
        }
        M2C_FIELD(temp_r0_2, u8 **, 4) = var_r5;
    }
    M2C_FIELD(arg0, u8 **, 0x10) = temp_r0_2;
    M2C_FIELD(temp_r0_2, s32 *, 8) = arg5;
    sp0 = 0;
    r_ = sub_main_00361A5C(M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD(arg0, u8 **, 0xC), 0, 0, arg8);
    ahead_2 = M2C_FIELD(arg0, f32 *, 0xC);
    sp0 = M2C_FIELD(arg0, u8 **, 0xC);
    arg1 = 1;
    sp8 = 0x10000;
    sub_main_0036205C(M2C_FIELD(arg0, u8 **, 0x10), h0, temp_sl, r_, ahead_2, 1, 0x10000);
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x10);
    var_r7 = 0;
    if (temp_sl >= 0x14U) {
        sub_00126174(0, 0, 0);
    }
    if (temp_sl != 0) {
        var_r2 = temp_sl;
        var_r1_2 = 0;
        var_r0_4 = (s32 *) (temp_sb + 0xC);
        for (;;) {
            temp_r3 = *var_r0_4;
            if (temp_r3 == -1) {
                (&sp0)[var_r7] = var_r1_2;
                var_r7 += 1;
            }
            var_r2 -= 1;
            var_r1_2 += 1;
            var_r0_4 = (s32 *)((u8 *)(var_r0_4) + 0x14);
            if (var_r2 == 0) {
                break;
            }
        }
        var_r6 = 1;
        if (temp_sl > 1U) {
            do {
                if (M2C_FIELD((temp_sb + (var_r6 * 0x14)), s32 *, 0xC) == 1) {
                    var_r4_2 = 0;
                    if (var_r7 > 0) {
                        do {
                            ahead = M2C_FIELD(temp_r5, s32 *, 8);
                            temp_r1 = M2C_FIELD(temp_r5, s32 *, 0xC);
                            sub_main_00372204(ahead, M2C_FIELD((temp_r1 + (var_r6 * 4)), s32 *, 0), M2C_FIELD((temp_r1 + ((s32) (&sp0)[var_r4_2] * 4)), s32 *, 0), 0x10000);
                            var_r4_2 += 1;
                        } while (var_r7 > var_r4_2);
                    }
                }
                var_r6 += 1;
            } while (var_r6 < temp_sl);
        }
    }
    sp0 = 0;
    arg1 = arg8;
    sp8 = 1;
    spC = 0;
    s32 arg9_in = arg9;
    sub_main_0036183C(M2C_FIELD(arg0, u8 **, 0x10), M2C_FIELD(arg0, u8 **, 4), M2C_FIELD((arg0 + 4), s32 *, 4), arg7, arg8);
    var_r2 = argA;
    if (arg9_in != 0) {
        var_r4_3 = 0;
        ptr0 = M2C_FIELD(arg0, u8 **, 0x10);
        temp_r5_2 = *M2C_FIELD(ptr0, s32 **, 0x1C);
        if (!IsIndexValid(0, var_r2)) {
            return;
        }
        for (;;) {
            temp_r0_4 = (u8 *) (arg9_in + (var_r4_3 * 0x14));
            sp0 = M2C_FIELD(temp_r0_4, u8 **, 0xC);
            arg1 = M2C_FIELD(temp_r0_4, M2C_UNK32 *, 0x10);
            sub_main_00371EB4(temp_r5_2, M2C_FIELD((arg9_in + (var_r4_3 * 0x14)), s32 *, 0), M2C_FIELD((temp_r0_4 + 4), s32 *, 4), M2C_FIELD(temp_r0_4, s32 *, 4));
            var_r4_3 += 1;
            if (var_r2 <= var_r4_3) {
                return;
            }
        }
    } else {
        return;
    }
}
