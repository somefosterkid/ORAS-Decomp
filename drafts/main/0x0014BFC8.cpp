//! 0x0014BFC8 sub_main_0014BFC8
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


extern "C" s32 sub_main_0014BA84(u8 *, u8 *);
extern "C" s32 sub_main_0014BBA0(u8 *, u8 *);
extern "C" s32 sub_main_0014BC80(u8 *, u8 *, int);
extern "C" s32 sub_main_0014BCD8(u8 *, u8 *, int);
extern "C" s32 sub_main_0014BD7C(u8 *);
extern "C" s32 sub_main_0014BEAC(u8 *, u8 *);
extern "C" s32 sub_main_0014C498(u8 *);
extern "C" s32 sub_main_0014C5B4(u8 *, u8 *);
extern "C" s32 sub_main_0014D098(s32, u8 *, int, u8 *, u8 *);
extern "C" s32 sub_main_00167F38(u8 *, u8 *);
extern "C" s32 sub_main_00167F74(u8 *, int, s32);











static __forceinline void Part1(u8 val_1, u8 *arg1_1, s32 val_2) { if ( val_1 == 0 ) { sub_main_00167F74 ( arg1_1 , 1 , val_2 ) ; } }
extern "C" void sub_main_0014BFC8(u8 *arg0, u8 *arg1) {
    u8 * h5 = arg0;
    s32 *temp_r0_6;
    s32 *temp_r0_8;
    s32 *var_ip;
    u16 temp_r7;
    u16 temp_r7_2;
    u16 temp_r7_2_c;
    u32 temp_r1_2;
    u32 temp_r2;
    u32 temp_r2_2;
    u8 temp_r0;
    u8 temp_r0_11;
    u8 temp_r0_12;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *var_r0;
    u8 *var_r3;
    if (M2C_FIELD(arg0, u8 *, 0x65) != 0) {
block_1:
        M2C_FIELD(arg0, u8 *, 0x48) = 0U;
block_2:
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x46) == 0) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0);
        switch (temp_r0) {
        case 0:
            goto sw1_0;
        case 3:
            goto sw1_3;
        case 4:
            goto sw1_4;
        case 5:
            goto sw1_5;
        case 6:
            goto sw1_6;
        case 7:
            goto sw1_7;
        case 8:
            goto sw1_8;
        case 9:
            goto sw1_9;
        case 10:
            goto sw1_10;
        case 11:
            goto sw1_11;
        case 12:
            goto sw1_12;
        default:
            goto block_7;
        }
block_7:
        goto block_31;
sw1_0:
sw1_3:
sw1_4:
        sub_main_0014C5B4(arg0, arg1);
        goto block_31;
sw1_5:
sw1_6:
sw1_7:
sw1_8:
sw1_9:
sw1_10:
sw1_11:
        if (M2C_FIELD(arg0, s32 **, 0x5C) != 0) {
            sub_main_0014BA84(arg0, arg1);
        }
        goto block_31;
sw1_12:
        if (M2C_FIELD(arg0, s32 **, 0x60) == 0) {
            goto block_31;
        }
        sub_main_0014BEAC(arg0, arg1);
    }
block_31:
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0);
    switch (temp_r0_2) {
    case 0:
        goto sw2_0;
    case 4:
        goto sw2_4;
    case 3:
        goto sw2_3;
    case 5:
        goto sw2_5;
    case 6:
        goto sw2_6;
    case 7:
        goto sw2_7;
    case 8:
        goto sw2_8;
    case 9:
        goto sw2_9;
    case 10:
        goto sw2_10;
    case 11:
        goto sw2_11;
    case 12:
        goto sw2_12;
    case 1:
        goto sw2_1;
    case 2:
        goto sw2_2;
    default:
        goto block_33;
    }
block_33:
    goto block_112;
