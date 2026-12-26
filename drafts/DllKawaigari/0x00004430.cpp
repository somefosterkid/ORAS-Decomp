//@flags: fpreg
//! DllKawaigari:0x00004430 sub_DllKawaigari_00004430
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


extern "C" s32 sub_DllKawaigari_000001B0(int, s32);

extern "C" void sub_DllKawaigari_00004430(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    s32 sp70;
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp14;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp44;
    s32 sp48;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp60;
    s32 sp64;
    s32 sp6C;
    s16 temp_ip;
    s16 temp_r5_4;
    s32 temp_ip_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_3_c;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r7;
    s32 temp_r7_3;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 var_fp;
    s32 var_ip;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_r7;
    s8 *var_r3_2;
    u8 *var_r1;
    u8 temp_r8_4;
    u8 temp_sl;
    u8 var_sb;
    var_r6 = arg3;
    temp_r0 = M2C_FIELD(arg5, s32 *, 8);
    temp_r1 = M2C_FIELD(arg5, s32 *, 0xC);
    temp_sb = (s32) (temp_r0 * 0x570) >> 0xA;
    sp54 = 0;
    sp50 = 0;
    sp44 = 0x24;
    var_r4 = 1;
    temp_r7 = M2C_FIELD(arg5, s32 *, 0) - ((s32) (temp_r0 * 0xB8) >> 0xA);
    temp_r5 = M2C_FIELD(arg5, s32 *, 4) - ((s32) (temp_r1 * 0xB8) >> 0xA);
    temp_r5_c = temp_r5;
    temp_r8 = (s32) (temp_r1 * 0x570) >> 0xA;
    if (!(temp_sb <= 0)) {
        if (temp_r8 <= 0) {
            goto block_3;
        }
    } else {
block_3:
        M2C_FIELD(arg0, s32 *, 0xCAC) = 0x400;
        M2C_FIELD(arg0, s32 *, 0xCB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xCB4) = 0;
        return;
    }
    if (!(var_r6 <= temp_r7)) {
        if (arg4 <= temp_r5_c) {
            M2C_FIELD(arg0, s32 *, 0xCAC) = 0x400;
            M2C_FIELD(arg0, s32 *, 0xCB0) = 0;
            M2C_FIELD(arg0, s32 *, 0xCB4) = 0;
            return;
        }
    } else {
block_7:
        M2C_FIELD(arg0, s32 *, 0xCAC) = 0x400;
        M2C_FIELD(arg0, s32 *, 0xCB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xCB4) = 0;
block_8:
        return;
    }
    sp28 = 0x48;
    sp58 = 0x48;
loop_10:
    if (!(sub_DllKawaigari_000001B0(temp_sb, var_r4) < 0x48)) {
        var_r4 <<= 1;
    }
    sp4 = sub_DllKawaigari_000001B0(temp_r7, var_r4);
    sp8 = sub_DllKawaigari_000001B0(temp_r5_c, var_r4);
    spC = sub_DllKawaigari_000001B0(temp_sb, var_r4);
    temp_r0_2 = sub_DllKawaigari_000001B0(temp_r8, var_r4);
    sp24 = temp_r0_2;
    if (!(var_r4 < 2)) {
        s32 var_lr;
        temp_r0_3 = temp_r0_2 + sp8 + 1;
        sp48 = temp_r0_3;
        sp2C = sp8;
        if (temp_r0_3 <= sp8) {
            goto block_32;
        }
        temp_r5_2 = var_r4 - 1;
        temp_r8_2 = spC + sp4 + 1;
        sp60 = var_r6 * arg4;
        sp3C = var_r4 * var_r4;
loop_15:
        var_r7 = sp4;
        if (!(temp_r8_2 <= var_r7)) {
            sp64 = var_r4 * sp2C;
            M2C_FIELD(&sp6C, s32 *, 0) = ((sp2C + 1) * var_r4) - 1;
            M2C_FIELD(&sp6C, s32 *, 4) = (s32) ((sp2C - sp8) * sp28);
loop_17:
            temp_r3 = (sp64 * var_r6) + (var_r4 * var_r7);
            if (!(temp_r3 < 0)) {
                if (sp60 <= (s32) (((sp6C * var_r6) + (var_r4 * (var_r7 + 1))) - 1)) {
                    goto block_30;
                }
                var_r0 = 0;
                var_fp = 0;
                var_lr = 0;
                temp_r2 = temp_r3 + arg2;
                if (!(var_r4 <= 0)) {
loop_20:
                    if (!(temp_r5_2 <= 0)) {
                        var_r1 = (u8 *) ((temp_r2 + var_fp) - 1);
                        if (!(var_r4 & 1)) {
                            var_r1 += 1;
                            var_r0 += *var_r1;
                        }
                        var_sb = M2C_FIELD(var_r1, u8 *, 1);
                        var_r3 = temp_r5_2 >> 1;
                        var_ip = 0;
                        if (var_r3 != 0) {
loop_24:
                            var_r1 += 2;
                            var_r0 += var_sb;
                            var_sb = M2C_FIELD(var_r1, u8 *, 1);
                            var_r3 -= 1;
                            var_ip += M2C_FIELD(var_r1, u8 *, 0);
                            if (var_r3 != 0) {
                                goto loop_24;
                            }
                        }
                        var_r0 += var_ip;
                    }
                    temp_r1_2 = var_r4 - 1;
                    if (!(temp_r1_2 < 0)) {
                        var_r0 += M2C_FIELD((temp_r2 + (temp_r1_2 + var_fp)), u8 *, 0);
                    }
                    var_lr += 1;
                    var_fp += var_r6;
                    if (var_lr < var_r4) {
                        goto loop_20;
                    }
                }
                M2C_FIELD((sp70 + ((var_r7 - sp4) + arg1)), s8 *, 0) = (s8) sub_DllKawaigari_000001B0(var_r0, sp3C);
            }
block_30:
            var_r7 += 1;
            if (temp_r8_2 > var_r7) {
                goto loop_17;
            }
        }
        temp_r0_4 = sp2C + 1;
        sp2C = temp_r0_4;
        if (sp48 > temp_r0_4) {
            goto loop_15;
        }
    }
block_32:
    M2C_FIELD(arg0, s32 *, 0xCB0) = (s32) (sp4 * var_r4);
    M2C_FIELD(arg0, s32 *, 0xCB4) = (s32) (sp8 * var_r4);
    if (spC == 0) {
        return;
    }
    temp_r5_3 = sub_DllKawaigari_000001B0(sp44 << 0xA, spC);
    temp_r5_3_c = temp_r5_3;
    M2C_FIELD(arg0, s32 *, 0xCAC) = (s32) (sub_DllKawaigari_000001B0(spC << 0xA, sp44) * var_r4);
    if (!(var_r4 < 2)) {
        var_r6 = sp28;
        arg4 = sp58;
        sp4 = 0;
        var_r4_2 = arg1;
        sp8 = 0;
    } else {
        var_r4_2 = arg2;
        if (sp4 >= 0) {
            goto block_37;
        }
        temp_r1_3 = sp4 + spC;
        temp_r2_2 = (0 - sp4) * temp_r5_3_c;
        spC = temp_r1_3;
        sp50 = (s32) (temp_r2_2 + 0x200) >> 0xA;
        sp4 = 0;
    }
block_37:
    if (!(sp8 >= 0)) {
        temp_r1_4 = sp8 + sp24;
        temp_r2_3 = (0 - sp8) * temp_r5_3_c;
        sp8 = 0;
        sp24 = temp_r1_4;
        sp54 = (s32) (temp_r2_3 + 0x200) >> 0xA;
    }
    sp14 = sub_DllKawaigari_000001B0(0x3FC00, temp_r5_3_c);
    var_r3_2 = (s8 *)(sp50 + arg0 + (sp54 * 0x24));
    var_r1_2 = 0;
    sp1C = 0;
    sp20 = ((s32) (0x1E - sp54));
    sp0 = (sp8 * var_r6) + (var_r4_2 + sp4);
    spC = 0;
    if (((s32) (0x1E - sp54)) <= 0) {
        return;
    }
    var_r0_2 = 0x24 - sp50;
    sp24 = var_r0_2;
loop_41:
    var_r2 = 0;
    if (!(var_r0_2 <= 0)) {
        s32 temp_r5_5;
        temp_ip = (s16) (spC >> 8);
        temp_r4 = temp_ip << 8;
        temp_r0_6 = temp_ip + 1;
        M2C_FIELD(&sp28, s32 *, 0) = (temp_r4 - spC) + 0x100;
        M2C_FIELD(&sp28, s32 *, 4) = (s32) (temp_ip * var_r6);
        sp3C = spC - temp_r4;
        sp34 = (temp_ip * var_r6) + sp0;
        sp38 = (temp_r0_6 * var_r6) + sp0;
loop_43:
        temp_ip_2 = M2C_FIELD(&sp24, s32 *, 4);
        var_r2 += 1;
        temp_r5_4 = (s16) (var_r1_2 >> 8);
        temp_r8_3 = temp_r5_4 + 1;
        temp_sl = M2C_FIELD((sp34 + temp_r8_3), u8 *, 0);
        temp_r5_5 = temp_r5_4 << 8;
        u8 v_0 = M2C_FIELD((sp2C + ((s32) (sp0 + temp_r5_4))), u8 *, 0);
        temp_r8_4 = v_0;
        temp_r7_3 = (temp_r5_5 - var_r1_2) + 0x100;
        temp_r5_6 = var_r1_2 - temp_r5_5;
        temp_r5_7 = temp_r5_6 * temp_ip_2;
        temp_sb_2 = temp_r7_3 * sp3C * M2C_FIELD(((temp_r0_6 * var_r6) + ((s32) (sp0 + temp_r5_4))), u8 *, 0);
        temp_r0_7 = temp_r7_3 * temp_ip_2;
        temp_r4_2 = sp3C * temp_r5_6 * M2C_FIELD((sp38 + temp_r8_3), u8 *, 0);
        var_r1_2 += sp14;
        *var_r3_2 = (s8) ((s32) ((temp_r5_7 * temp_sl) + temp_r4_2 + ((temp_r0_7 * temp_r8_4) + temp_sb_2)) >> 0x10);
        var_r3_2 += 1;
        if ((s32) M2C_FIELD(&sp24, s32 *, 0) > var_r2) {
            goto loop_43;
        }
    }
    var_r1_2 = 0;
    temp_r0_8 = sp1C + 1;
    sp1C = temp_r0_8;
    spC += sp14;
    if (!(sp20 <= temp_r0_8)) {
        var_r0_2 = sp24;
        goto loop_41;
    }
    return;
}
