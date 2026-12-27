//! DllKawaigari:0x0001176C sub_DllKawaigari_0001176C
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


extern "C" s32 sub_DllKawaigari_000001B0(int, int);

static __forceinline s32 * Step1(s32 *sp0, s32 sp80, s32 &var_ip_3, s32 &var_r0_2, s32 &var_r1_3) {
    s32 *var_r7_2;
    var_r7_2 = &sp0[0] - 4;
    var_ip_3 = 0;
    if (sp80 & 1) {
    
    return var_r7_2;
} else {
        var_r7_2 += 4;
        var_r1_3 = sp0[0];
        var_r0_2 = (0 * *var_r7_2) + 0;
        var_ip_3 = 1;
    
    return var_r7_2;
}}
extern "C" s32 sub_DllKawaigari_0001176C(u8 *arg0, u8 *arg1, s32 *arg2, s32 *arg3) {
    s32 sp0[32];
    s32 sp80;
    s32 sp84;
    s32 *var_r7_2;
    s32 temp_lr;
    s32 temp_lr_2;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_c;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_5;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_fp;
    s32 var_ip;
    s32 var_ip_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r2;
    s32 var_r3;
    s32 var_r7;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_sb_2;
    s32 var_sb_3;
    s32 var_sl;
    s32 var_sl_2;
    u8 *var_ip_2;
    u8 *var_r1;
    u8 *var_r3_2;
    u8 temp_sl;
    u8 var_sb;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) <= 0x100) {
    } else {
        return -1;
    }
    {
        {  s32 rc = (*(&M2C_FIELD(arg1, s32 *, 8)));
        temp_r3 = rc; }
}
    temp_r7 = temp_r3 + 1;
    { s32 rc = M2C_FIELD(arg1, s32 *, 4); temp_r2 = rc; }
    var_r0 = 0;
    sp80 = temp_r2;
    var_sl = M2C_FIELD(arg1, s32 *, 0);
    sp84 = temp_r3;
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    s32 val_2 = M2C_FIELD(arg0, s32 *, 0);
    temp_r6 = (temp_r2 * temp_r4) + val_2;
    var_r8 = var_sl;
    if (!(temp_r7 <= var_r8)) {
        temp_lr = M2C_FIELD(arg1, s32 *, 0xC) - sp80;
loop_4:
        temp_r2_2 = temp_r6 + var_sl;
        if (!(temp_lr <= 0)) {
            var_r1 = (u8 *) (temp_r2_2 - temp_r4);
            if (!(temp_lr & 1)) {
            } else {
                var_r1 += temp_r4;
                var_r0 += *var_r1;
            }
            var_sb = M2C_FIELD((var_r1 + temp_r4), u8 *, 0);
            var_r3 = temp_lr >> 1;
            var_ip = 0;
            if (var_r3 != 0) {
loop_8:
                var_r1 += temp_r4 * 2;
                var_r0 += var_sb;
                var_sb = M2C_FIELD((var_r1 + temp_r4), u8 *, 0);
                var_r3 -= 1;
                var_ip += *var_r1;
                if (var_r3 != 0) {
                    goto loop_8;
                }
            }
            var_r0 += var_ip;
        }
        if (temp_lr < 0) {
        } else {
            var_r0 += M2C_FIELD((temp_r2_2 + (temp_lr * temp_r4)), u8 *, 0);
        }
        var_sl += 1;
        if (temp_r7 > var_sl) {
            goto loop_4;
        }
    }
    temp_r1 = (M2C_FIELD(arg1, s32 *, 0xC) - temp_r2) + 1;
    temp_r1_c = temp_r1;
    sp80 = ((s32) ((sp84 - var_r8) + 1));
    temp_r0 = sub_DllKawaigari_000001B0(var_r0, ((s32) ((sp84 - var_r8) + 1)) * temp_r1_c);
    var_sb_2 = 0;
    if (!(temp_r7 <= var_r8)) {
        goto loop_16;
    }
    goto block_24;
