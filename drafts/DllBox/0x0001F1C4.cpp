//@flags: fpreg
//! DllBox:0x0001F1C4 sub_DllBox_0001F1C4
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


extern "C" s32 sub_DllBox_00000180(s32);
extern "C" u32 sub_DllBox_000001B0(s32);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBox_00000310(s32, s32);
extern "C" s32 sub_DllBox_00000638(s32, s32, s32, s32);
extern "C" s32 sub_DllBox_00000640(s32, s32, s32);
extern "C" s32 sub_DllBox_00000958(s32, u32);
extern "C" s32 sub_DllBox_00000968(s32, s32);
extern "C" s32 sub_DllBox_00000970(s32, s32, s32, s32);
extern "C" s32 sub_DllBox_00000988(s32, s32, s32);
extern "C" s32 sub_DllBox_00000990(s32, s32, s32);
extern "C" s32 sub_DllBox_000009C8(s32, s32 *, s32 *, s32);
extern "C" s32 sub_DllBox_000009D0(s32, s32, s32, s32);
extern "C" s32 sub_DllBox_000009D8(s32, s32, s32, s32);
extern "C" s32 sub_DllBox_000009E0(s32, s32, s32, s32);
extern "C" s32 sub_DllBox_0000CDBC(...);
















static __forceinline void Step1(u8 *arg0, s32 arg6) {
    {
            s32 *at_1 = &M2C_FIELD(arg0, s32 *, 0xC);
            *at_1 = arg6;
        }
}
extern "C" void sub_DllBox_0001F1C4(u8 *arg0, s32 arg1, s32 arg2, u32 arg3, u32 arg4, u32 arg5, s32 arg6, s32 arg7) {
    s32 arg2_self = arg2;
    s32 sp0;
    u32 sp8;
    s32 spC;
    s32 sp14;
    s32 temp_fp;
    s32 temp_r7_2;
    s32 var_r5_2;
    s32 var_r5_5;
    s32 var_sb;
    u32 temp_r0;
    u32 temp_r7;
    u32 var_fp;
    u32 var_r5;
    u32 var_r5_3;
    u32 var_r5_4;
    u32 var_r7;
    if (!(arg3 >= 0x1EU)) {
        s32 sp24;
        s32 sp10;
        if (!(arg2_self == 0xFF)) {
            s32 h3 = 6;
            var_sb = h3;
        } else {
            goto block_23;
        }
block_4:
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        if (arg3 < 0x1EU) {
            goto block_25;
        }
        sp14 = 0;
        sp10 = 0;
        Step1(arg0, arg6);
        sp8 = 0;
        u32 val = 0U;
        if (!(arg5 <= val)) {
loop_6:
            for (var_r5 = 0; arg4 > var_r5; var_r5 += 1) {
                temp_r7 = (var_sb * sp8) + arg3 + (var_r5 - 0x1E);
                u8 * h1 = arg0;
                if (!(sub_DllBox_000001B0(M2C_FIELD(arg0, s32 *, 0)) <= temp_r7)) {
                    u32 a_11 = temp_r7;
                    sp0 = sub_DllBox_00000958(M2C_FIELD(arg0, s32 *, 0), a_11);
                    M2C_FIELD(((u8 *)&sp10 + temp_r7), s8 *, 0) = 1;
                    if (arg6 == 0xFF) {
                        goto block_24;
                    }
                    sp24 = arg6;
                    spC = arg7;
                    if (!(arg7 != 0xFF)) {
                        spC = 0;
                    }
                    s32 *spC_at = &spC;
                    sub_DllBox_000009C8(M2C_FIELD(h1, s32 *, 4), &sp24, spC_at, M2C_FIELD(h1, s32 *, 0x14));
                    if (!(sp24 == arg6)) {
                        sub_DllBox_000001F8(0, 0, 0);
                    }
                    sub_DllBox_0000CDBC(arg0, sp0, spC);
                    sub_DllBox_000009D0(M2C_FIELD(arg0, s32 *, 4), sp0, arg6, arg1);
                }
block_16:
            }
            sp8 += 1;
            if (sp8 < arg5) {
                goto loop_6;
            }
        }
        var_r5_2 = 5;
        do {
            if (!(M2C_FIELD(((u8 *)&sp10 + var_r5_2), u8 *, 0) == 0)) {
                sub_DllBox_00000310(M2C_FIELD(arg0, s32 *, 0), var_r5_2);
            }
            var_r5_2 -= 1;
        } while (var_r5_2 >= 0);
block_22:
        return;
    }
block_23:
    var_sb = 2;
    goto block_4;
block_24:
    s32 h4 = sub_DllBox_00000968(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x14));
    s32 r_ = sub_DllBox_0000CDBC(arg0, sp0, h4);
    sub_DllBox_00000970(r_, M2C_FIELD(arg0, s32 *, 8), sp0, arg1);
    goto block_16;