sw2_0:
    const bool zero44 = M2C_FIELD(arg0, u8 *, 0x44) == 0;
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x45);
    if (!(M2C_FIELD(arg0, u8 *, 0x44) == 0)) {
        if (temp_r0_3 == 0) {
            goto block_74;
        }
        if (M2C_FIELD(arg0, u8 *, 0x47) != 0) {
            goto block_74;
        }
        sub_main_00167F38(arg0, arg1);
        goto block_74;
    }
    if (temp_r0_3 != 0) {
        Part1(M2C_FIELD(arg0, u8 *, 0x47), arg1, M2C_FIELD(arg0, s32 *, 0x4C));
        goto block_79;
sw2_4:
        u8 * h3 = arg0;
        u8 * h10 = h5;
        if (!(M2C_FIELD(arg0, u8 *, 0x48) == 1)) {
            if (M2C_FIELD(h10, u8 *, 0x44) == 0) {
                goto block_72;
            }
        } else {
            if (M2C_FIELD(arg0, u8 *, 0x45) == 0) {
                goto block_114;
            }
            if (M2C_FIELD(arg0, u8 *, 0x47) != 0) {
                goto block_114;
            }
            u8 * h6 = arg1;
            if (M2C_FIELD(h3, u8 *, 0x44) != 0) {
                sub_main_00167F38(h3, h6);
                goto block_112;
            }
            sub_main_00167F74(arg1, 1, M2C_FIELD(arg0, s32 *, 0x4C));
            goto block_112;
sw2_3:
            if (!(M2C_FIELD(arg0, u8 *, 0x48) == 3)) {
                u8 * arg0_in = arg0;
                temp_r0_5 = M2C_FIELD(arg0_in, u8 *, 0x47);
                if (M2C_FIELD(arg0_in, u8 *, 0x44) == 0) {
                    goto block_75;
                }
                if (temp_r0_5 == 0) {
                    goto block_73;
                }
                goto block_113;
            }
            u8 h7 = M2C_FIELD(arg0, u8 *, 0x44);
            if (h7 == 0) {
                goto block_72;
            }
        }
        sub_main_0014BCD8(arg0, arg1, 1);
        goto block_112;
block_72:
        sub_main_0014BC80(arg0, arg1, 1);
        goto block_112;
block_73:
        u8 * h15 = arg0;
        sub_main_00167F38(h15, arg1);
        if (M2C_FIELD(arg0, u8 *, 0x48) == 2) {
            goto block_2;
        }
block_74:
        sub_main_0014BCD8(arg0, arg1, 0);
        goto block_112;
block_75:
        if (temp_r0_5 != 0) {
            goto block_113;
        }
        u8 * arg2_0 = arg1;
        sub_main_00167F74(arg2_0, 1, M2C_FIELD(arg0, s32 *, 0x4C));
        if (M2C_FIELD(arg0, u8 *, 0x48) == 2) {
            goto block_2;
        }
    }
block_79:
    sub_main_0014BC80(arg0, arg1, 0);
    goto block_112;
sw2_5:
sw2_6:
sw2_7:
sw2_8:
sw2_9:
sw2_10:
sw2_11:
    temp_r0_6 = M2C_FIELD(arg0, s32 **, 0x5C);
    if (!(temp_r0_6 == 0)) {
        if (M2C_FIELD(temp_r0_6, u8 *, 5) == 0) {
            goto block_83;
        }
    } else {
block_83:
        goto block_112;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x48) != 1)) {
        if (M2C_FIELD(arg0, u8 *, 0x45) == 0) {
            goto block_89;
        }
        if (M2C_FIELD(arg0, u8 *, 0x47) != 0) {
            goto block_89;
        }
        if (M2C_FIELD(arg0, u8 *, 0x44) == 0) {
            goto block_89;
        }
        sub_main_00167F38(arg0, arg1);
    }
