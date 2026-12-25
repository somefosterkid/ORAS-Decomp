//! DllField:0x000C06C4 sub_DllField_000C06C4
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


#include "MathTypes.h"
extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000328(int, int, int, int);
extern "C" s32 sub_DllField_00000520(u8 *, int);
extern "C" s32 sub_DllField_00000550(void);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_000005D8(void);
extern "C" s32 sub_DllField_000005F8(void);
extern "C" s32 sub_DllField_00000878(...);
extern "C" s32 sub_DllField_00000880(void);
extern "C" u8 **sub_DllField_00003A80(s32, u8 *);
extern "C" s32 sub_DllField_00003A88(s32, int);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" u8 **sub_DllField_00003CC0(s32, u8 *);
extern "C" s32 sub_DllField_00003D38(void);
extern "C" s32 sub_DllField_00003D60(void);
extern "C" s32 sub_DllField_00003D68(void);
extern "C" s32 sub_DllField_00003DA8(s32, int, int);
extern "C" s32 sub_DllField_00005148(int);
extern "C" s32 sub_DllField_00005290(Vec4 *, u8 **);
extern "C" s32 sub_DllField_00005348(u8 **, int);
extern "C" s32 sub_DllField_00005358(u8 **);
extern "C" s32 sub_DllField_000055E0(void);
extern "C" s32 sub_DllField_000055E8(s32, Vec4 *, s32, s32);
extern "C" s32 sub_DllField_000055F0(void);
extern "C" s32 sub_DllField_00005618(u8 **, u8 *, int, int);
extern "C" s32 sub_DllField_00005620(s32);
extern "C" s32 sub_DllField_00005628(void);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" u8 sub_DllField_000BFB54(u8 *);
extern "C" u8 sub_DllField_000BFE58(u8 *);
extern "C" u8 sub_DllField_000BFFB0(u8 *);
extern "C" s32 sub_DllField_000C0114(u8 *);
extern "C" u8 sub_DllField_000C0384(u8 *);
extern "C" u8 sub_DllField_000C0D34(u8 *);



































extern "C" s32 sub_DllField_000C06C4(u8 *arg0) {
    u8 *arg0_c = arg0;
    Vec4 sp0;
    Vec4 sp10;
    Vec4 sp20;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r5;
    u8 temp_r0;
    u8 temp_r0_8;
    u8 var_r0_2;
    u8 var_r1;
    u8 var_r7;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_7;
    u8 **temp_r0_9;
    u8 *temp_r5;
    u8 *temp_r6;
    temp_r0 = M2C_FIELD(arg0_c, u8 *, 0x58);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 5:
        goto sw0_5;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 6:
        goto sw0_6;
    case 4:
        goto sw0_4;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    default:
        goto block_2;
    }
block_2:
    goto block_56;
sw0_0:
    if (!(sub_DllField_00070880(arg0_c) == 0)) {
        var_r0_2 = 0;
    } else {
        M2C_FIELD(arg0_c, u8 *, 0xA0) = (u8) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x28), u8 *, 0x19);
        temp_r5 = M2C_FIELD(arg0_c, u8 **, 0x28);
        M2C_FIELD(temp_r5, s32 *, 0) = 0;
        M2C_FIELD(temp_r5, s32 *, 4) = 0;
        {
            s32 *rt_3 = &M2C_FIELD(temp_r5, s32 *, 8);
            rt_3[0] = 0;
            rt_3[1] = 0;
        }
        M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r5, s32 *, 0) = (s32) M2C_FIELD(arg0_c, s32 *, 0x2C);
        M2C_FIELD(temp_r5, s8 *, 0x11) = 0;
        M2C_FIELD(temp_r5, s32 *, 4) = sub_DllField_00000278(0xED);
        M2C_FIELD(temp_r5, s32 *, 8) = sub_DllField_00000278(0xEE);
        temp_r0_2 = sub_DllField_00003CC0(M2C_FIELD(arg0_c, s32 *, 0x1C), temp_r5);
        M2C_FIELD(arg0_c, u8 ***, 0x20) = temp_r0_2;
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8)(temp_r0_2, M2C_FIELD(arg0_c, s32 *, 0x1C));
        var_r0_2 = 5;
        M2C_FIELD(arg0_c, u8 *, 0x58) = 5U;
        goto block_54;