loop_16:
    int const &c0 = 0; (&sp0[0])[var_sb_2] = c0;
    var_r1_2 = 0;
    var_ip_2 = (u8 *) (temp_r6 + var_r8);
    temp_r7_2 = M2C_FIELD(arg1, s32 *, 0xC) - M2C_FIELD(arg1, s32 *, 4);
    if ((s32) (temp_r7_2 + 1) <= 0) {
    } else {
        var_r7 = temp_r7_2 + 1;
        goto loop_19;
    }
    goto block_23;
loop_19:
    temp_sl = *var_ip_2;
    var_ip_2 += temp_r4;
    if ((s32) temp_sl > temp_r0) {
    } else {
        var_r1_2 += 1;
    }
    var_r7 -= 1;
    if (var_r7 != 0) {
        goto loop_19;
    }
    (&sp0[0])[var_sb_2] = var_r1_2;
block_23:
    var_r8 += 1;
    var_sb_2 += 1;
    if ((s32) (M2C_FIELD(arg1, s32 *, 8) + 1) > var_r8) {
        goto loop_16;
    }
block_24:
    var_r1_3 = 0;
    var_r0_2 = 0;
    if (((s32) (sp80 - 1)) <= 0) {
        goto block_30;
    }
    var_r7_2 = Step1(sp0, sp80, var_ip_3, var_r0_2, var_r1_3);
    var_sb_3 = M2C_FIELD(var_r7_2, s32 *, 4);
    var_fp = 0;
    var_r8_2 = ((s32) (sp80 - 1)) >> 1;
    var_sl_2 = 0;
    if (var_r8_2 == 0) {
        goto block_29;
    }
    for (;;) {
        var_r7_2 += 2;
        temp_lr_2 = M2C_FIELD(var_r7_2, s32 *, 0);
        var_r0_2 += var_ip_3 * var_sb_3;
        var_r1_3 += var_sb_3;
        var_fp += (var_ip_3 + 1) * temp_lr_2;
        var_sb_3 = M2C_FIELD(var_r7_2, s32 *, 4);
        var_r8_2 -= 1;
        var_ip_3 += 2;
        var_sl_2 += temp_lr_2;
        if (var_r8_2 != 0) {
            continue;
        }
block_29:
        var_r1_3 += var_sl_2;
        var_r0_2 += var_fp;
block_30:
        temp_r2_5 = sp80 - 1;
        if (temp_r2_5 < 0) {
        } else {
            temp_r3_2 = (&sp0[0])[temp_r2_5];
            var_r1_3 += temp_r3_2;
            var_r0_2 += temp_r2_5 * temp_r3_2;
        }
        if (var_r1_3 != 0) {
        } else {
            var_r1_3 = 1;
        }
        temp_r3_3 = (s32) (sub_DllKawaigari_000001B0(var_r0_2 * 2, var_r1_3) + 1) >> 1;
        var_r0_3 = 0x100;
        var_r2 = 0;
        *arg2 = temp_r3_3;
        var_r1_4 = M2C_FIELD(arg1, s32 *, 4);
        u8 * val = M2C_FIELD(arg1, u8 * *, 0);
        var_r3_2 = temp_r3_3 + val + temp_r6;
        if (!((s32) (M2C_FIELD(arg1, s32 *, 0xC) + 1) <= var_r1_4)) {
        } else {
            return 0;
        }
loop_35:
        if ((s32) ((u8) (*var_r3_2)) >= var_r0_3) {
        } else {
            var_r0_3 = (s32) ((u8) (*var_r3_2));
            *arg3 = var_r2;
        }
        var_r1_4 += 1;
        var_r2 += 1;
        var_r3_2 += temp_r4;
        if ((s32) (M2C_FIELD(arg1, s32 *, 0xC) + 1) > var_r1_4) {
            goto loop_35;
        }
        return 0;
    }
}