block_89:
    var_ip = M2C_FIELD(arg0, s32 **, 0x5C);
    if (M2C_FIELD(var_ip, u8 *, 4) == 0) {
        temp_r1 = M2C_FIELD(arg1, u8 **, 0x178);
        u8 * h9 = temp_r1;
        temp_r0_7 = M2C_FIELD(h9, u8 **, 8);
        temp_r2 = M2C_FIELD(temp_r1, u32 *, 0x28);
        temp_r7 = M2C_FIELD(temp_r0_7, u16 *, 4);
        u8 * h1 = temp_r0_7;
        if (!((u32) temp_r7 <= temp_r2)) {
            u8 * h17 = M2C_FIELD(h1, u8 * *, 0) + (temp_r2 << 6);
            var_r3 = h17;
            if (M2C_FIELD(var_r3, u8 *, 4) != 0) {
                goto block_93;
            }
        }
        var_r3 = 0;
block_93:
        temp_r1_2 = M2C_FIELD(temp_r1, u32 *, 0x30);
        s32 h0 = (u32) temp_r7;
        s32 h8 = h0;
        if (!(h8 <= temp_r1_2)) {
            var_r0 = M2C_FIELD(temp_r0_7, u8 * *, 0) + (temp_r1_2 << 6);
            if (M2C_FIELD(var_r0, u8 *, 4) != 0) {
                goto block_111;
            }
        }
block_95:
        var_r0 = 0;
        goto block_111;
sw2_12:
        temp_r0_8 = M2C_FIELD(arg0, s32 **, 0x60);
        if (!(temp_r0_8 == 0)) {
            if (M2C_FIELD(temp_r0_8, u8 *, 5) == 0) {
                goto block_99;
            }
        } else {
block_99:
            goto block_112;
        }
        u8 h4 = M2C_FIELD(arg0, u8 *, 0x48);
        u8 * h2 = arg0;
        if (!(h4 != 1)) {
            if (M2C_FIELD(arg0, u8 *, 0x45) == 0) {
                goto block_105;
            }
            if (M2C_FIELD(h2, u8 *, 0x47) != 0) {
                goto block_105;
            }
            if (M2C_FIELD(arg0, u8 *, 0x44) == 0) {
                goto block_105;
            }
            sub_main_00167F38(arg0, arg1);
        }
block_105:
        var_ip = M2C_FIELD(arg0, s32 **, 0x60);
        if (M2C_FIELD(var_ip, u8 *, 4) != 0) {
            goto block_112;
        }
        temp_r0_9 = M2C_FIELD(arg1, u8 **, 0x178);
        u8 * h13 = temp_r0_9;
        temp_r1_3 = M2C_FIELD(h13, u8 **, 8);
        u8 * h14 = h13;
        u32 h11 = M2C_FIELD(h14, u32 *, 0x28);
        temp_r2_2 = h11;
        temp_r7_2 = M2C_FIELD(temp_r1_3, u16 *, 4);
        temp_r7_2_c = temp_r7_2;
        if (!((u32) temp_r7_2_c <= temp_r2_2)) {
            u32 h12 = temp_r2_2 << 6;
            u8 * h16 = temp_r1_3;
            var_r3 = M2C_FIELD(h16, u8 * *, 0) + (h12);
            if (M2C_FIELD(var_r3, u8 *, 4) != 0) {
                goto block_109;
            }
        }
        var_r3 = 0;
block_109:
        u32 temp_r0_10 = M2C_FIELD(h14, u32 *, 0x30);
        if ((u32) temp_r7_2_c <= temp_r0_10) {
            goto block_95;
        }
        var_r0 = M2C_FIELD(temp_r1_3, u8 * *, 0) + (temp_r0_10 << 6);
        if (M2C_FIELD(var_r0, u8 *, 4) == 0) {
            goto block_95;
        }
block_111:
        sub_main_0014D098(*var_ip, arg1, 0, var_r3, var_r0);
sw2_1:
sw2_2:
    }
block_112:
    if (M2C_FIELD(arg0, u8 *, 0x48) != 3) {
block_113:
        if (M2C_FIELD(arg0, u8 *, 0x48) != 1) {
            goto block_2;
        }
    }
block_114:
    temp_r0_11 = M2C_FIELD(arg0, u8 *, 0);
    switch (temp_r0_11) {
    case 0:
        goto sw3_0;
    case 4:
        goto sw3_4;
    case 3:
        goto sw3_3;
    case 5:
        goto sw3_5;
    case 6:
        goto sw3_6;
    case 7:
        goto sw3_7;
    case 8:
        goto sw3_8;
    case 9:
        goto sw3_9;
    case 10:
        goto sw3_10;
    case 11:
        goto sw3_11;
    case 12:
        goto sw3_12;
    default:
        return;
    }
block_116:
    return;
sw3_0:
sw3_4:
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) > (u32) M2C_FIELD(arg0, u32 *, 0x10)) {
        goto block_2;
    }
    temp_r0_12 = M2C_FIELD(arg0, u8 *, 0x48);
    if (!(temp_r0_12 != 1)) {
        M2C_FIELD(arg0, u8 *, 0x48) = 2U;
        goto block_2;
    }
    if (temp_r0_12 != 3) {
        goto block_2;
    }
    M2C_FIELD(arg0, u8 *, 0x48) = 0U;
    return;
sw3_3:
    sub_main_0014BBA0(arg0, arg1);
    return;
sw3_5:
sw3_6:
sw3_7:
sw3_8:
sw3_9:
sw3_10:
sw3_11:
    sub_main_0014BD7C(arg0);
    return;
sw3_12:
    sub_main_0014C498(arg0);
    return;
}
