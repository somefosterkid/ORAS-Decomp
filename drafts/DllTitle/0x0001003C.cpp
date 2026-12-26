//! DllTitle:0x0001003C sub_DllTitle_0001003C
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


extern "C" s32 sub_DllTitle_0000F008(u32, u32);

extern s32 data_DllTitle_0001E290;

extern "C" s32 sub_DllTitle_0001003C(u8 *arg0, u32 arg1, s32 arg2) {
    s32 *sp3C;
    s32 *sp40;
    s32 arg2_l = arg2;
    u8 * arg0_l = arg0;
    u8 *sp0;
    /* compiler-managed */
    s32 sp8;
    u16 sp20;
    s32 temp_ip;
    u8 *temp_ip_6;
    s32 temp_lr;
    s32 temp_r0;
    u8 *temp_r2_5;
    s32 temp_r3_2;
    u8 *temp_r5;
    s32 temp_r5_4;
    s32 temp_r5_4_c;
    s32 temp_r5_6;
    s32 temp_r6;
    u8 *temp_r6_2;
    s32 temp_sb;
    s32 temp_z;
    s32 temp_z_2;
    s32 temp_z_3;
    s32 temp_z_4;
    s32 temp_z_5;
    s32 temp_z_6;
    s32 temp_z_7;
    s32 var_r0;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r5;
    s32 var_r6;
    s32 var_sl;
    u32 temp_ip_4;
    u32 temp_r1;
    u32 temp_r1_10;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r1_5;
    u32 temp_r1_6;
    u32 temp_r1_7;
    u32 temp_r1_8;
    u32 temp_r1_9;
    u32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r2_4;
    u32 temp_r2_4_c;
    u32 temp_r2_6;
    u32 temp_r3;
    u8 *temp_r5_5;
    u8 *temp_r5_7;
    u8 *temp_r5_8;
    u32 temp_sb_2;
    u32 temp_sb_4;
    u32 temp_sb_5;
    u32 var_r0_5;
    u32 var_r1;
    u32 var_r3_4;
    u32 var_r6_2;
    u32 var_r6_3;
    u32 var_r6_4;
    u32 var_r7;
    u8 **temp_r8;
    u8 *temp_ip_2;
    u8 *temp_ip_3;
    u8 *temp_ip_5;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1_2;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_9;
    u8 *temp_r6_3;
    u8 *temp_r7;
    u8 *temp_sb_3;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_6;
    sp0 = arg0_l;
    sp8 = arg2_l;
    temp_r5 = *(u8 * *)sp40;
    var_r0_2 = *(u8 * *)sp3C;
    if (var_r0_2 == temp_r5) {
        var_r0 = 1;
        return var_r0;
    }
    { u32 rc = M2C_FIELD(arg0_l, u32 *, 8); temp_r2 = rc; }
    temp_ip = (s32) (temp_r5 - var_r0_2) >> 4;
    temp_r1 = M2C_FIELD(arg0_l, u32 *, 0xC);
    temp_r3 = temp_r1 + temp_ip;
    arg1 = temp_r3;
    if (!(temp_r3 > temp_r2)) {
        var_r1 = temp_r1 + M2C_FIELD(arg0_l, s32 *, 0x10);
        if (var_r1 < temp_r2) {
            goto block_5;
        }
        var_r1 -= temp_r2;
block_5:
        if ((u32) (var_r1 + temp_ip) > temp_r2) {
            goto block_10;
        }
loop_6:
        { u32 rc = M2C_FIELD(arg0_l, u32 *, 4) + (var_r1 * 0x10); temp_r2_2 = rc; }
        temp_z = temp_r2_2 == 0;
        var_r1 += 1;
        if (temp_z) {
            goto block_8;
        }
        M2C_FIELD(temp_r2_2, s32 *, 0) = (s32) M2C_FIELD(var_r0_2, s32 *, 0);
        M2C_FIELD(temp_r2_2, s32 *, 4) = (s32) M2C_FIELD(var_r0_2, s32 *, 4);
        temp_ip_2 = M2C_FIELD(var_r0_2, u8 **, 0xC);
        M2C_FIELD(temp_r2_2, u8 **, 0xC) = temp_ip_2;
        M2C_FIELD(temp_ip_2, u32 *, 8) = temp_r2_2;
        M2C_FIELD(temp_r2_2, u8 **, 8) = var_r0_2;
        M2C_FIELD(var_r0_2, u8 **, 0xC) = (u8 *) temp_r2_2;
block_8:
        var_r0_2 += 0x10;
        if (var_r0_2 != temp_r5) {
            goto loop_6;
        }
        goto block_75;
block_10:
        temp_r6 = temp_r2 - var_r1;
        temp_r5_2 = var_r0_2 + (temp_r6 * 0x10);
        if (var_r0_2 == temp_r5_2) {
            goto block_14;
        }
loop_11:
        temp_r2_3 = M2C_FIELD(arg0_l, u32 *, 4) + (var_r1 * 0x10);
        temp_z_2 = temp_r2_3 == 0;
        var_r1 += 1;
        if (temp_z_2) {
            goto block_13;
        }
        M2C_FIELD(temp_r2_3, s32 *, 0) = (s32) M2C_FIELD(var_r0_2, s32 *, 0);
        M2C_FIELD(temp_r2_3, s32 *, 4) = (s32) M2C_FIELD(var_r0_2, s32 *, 4);
        temp_r7 = M2C_FIELD(var_r0_2, u8 **, 0xC);
        M2C_FIELD(temp_r2_3, u8 **, 0xC) = temp_r7;
        M2C_FIELD(temp_r7, u32 *, 8) = temp_r2_3;
        M2C_FIELD(temp_r2_3, u8 **, 8) = var_r0_2;
        M2C_FIELD(var_r0_2, u8 **, 0xC) = (u8 *) temp_r2_3;
block_13:
        var_r0_2 += 0x10;
        if (var_r0_2 != temp_r5_2) {
            goto loop_11;
        }
block_14:
        var_r3 = 0;
        temp_r1_2 = *(u8 * *)sp3C;
        var_r0_3 = temp_r1_2 + (temp_r6 * 0x10);
        temp_ip_3 = temp_r1_2 + (temp_ip * 0x10);
        if (var_r0_3 == temp_ip_3) {
            goto block_75;
        }
loop_15:
        temp_r1_3 = M2C_FIELD(arg0_l, u32 *, 4) + (var_r3 * 0x10);
        temp_z_3 = temp_r1_3 == 0;
        var_r3 += 1;
        if (temp_z_3) {
            goto block_17;
        }
        M2C_FIELD(temp_r1_3, s32 *, 0) = (s32) M2C_FIELD(var_r0_3, s32 *, 0);
        M2C_FIELD(temp_r1_3, s32 *, 4) = (s32) M2C_FIELD(var_r0_3, s32 *, 4);
        u8 * *count = &M2C_FIELD(var_r0_3, u8 **, 0xC);
        temp_r5_3 = (*count);
        M2C_FIELD(temp_r1_3, u8 **, 0xC) = temp_r5_3;
        M2C_FIELD(temp_r5_3, u32 *, 8) = temp_r1_3;
        M2C_FIELD(temp_r1_3, u8 **, 8) = var_r0_3;
        (*count) = (u8 *) temp_r1_3;
block_17:
        var_r0_3 += 0x10;
        if (var_r0_3 != temp_ip_3) {
            goto loop_15;
        }
    } else {
        s32 temp_r0_c;
        temp_r5_4 = M2C_FIELD(arg0_l, s32 *, 0x14) - 1;
        temp_r5_4_c = temp_r5_4;
        temp_sb = (temp_r3 + temp_r5_4_c) & ~temp_r5_4_c;
        var_r6 = (sub_DllTitle_0000F008(temp_r2, temp_r3) + temp_r5_4_c) & ~temp_r5_4_c;
        var_r5 = 0;
        temp_r8 = M2C_FIELD(arg0_l, u8 ***, 0);
        var_r7 = 0;
        var_sl = 0;
        if (var_r6 == 0) {
            goto block_29;
        }
        sp0 = (u8 *) (var_r6 * 0x10);
        {
            u8 ** temp_r8_in = temp_r8;
            var_r7 = M2C_FIELD(*temp_r8_in, u32 (**)(u8 **), 0)(temp_r8_in);
        }
        switch (var_r7) {
        case 0:
            u8 ** temp_r8_in_2 = temp_r8;
            M2C_FIELD(*temp_r8_in_2, s32 (**)(u8 **, s32 *, u8 *), 8)(temp_r8_in_2, &data_DllTitle_0001E290, sp0);
        default:
            switch (var_r7) {
            case 0:
                if (temp_sb == var_r6) {
                    M2C_FIELD(*temp_r8, s32 (**)(u8 **, u32), 4)(temp_r8, var_r7);
                    var_r0 = 0;
                    return var_r0;
                }
                var_r6 = temp_sb;
                if (var_r6 != 0) {
                    break;
                }
                u8 ** temp_r8_in_4 = temp_r8;
                var_r7 = M2C_FIELD(*temp_r8_in_4, u32 (**)(u8 **), 0)(temp_r8_in_4);
                u8 ** temp_r8_in_5 = temp_r8;
                if (var_r7 != 0) {
                    M2C_FIELD(*temp_r8_in_5, s32 (**)(u8 **, s32 *, s32), 8)(temp_r8_in_5, &data_DllTitle_0001E290, var_r6 * 0x10);
                }
                if (var_r7 == 0) {
                    M2C_FIELD(*temp_r8, s32 (**)(u8 **, u32), 4)(temp_r8, var_r7);
                    var_r0 = 0;
                    return var_r0;
                }
            default:
                var_sl = var_r6;
                break;
            }
block_29:
            temp_r2_4 = M2C_FIELD(arg0_l, u32 *, 0xC);
            temp_r2_4_c = temp_r2_4;
            if (temp_r2_4_c == 0) {
                goto block_70;
            }
            temp_r3_2 = M2C_FIELD(arg0_l, s32 *, 0x10);
            temp_r1_4 = M2C_FIELD(arg0_l, u32 *, 4);
            temp_ip_4 = M2C_FIELD((arg0_l + 4), u32 *, 4);
            var_r0_4 = (u8 *) (temp_r1_4 + (temp_r3_2 * 0x10));
            s32 temp_r3_2_in = temp_r3_2;
            if ((u32) (temp_r3_2_in + temp_r2_4_c) > temp_ip_4) {
                goto block_46;
            }
            temp_r2_5 = var_r0_4 + (temp_r2_4_c * 0x10);
            if (var_r0_4 != temp_r2_5) {
loop_32:
                temp_r1_5 = var_r7 + (var_r5 * 0x10);
                temp_z_4 = temp_r1_5 == 0;
                var_r5 += 1;
                if (!(temp_z_4)) {
                    M2C_FIELD(temp_r1_5, s32 *, 0) = (s32) M2C_FIELD(var_r0_4, s32 *, 0);
                    { s32 *g_4 = &M2C_FIELD(temp_r1_5, s32 *, 4); (*g_4) = (s32) M2C_FIELD(var_r0_4, s32 *, 4);
                    temp_ip_5 = M2C_FIELD(var_r0_4, u8 **, 0xC);
                    M2C_FIELD(temp_r1_5, u8 **, 0xC) = temp_ip_5;
                    M2C_FIELD(temp_ip_5, u32 *, 8) = temp_r1_5;
                    { u8 * *g_8 = &M2C_FIELD(temp_r1_5, u8 **, 8); (*g_8) = var_r0_4;
                    M2C_FIELD(var_r0_4, u8 **, 0xC) = (u8 *) temp_r1_5; }
}
}
                var_r0_4 += 0x10;
                if (var_r0_4 != temp_r2_5) {
                    goto loop_32;
                }
            }
            temp_r0 = M2C_FIELD(arg0_l, s32 *, 0x10);
            temp_r0_c = temp_r0;
            temp_r2_6 = M2C_FIELD(arg0_l, u32 *, 4);
            var_r6_2 = temp_r2_6 + (temp_r0_c * 0x10);
            temp_sb_2 = temp_r2_6 + ((M2C_FIELD(arg0_l, u32 *, 0xC) + temp_r0_c) * 0x10);
            if (var_r6_2 >= temp_sb_2) {
                goto block_70;
            }
loop_36:
            temp_r5_5 = (u8 *) (var_r6_2);
            var_r6_2 += 0x10;
            u8 *temp_r5_5_10 = temp_r5_5 + 0x10;
            temp_r0_2 = M2C_FIELD(temp_r5_5_10, u8 **, 0x0);
            if (temp_r0_2 == 0) {
                break;
            }
            if (temp_r0_2 == temp_r5_5) {
                break;
            }
            goto block_43;
        }
        if (M2C_FIELD(temp_r5_5, s32 *, 4) != 0) {
            M2C_FIELD(*M2C_FIELD(temp_r5_5, u8 ***, 0), s32 (**)(...), 4)(M2C_FIELD(temp_r5_5, u8 ***, 0));
            goto block_44;
            M2C_FIELD(*temp_r8, s32 (**)(u8 **, u32), 4)(temp_r8, var_r7);
            var_r0 = 0;
            return var_r0;
block_43:
            M2C_FIELD(temp_r0_2, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r5_5, u8 **, 0xC);
            M2C_FIELD(M2C_FIELD(temp_r5_5, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r5_5, u8 **, 8);
            M2C_FIELD(temp_r5_5, u8 **, 8) = 0;
            M2C_FIELD(temp_r5_5, u8 **, 0xC) = 0;
        }
block_44:
        M2C_FIELD(temp_r5_5, s32 *, 4) = 0;
        if (var_r6_2 < temp_sb_2) {
            goto loop_36;
        }
        goto block_70;
block_46:
        temp_lr = temp_ip_4 - temp_r3_2;
        temp_r6_2 = (u8 *) (temp_r1_4 + (temp_ip_4 * 0x10));
        var_r3_2 = 0;
        sp20 = temp_r2_4_c - temp_lr;
        if (var_r0_4 != temp_r6_2) {
loop_47:
            temp_r1_6 = var_r7 + (var_r3_2 * 0x10);
            temp_z_5 = temp_r1_6 == 0;
            var_r3_2 += 1;
            if (!(temp_z_5)) {
                M2C_FIELD(temp_r1_6, s32 *, 0) = (s32) M2C_FIELD(var_r0_4, s32 *, 0);
                M2C_FIELD(temp_r1_6, s32 *, 4) = (s32) M2C_FIELD(var_r0_4, s32 *, 4);
                temp_sb_3 = M2C_FIELD(var_r0_4, u8 **, 0xC);
                M2C_FIELD(temp_r1_6, u8 **, 0xC) = temp_sb_3;
                M2C_FIELD(temp_sb_3, u32 *, 8) = temp_r1_6;
                M2C_FIELD(temp_r1_6, u8 **, 8) = var_r0_4;
                M2C_FIELD(var_r0_4, u8 **, 0xC) = (u8 *) temp_r1_6;
            }
            var_r0_4 += 0x10;
            if (var_r0_4 != temp_r6_2) {
                goto loop_47;
            }
        }
        var_r0_5 = M2C_FIELD(arg0_l, u32 *, 4);
        var_r3_3 = temp_lr;
        temp_r5_6 = var_r0_5 + (sp20 * 0x10);
        if (var_r0_5 != temp_r5_6) {
loop_51:
            temp_r1_7 = var_r7 + (var_r3_3 * 0x10);
            temp_z_6 = temp_r1_7 == 0;
            var_r3_3 += 1;
            if (!(temp_z_6)) {
                M2C_FIELD(temp_r1_7, s32 *, 0) = (s32) M2C_FIELD(var_r0_5, s32 *, 0);
                M2C_FIELD(temp_r1_7, s32 *, 4) = (s32) M2C_FIELD(var_r0_5, s32 *, 4);
                temp_r6_3 = M2C_FIELD(var_r0_5, u8 **, 0xC);
                M2C_FIELD(temp_r1_7, u8 **, 0xC) = temp_r6_3;
                M2C_FIELD(temp_r6_3, u32 *, 8) = temp_r1_7;
                M2C_FIELD(temp_r1_7, u32 *, 8) = var_r0_5;
                M2C_FIELD(var_r0_5, u8 **, 0xC) = (u8 *) temp_r1_7;
            }
            var_r0_5 += 0x10;
            if (var_r0_5 != temp_r5_6) {
                goto loop_51;
            }
        }
        temp_r1_8 = M2C_FIELD(arg0_l, u32 *, 4);
        temp_sb_4 = temp_r1_8 + (temp_ip_4 * 0x10);
        var_r6_3 = temp_r1_8 + (M2C_FIELD(arg0_l, s32 *, 0x10) * 0x10);
        if (!(var_r6_3 >= temp_sb_4)) {
loop_55:
            temp_r5_7 = (u8 *) (var_r6_3);
            var_r6_3 += 0x10;
            temp_r0_3 = M2C_FIELD(temp_r5_7, u8 **, 8);
            if (temp_r0_3 != 0) {
                if (temp_r0_3 == temp_r5_7) {
                    goto block_58;
                }
                goto block_60;
            }
block_58:
            if (M2C_FIELD(temp_r5_7, s32 *, 4) != 0) {
                M2C_FIELD(*M2C_FIELD(temp_r5_7, u8 ***, 0), s32 (**)(...), 4)(M2C_FIELD(temp_r5_7, u8 ***, 0));
                goto block_61;
block_60:
                M2C_FIELD(temp_r0_3, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r5_7, u8 **, 0xC);
                M2C_FIELD(M2C_FIELD(temp_r5_7, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r5_7, u8 **, 8);
                M2C_FIELD(temp_r5_7, u8 **, 8) = 0;
                M2C_FIELD(temp_r5_7, u8 **, 0xC) = 0;
            }
block_61:
            M2C_FIELD(temp_r5_7, s32 *, 4) = 0;
            if (var_r6_3 < temp_sb_4) {
                goto loop_55;
            }
        }
        var_r6_4 = M2C_FIELD(arg0_l, u32 *, 4);
        temp_sb_5 = var_r6_4 + (sp20 * 0x10);
        if (!(var_r6_4 >= temp_sb_5)) {
loop_63:
            temp_r5_8 = (u8 *) (var_r6_4);
            var_r6_4 += 0x10;
            temp_r0_4 = M2C_FIELD(temp_r5_8, u8 **, 8);
            if (temp_r0_4 != 0) {
                if (temp_r0_4 == temp_r5_8) {
                    goto block_66;
                }
                goto block_68;
            }
block_66:
            if (M2C_FIELD(temp_r5_8, s32 *, 4) != 0) {
                M2C_FIELD(*M2C_FIELD(temp_r5_8, u8 ***, 0), s32 (**)(...), 4)(M2C_FIELD(temp_r5_8, u8 ***, 0));
                goto block_69;
block_68:
                M2C_FIELD(temp_r0_4, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r5_8, u8 **, 0xC);
                M2C_FIELD(M2C_FIELD(temp_r5_8, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r5_8, u8 **, 8);
                M2C_FIELD(temp_r5_8, u8 **, 8) = 0;
                M2C_FIELD(temp_r5_8, u8 **, 0xC) = 0;
            }
block_69:
            M2C_FIELD(temp_r5_8, s32 *, 4) = 0;
            if (var_r6_4 < temp_sb_5) {
                goto loop_63;
            }
        }
block_70:
        temp_r1_9 = M2C_FIELD(arg0_l, u32 *, 4);
        M2C_FIELD(arg0_l, u32 *, 4) = var_r7;
        M2C_FIELD((arg0_l + 4), s32 *, 4) = var_sl;
        u8 ** temp_r8_in_6 = temp_r8;
        M2C_FIELD(*temp_r8_in_6, s32 (**)(u8 **, u32), 4)(temp_r8_in_6, temp_r1_9);
        var_r3_4 = M2C_FIELD(arg0_l, u32 *, 0xC);
        var_r0_6 = *(u8 * *)sp3C;
        temp_ip_6 = *(u8 * *)sp40;
        if (var_r0_6 != temp_ip_6) {
loop_71:
            temp_r1_10 = M2C_FIELD(arg0_l, u32 *, 4) + (var_r3_4 * 0x10);
            temp_z_7 = temp_r1_10 == 0;
            var_r3_4 += 1;
            if (!(temp_z_7)) {
                M2C_FIELD(temp_r1_10, s32 *, 0) = (s32) M2C_FIELD(var_r0_6, s32 *, 0);
                M2C_FIELD(temp_r1_10, s32 *, 4) = (s32) M2C_FIELD(var_r0_6, s32 *, 4);
                temp_r5_9 = M2C_FIELD(var_r0_6, u8 **, 0xC);
                M2C_FIELD(temp_r1_10, u8 **, 0xC) = temp_r5_9;
                M2C_FIELD(temp_r5_9, u32 *, 8) = temp_r1_10;
                M2C_FIELD(temp_r1_10, u8 **, 8) = var_r0_6;
                M2C_FIELD(var_r0_6, u8 **, 0xC) = (u8 *) temp_r1_10;
            }
            var_r0_6 += 0x10;
            if (var_r0_6 != temp_ip_6) {
                goto loop_71;
            }
        }
        M2C_FIELD(arg0_l, s32 *, 0x10) = 0;
    }
block_75:
    M2C_FIELD(arg0_l, u32 *, 0xC) = arg1;
    return 1;
}