sw0_5:
        if (!(sub_DllField_00070880(arg0_c) == 0)) {
            var_r7 = 5;
        } else {
            goto block_21;
        }
block_20:
        M2C_FIELD(arg0_c, u8 *, 0x58) = var_r7;
        goto block_56;
block_21:
        if (!(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x28), u8 *, 0x14) != 0)) {
            var_r7 = 0xD;
            goto block_20;
        }
        sub_DllField_00003A88(M2C_FIELD(arg0_c, s32 *, 0x24), 1);
        temp_r6 = M2C_FIELD(arg0_c, u8 **, 0x28);
        sub_DllField_00000520(temp_r6, 0x58);
        M2C_FIELD(temp_r6, s32 *, 0xC) = 1;
        M2C_FIELD(temp_r6, s32 *, 0) = (s32) M2C_FIELD(arg0_c, s32 *, 0x2C);
        var_r7 = 1;
        M2C_FIELD(temp_r6, s32 *, 4) = (s32) M2C_FIELD(arg0_c, s32 *, 0x64);
        {
            s32 *at_14 = &M2C_FIELD(temp_r6, s32 *, 8);
            *at_14 = (s32) M2C_FIELD(arg0_c, s32 *, 0x68);
        }
        M2C_FIELD(temp_r6, u8 **, 0x48) = (u8 *) (arg0_c + 0x54);
        M2C_FIELD(temp_r6, s8 *, 0x54) = 1;
        temp_r0_3 = sub_DllField_00003A80(M2C_FIELD(arg0_c, s32 *, 0x1C), temp_r6);
        M2C_FIELD(arg0_c, u8 ***, 0x70) = temp_r0_3;
        M2C_FIELD(arg0_c, u8 ***, 0x20) = temp_r0_3;
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 8)(temp_r0_3, M2C_FIELD(arg0_c, s32 *, 0x1C));
        M2C_FIELD(arg0_c, u8 *, 0x58) = 1U;
        goto block_20;
sw0_1:
        var_r0_2 = sub_DllField_000C0384(arg0_c);
        goto block_54;
sw0_2:
        temp_r0_4 = M2C_FIELD(arg0_c, u8 ***, 0x20);
        if (!(temp_r0_4 == 0)) {
            if (M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0xC)(temp_r0_4, M2C_FIELD(arg0_c, s32 *, 0x1C)) == 0) {
                goto block_28;
            }
            _Z17f_DllField_000708C4PvS_(arg0_c, arg0_c + 0x20);
        }
block_28:
        if (!(sub_DllField_00005348(M2C_FIELD(arg0_c, u8 ***, 0x70), 1) != 0)) {
            sub_DllField_00003D60();
            if (sub_DllField_00003D68() == 0) {
                goto block_34;
            }
        }
        sub_DllField_00003D60();
        sub_DllField_000055F0();
        if (M2C_FIELD(arg0_c, u8 ***, 0x6C) == 0) {
            goto block_47;
        }
        if (sub_DllField_000055E0() == 0) {
            goto block_47;
        }
        goto block_46;
block_33:
        var_r0_2 = 0xD;
        M2C_FIELD(arg0_c, u8 *, 0xA5) = var_r1;
        goto block_54;