block_25:
    u8 * h0 = arg0;
    if (arg2 != 0xFF) {
        var_r7 = 0;
        if (!IsIndexValid(0, arg5)) {
            return;
        }
loop_27:
        u32 h2 = 0U;
        var_r5_3 = 0;
        if (arg4 <= h2) {
            goto block_44;
        }
loop_28:
        temp_fp = (var_r7 * var_sb) + (arg3 + var_r5_3);
        sub_DllBox_00000638(M2C_FIELD(h0, s32 *, 4), arg1, arg2, temp_fp);
        if (sub_DllBox_00000180(arg1) == 0) {
            goto block_41;
        }
        goto block_43;
    }
    var_fp = 0;
    sp8 = 0;
    spC = 0;
    {
        u32 val_2 = 0U;
        if (!(arg5 <= val_2)) {
            do {
                var_r5_4 = 0;
                if (!(arg4 <= 0U)) {
                    for (; var_r5_4 < arg4; var_r5_4 += 1) {
                        temp_r7_2 = (var_fp * var_sb) + (arg3 + var_r5_4);
                        sub_DllBox_00000640(M2C_FIELD(h0, s32 *, 8), arg1, temp_r7_2);
                        if (!(sub_DllBox_00000180(arg1) != 0)) {
                            M2C_FIELD(((u8 *)&sp8 + temp_r7_2), s8 *, 0) = 1;
                            sub_DllBox_000009D8(M2C_FIELD(h0, s32 *, 4), arg1, arg6, M2C_FIELD(h0, s32 *, 0x14));
                        }
                    }
                }
                var_fp += 1;
            } while (var_fp < arg5);
        }
    }
    var_r5_5 = 5;
    do {
        if (!(M2C_FIELD(((u8 *)&sp8 + var_r5_5), u8 *, 0) == 0)) {
            sub_DllBox_00000988(M2C_FIELD(h0, s32 *, 8), var_r5_5, M2C_FIELD(h0, s32 *, 0x14));
        }
        var_r5_5 -= 1;
    } while (var_r5_5 >= 0);
    return;
block_41:
    sub_DllBox_000009E0(M2C_FIELD(h0, s32 *, 4), arg2, temp_fp, M2C_FIELD(h0, s32 *, 0x14));
    if (arg6 != 0xFF) {
        sub_DllBox_000009D8(M2C_FIELD(h0, s32 *, 4), arg1, arg6, M2C_FIELD(h0, s32 *, 0x14));
block_43:
        var_r5_3 += 1;
        if (var_r5_3 < arg4) {
            goto loop_28;
        }
block_44:
        var_r7 += 1;
        if (var_r7 < arg5) {
            goto loop_27;
        }
        return;
    }
    sub_DllBox_00000990(M2C_FIELD(h0, s32 *, 8), arg1, M2C_FIELD(h0, s32 *, 0x14));
    goto block_43;
}