block_34:
        sub_DllField_000005C8(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), s32 *, 0x38));
        if (M2C_FIELD(arg0_c, s32 *, 0x98) == 0) {
            temp_r0_5 = M2C_FIELD(arg0_c, s32 *, 0x9C);
            if (!(temp_r0_5 == 0)) {
                temp_r0_6 = temp_r0_5 - 1;
                M2C_FIELD(arg0_c, s32 *, 0x9C) = temp_r0_6;
                if (temp_r0_6 != 0) {
                    goto block_38;
                }
                M2C_FIELD(&sp0, s32 *, 0x0) = 0;
                sub_DllField_00005618(M2C_FIELD(arg0_c, u8 ***, 0x6C), arg0_c + 0x78, 0x10, 0);
                { s32 *at_21 = &M2C_FIELD(arg0_c, s32 *, 0x9C); *at_21 = 0x12C; }
            }
block_38:
            var_r0_2 = 2;
            goto block_54;
sw0_3:
            temp_r0_7 = M2C_FIELD(arg0_c, u8 ***, 0x20);
            if (!(temp_r0_7 == 0)) {
                if (M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32), 0xC)(temp_r0_7, M2C_FIELD(arg0_c, s32 *, 0x1C)) == 0) {
                    goto block_42;
                }
                _Z17f_DllField_000708C4PvS_(arg0_c, arg0_c + 0x20);
            }
block_42:
            if (!(sub_DllField_00005348(M2C_FIELD(arg0_c, u8 ***, 0x70), 1) != 0)) {
                sub_DllField_00003D60();
                if (sub_DllField_00003D68() == 0) {
                    goto block_48;
                }
            }
            sub_DllField_00003D60();
            sub_DllField_000055F0();
            if (M2C_FIELD(arg0_c, u8 ***, 0x6C) != 0) {
                if (sub_DllField_000055E0() == 0) {
                    goto block_47;
                }
block_46:
                var_r1 = 0;
                goto block_33;
            }
block_47:
            var_r1 = 1;
            goto block_33;
block_48:
            if (!(M2C_FIELD(arg0_c, u8 *, 0xA4) == 0)) {
                sub_DllField_00005358(M2C_FIELD(arg0_c, u8 ***, 0x70));
                M2C_FIELD(arg0_c, s8 *, 0xA6) = 0;
                {
                    s32 val = 0;
                    sub_DllField_00000328(0x1000A0, val, -1, 0);
                }
                var_r0_2 = 6;
                goto block_54;
            }
        }
        var_r0_2 = 3;
        goto block_54;
sw0_6:
        var_r0_2 = sub_DllField_000BFE58(arg0_c);
        goto block_54;
sw0_4:
        var_r0_2 = sub_DllField_000BFFB0(arg0_c);
        goto block_54;
sw0_7:
        var_r0_2 = sub_DllField_000C0D34(arg0_c);
    }
block_54:
    M2C_FIELD(arg0_c, u8 *, 0x58) = var_r0_2;
    goto block_56;
sw0_8:
    M2C_FIELD(arg0_c, u8 *, 0x58) = sub_DllField_000BFB54(arg0_c);
block_56:
    temp_r0_8 = M2C_FIELD(arg0_c, u8 *, 0x58);
    if (!(temp_r0_8 != 0xB)) {
        var_r0 = 0x58;
        return var_r0;
    }
    if (temp_r0_8 != 0xC) {
        if (temp_r0_8 == 0xE) {
            goto block_77;
        }
        if (temp_r0_8 == 0xD) {
            goto block_81;
        }
        return 0;
sw0_9:
        if (!(sub_DllField_00070880(arg0_c) == 0)) {
            var_r0_2 = 9;
            goto block_54;
        }
        if (!(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x28), u8 *, 0x19) != 0)) {
            if (!(sub_DllField_000C0114(arg0_c) == 0)) {
                var_r0_2 = 8;
                goto block_54;
            }
            goto block_70;
sw0_10:
            if (sub_DllField_00070880(arg0_c) == 0) {
                goto block_70;
            }
            var_r0_2 = 0xA;
            goto block_54;
        }
block_70:
        var_r0_2 = 0xE;
        goto block_54;
    }
    if (sub_DllField_00000550() != 0) {
        temp_r7 = sub_DllField_000005C8(M2C_FIELD(arg0_c, s32 *, 0x60));
        var_r5 = 2;
        if (!(M2C_FIELD(*M2C_FIELD(arg0_c, u8 ***, 0x40), s32 (**)(...), 8)(M2C_FIELD(arg0_c, u8 ***, 0x40)) == 0)) {
            sub_DllField_00005290(&sp20, M2C_FIELD(arg0_c, u8 ***, 0x40));
            sp10 = sp20;
            if (sub_DllField_00000878(M2C_FIELD(arg0_c, s32 *, 0x60), &sp10) == 0) {
                goto block_75;
            }
            var_r5 = sub_DllField_000005D8();
        }
block_75:
        temp_r6_2 = M2C_FIELD(*M2C_FIELD(arg0_c, u8 ***, 0x40), s32 (**)(...), 8)(M2C_FIELD(arg0_c, u8 ***, 0x40));
        sub_DllField_00005290(&sp10, M2C_FIELD(arg0_c, u8 ***, 0x40));
        sp0 = sp10;
        sub_DllField_000055E8(temp_r7, &sp0, var_r5, temp_r6_2);
        sub_DllField_00005620(temp_r7);
        sub_DllField_00003AF0(M2C_FIELD(arg0_c, s32 *, 0x24), 1);
        var_r0 = 0x57;
block_76:
        return var_r0;
block_77:
        sub_DllField_00005148(1);
        sub_DllField_000005C8(M2C_FIELD(arg0_c, s32 *, 0x60));
        sub_DllField_00005628();
        sub_DllField_00003AF0(M2C_FIELD(arg0_c, s32 *, 0x24), 1);
        if (!(M2C_FIELD(arg0_c, s32 *, 0x98) == 0)) {
            if (sub_DllField_00000878(M2C_FIELD(arg0_c, s32 *, 0x60), arg0_c + 0x88) == 0) {
                return 0x54;
            }
            sub_DllField_00000880();
        }
block_80:
        return 0x54;
block_81:
        temp_r1 = sub_DllField_00070880(arg0_c);
        if (!(M2C_FIELD(arg0_c, u8 *, 0xA5) == 0)) {
            if (!(M2C_FIELD(arg0_c, u8 ***, 0x70) == 0)) {
                { s8 *at = &M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x28), s8 *, 0x54); *at  = 0;
             }}
            if (temp_r1 == 0) {
                goto block_86;
            }
        }
    }
block_85:
    return 0;
block_86:
    if (!(M2C_FIELD(arg0_c, u8 ***, 0x6C) == 0)) {
        sub_DllField_000005F8();
        sub_DllField_00003D38();
        temp_r0_9 = M2C_FIELD(arg0_c, u8 ***, 0x6C);
        if (temp_r0_9 == 0) {
            goto block_89;
        }
        M2C_FIELD(*temp_r0_9, s32 (**)(...), 4)(temp_r0_9);
        M2C_FIELD(arg0_c, u8 ***, 0x6C) = 0;
    }
block_89:
    sub_DllField_00005148(1);
    sub_DllField_00003DA8(M2C_FIELD(arg0_c, s32 *, 0x24), 1, 4);
    sub_DllField_000005C8(M2C_FIELD(arg0_c, s32 *, 0x60));
    sub_DllField_00005628();
    sub_DllField_00003AF0(M2C_FIELD(arg0_c, s32 *, 0x24), 1);
    if (!(M2C_FIELD(arg0_c, s32 *, 0x98) == 0)) {
        if (sub_DllField_00000878(M2C_FIELD(arg0_c, s32 *, 0x60), arg0_c + 0x88) == 0) {
            return 0x53;
        }
        sub_DllField_00000880();
    }
block_92:
    return 0x53;
}
