//@flags: fpreg
//! DllBattle:0x0003A630 sub_DllBattle_0003A630
#include "types.h"
#include "InlineCopy.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllBattle_00000240(int, int, int, int);
extern "C" s32 sub_DllBattle_00001038(s32);
extern "C" s32 sub_DllBattle_00001040(u32, f32);
extern "C" s32 sub_DllBattle_0005CCC4(void);
extern "C" s32 sub_DllBattle_0005CCDC(u8 *, int, s32);
extern "C" s32 sub_DllBattle_0005CE68(u8 **);
extern "C" s32 sub_DllBattle_0005CEF0(u8 *, u8 **, int, int, float, float, float, float);
extern "C" s32 sub_DllBattle_0005D04C(u8 *, u8 **, f32 *, f32 *, s32);
extern "C" s32 sub_DllBattle_0005D0E8(u8 *, u8 **, s32 *, f32, f32, s32);
extern "C" u8 **sub_DllBattle_0005D1F0(s32, f32 *, s32);
extern "C" s32 sub_DllBattle_0005D248(u8 **, int, int, int);
extern "C" s32 sub_DllBattle_0005D2A8(f32);
extern "C" s32 sub_DllBattle_0005D3F0(u8 *, u8 **, f32 *, s32 *, s32);
extern "C" s32 sub_DllBattle_0005D48C(...);
extern "C" s32 sub_DllBattle_0005D578(s32, f32, s32);
extern "C" s32 sub_DllBattle_0005D600(u8 ***);
extern "C" s32 sub_DllBattle_0005E740(...);
extern "C" s32 sub_DllBattle_00061A18(u8 *, int, s32);
extern "C" s32 sub_DllBattle_0007413C(f32 *, f32 *);
extern "C" s32 sub_DllBattle_0007428C(u8 **, int, int, int);
extern "C" s32 sub_DllBattle_0007C0D8(u8 *, f32 *);
extern "C" s32 sub_DllBattle_0007C11C(u8 *, s32, int);
extern "C" s32 sub_DllBattle_000D14FC(void);























extern s32 data_DllBattle_000E2FA4;
extern s32 data_DllBattle_00109364;

extern "C" s32 sub_DllBattle_0003A630(u8 *arg0) {
    u8 *arg0_c;
    s32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    s32 sp18;
    s32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    s32 sp30;
    s32 sp38;
    s32 sp3C;
    f32 *temp_r8_2;
    f32 temp_s0;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s1;
    f32 temp_s2;
    f32 var_s0;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_10_c;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_24;
    s32 temp_r0_28;
    s32 temp_r0_30;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    u8 temp_r0_9;
    u8 temp_r5;
    s32 var_r5;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_22;
    u8 **temp_r0_23;
    u8 **temp_r0_25;
    u8 **temp_r0_26;
    u8 **temp_r0_29;
    u8 **temp_r0_31;
    u8 **temp_r0_32;
    u8 **temp_r0_34;
    u8 **temp_r0_35;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_27;
    u8 *temp_r0_2;
    u8 *temp_r0_33;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r1_2;
    s32 *temp_r1_3;
    s32 *temp_r1_4;
    u8 *temp_r4;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    u8 *temp_r5_8;
    u8 *temp_r5_9;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r8;
    s32 *count;
    f32 temp_s0_2;
    u8 *temp_r7_18;
    s32 val;
    u8 **temp_r0_23_in;
    s32 *at_44;
    u8 **temp_r0_44;
    u8 **temp_r0_46;
    arg0_c = arg0;
    count = &M2C_FIELD(temp_r6, s32 *, 0x400);
    temp_r8 = arg0_c + 0x400;
    temp_r6 = arg0_c + 0x400;
    if (M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) != 0xCC8) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0xCC8;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6BC);
    temp_r5 = M2C_FIELD(arg0_c, u8 *, 0x6CC);
    temp_r8_2 = (f32 *)(temp_r8 + 0x2F4);
    if (temp_r0 == 7) {
        goto block_119;
    }
    if (!(temp_r0 > 7)) {
        switch (temp_r0) {
        case 0:
            goto sw1_0;
        case 1:
            goto sw1_1;
        case 2:
            goto sw1_2;
        case 3:
            goto sw1_3;
        case 4:
            goto sw1_4;
        case 5:
            goto sw1_5;
        case 6:
            goto sw1_6;
        default:
            goto block_6;
        }
block_6: ;
    } else {
        if (temp_r0 == 0xB) {
            goto block_131;
        }
        if (!(temp_r0 >= 0xB)) {
            if (temp_r0 == 8) {
                goto block_124;
            }
            if (temp_r0 == 9) {
                goto block_126;
            }
            if (temp_r0 != 0xA) {
                return 0;
            }
            goto block_128;
        }
        if (temp_r0 == 0xC) {
            goto block_135;
        }
        if (temp_r0 == 0xFF) {
            goto block_146;
        }
        if (temp_r0 != 0x100) {
            return 0;
        }
        goto block_149;
sw1_0:
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x60)(arg0_c) == 0) {
            if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *, u8), 0x11C)(arg0_c, temp_r5) == 0) {
                goto block_27;
            }
        }
        sub_DllBattle_0007428C(M2C_FIELD(arg0_c, u8 ***, 0x1A0), 0x1F, 0x19C, 0);
        sub_DllBattle_0007428C(M2C_FIELD(arg0_c, u8 ***, 0x1A0), 0x1F, 0x19D, 0);
block_27:
        M2C_FIELD(arg0_c, s32 *, 0x6BC) = 1;
        goto block_153;
sw1_1:
        if (sub_DllBattle_00001038(M2C_FIELD(*M2C_FIELD(arg0_c, u8 ***, 0x1A0), s32 *, 0xCC)) == 0) {
            goto block_153;
        }
        sub_DllBattle_0005D600(M2C_FIELD(arg0_c, u8 ****, 0x190));
        M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x134)(arg0_c);
        temp_r6_2 = arg0_c + (temp_r5 * 4);
        temp_r0_2 = M2C_FIELD(temp_r6_2, u8 **, 0x100);
        M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *, s32), 0x114)(temp_r0_2, 1);
        temp_r0_3 = M2C_FIELD(temp_r6_2, u8 **, 0x100);
        M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *, s32), 0x118)(temp_r0_3, 0);
        temp_r0_4 = M2C_FIELD(temp_r6_2, u8 **, 0x100);
        M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *, s32, s32), 0x110)(temp_r0_4, 1, 0);
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x64)(arg0_c) != 4) {
            sub_DllBattle_0007C11C(arg0_c, M2C_FIELD(arg0_c, s32 *, 0xD0), 5);
            temp_r0_5 = M2C_FIELD(temp_r6_2, u8 **, 0x100);
            M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 *, s32, f32 *), 0xF4)(temp_r0_5, 0xF, temp_r8_2);
            temp_r1 = arg0_c + 0x400;
            temp_r1_2 = temp_r1 + 0x2F4;
            temp_r0_7 = M2C_FIELD(arg0_c, u8 **, 0x2B0) + 0x1E4;
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x2B0), s32 *, 0x1E4) = (s32) M2C_FIELD(temp_r1, s32 *, 0x2F4);
            CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(temp_r0_7, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r1_2, s32 *, 4));
            M2C_FIELD(M2C_FIELD(((u8 *) (arg0_c + 0x1E4)), u8 **, 0xCC), f32 *, 0x1FC) = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x100), u8 **, 0), f32 (**)(u8 *), 0x50)(M2C_FIELD(temp_r6_2, u8 **, 0x100));
            temp_r0_8 = M2C_FIELD(temp_r6_2, u8 **, 0x100);
            if (M2C_FIELD(temp_r0_8, u8 *, 0x194) == 0) {
                var_s0 = M2C_FIELD(temp_r0_8, f32 *, 0x178);
            } else {
                temp_r0_9 = M2C_FIELD(temp_r0_8, u8 *, 0x17C);
                if (temp_r0_9 == 0) {
                    var_s0 = 0.65f;
                    goto block_37;
                }
                if (temp_r0_9 != 2) {
                    var_s0 = 1.05f;
                    goto block_37;
                }
                var_s0 = 1.2f;
            }
block_37:
            temp_s0 = var_s0 * 2.0f;
            M2C_FIELD(&sp14, Vec3 *, 0).Set(temp_s0, temp_s0, temp_s0);
            if (M2C_FIELD(**M2C_FIELD(arg0_c, u8 ****, 0x190), s32 (**)(...), 0x64)(*M2C_FIELD(arg0_c, u8 ****, 0x190)) == 4) {
                goto block_40;
            }
            if (!(temp_r5 & 1)) {
                goto block_41;
            }
            goto block_42;
block_40:
            if (temp_r5 == 0) {
block_41:
                sp14 = -sp14;
            }
block_42:
            sub_DllBattle_0007C0D8(arg0_c, &sp14);
        } else {
            sub_DllBattle_00061A18(arg0_c, 0, 0);
        }
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x64)(arg0_c) != 4) {
            goto block_46;
        }
        if (temp_r5 == 0) {
block_46:
            switch (temp_r5) {
            case 0:
                goto sw2_0;
            case 1:
                goto sw2_1;
            case 2:
                goto sw2_2;
            case 3:
                goto sw2_3;
            case 4:
                goto sw2_4;
            case 5:
                goto sw2_5;
            default:
                goto block_48;
            }
block_48:
            goto block_82;
sw2_0:
            temp_r0_10 = M2C_FIELD(arg0_c, s32 *, 0x154);
            temp_r0_10_c = temp_r0_10;
            if (temp_r0_10_c != 0) {
                sub_DllBattle_0005D578(temp_r0_10_c, 0.0f, -1);
            }
            var_r0 = M2C_FIELD(arg0_c, s32 *, 0x15C);
            if (var_r0 == 0) {
                goto block_82;
            }
block_58:
            sub_DllBattle_0005D578(var_r0, 0.0f, 1);
            goto block_82;
sw2_1:
            temp_r0_11 = M2C_FIELD(arg0_c, s32 *, 0x158);
            if (temp_r0_11 != 0) {
                sub_DllBattle_0005D578(temp_r0_11, 0.0f, -1);
            }
            var_r0 = M2C_FIELD(arg0_c, s32 *, 0x160);
            if (var_r0 == 0) {
                goto block_82;
            }
            goto block_58;
sw2_2:
            temp_r0_12 = M2C_FIELD(arg0_c, s32 *, 0x154);
            if (temp_r0_12 != 0) {
                sub_DllBattle_0005D578(temp_r0_12, 0.0f, -1);
            }
            temp_r0_13 = M2C_FIELD(arg0_c, s32 *, 0x15C);
            if (temp_r0_13 != 0) {
                s32 kept = -1;
                sub_DllBattle_0005D578(temp_r0_13, 0.0f, kept);
            }
            var_r0_2 = M2C_FIELD(arg0_c, s32 *, 0x164);
            if (var_r0_2 == 0) {
                goto block_82;
            }
block_68:
            sub_DllBattle_0005D578(var_r0_2, 0.0f, -1);
            goto block_82;
sw2_3:
            temp_r0_14 = M2C_FIELD(arg0_c, s32 *, 0x158);
            if (temp_r0_14 != 0) {
                sub_DllBattle_0005D578(temp_r0_14, 0.0f, -1);
            }
            temp_r0_15 = M2C_FIELD(arg0_c, s32 *, 0x160);
            if (temp_r0_15 != 0) {
                sub_DllBattle_0005D578(temp_r0_15, 0.0f, -1);
            }
            var_r0_2 = M2C_FIELD(arg0_c, s32 *, 0x168);
            if (var_r0_2 == 0) {
                goto block_82;
            }
            goto block_68;
sw2_4:
            temp_r0_16 = M2C_FIELD(arg0_c, s32 *, 0x15C);
            if (temp_r0_16 != 0) {
                sub_DllBattle_0005D578(temp_r0_16, 0.0f, 0);
            }
            var_r0_2 = M2C_FIELD(arg0_c, s32 *, 0x164);
            if (var_r0_2 == 0) {
                goto block_82;
            }
            goto block_68;
sw2_5:
            temp_r0_17 = M2C_FIELD(arg0_c, s32 *, 0x160);
            if (temp_r0_17 != 0) {
                sub_DllBattle_0005D578(temp_r0_17, 0.0f, 0);
            }
            var_r0_2 = M2C_FIELD(arg0_c, s32 *, 0x168);
            if (var_r0_2 != 0) {
                goto block_68;
            }
        }
block_82:
        temp_r0_18 = M2C_FIELD(temp_r6_2, u8 **, 0x100);
        M2C_FIELD(M2C_FIELD(temp_r0_18, u8 **, 0), s32 (**)(u8 *, s32), 0xE0)(temp_r0_18, 0x11);
        temp_r0_19 = M2C_FIELD(temp_r6_2, u8 **, 0x100);
        M2C_FIELD(M2C_FIELD(temp_r0_19, u8 **, 0), s32 (**)(u8 *, s32), 0xDC)(temp_r0_19, 0);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x100), u8 **, 0), s32 (**)(f32), 0x10C)(1.0f);
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0xE0)(arg0_c) == 0) {
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *, u8), 0x40)(arg0_c, temp_r5);
            if (M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0x100), u16 *, 0x170) == 0x19) {
                goto block_87;
            }
            sub_DllBattle_0005D48C(arg0_c, temp_r5, 1, 1);
            sub_DllBattle_00001040(temp_r5 >> 1, 0.83f);
        }
block_85:
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x60)(arg0_c) == 0) {
            goto block_88;
block_87:
            sub_DllBattle_0005D48C(arg0_c, temp_r5, 1, 2);
            goto block_85;
block_88:
            if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *, u8), 0x11C)(arg0_c, temp_r5) != 0) {
                goto block_90;
            }
            var_r0_3 = 2;
        } else {
block_90:
            var_r0_3 = 4;
        }
        M2C_FIELD(arg0_c, s32 *, 0x6B8) = 0;
        M2C_FIELD((arg0_c + 0x6B8), s32 *, 4) = var_r0_3;
        goto block_153;
sw1_2:
        temp_r7 = arg0_c + (temp_r5 * 4);
        (*count) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x6B8) + 1);
        if (!((M2C_FIELD(*M2C_FIELD(temp_r7, u8 ***, 0x100), f32 (**)(u8 * *), 0x108)(M2C_FIELD(temp_r7, u8 ***, 0x100)) - 16.0f) >= (f32) (*count))) {
        } else {
            goto block_153;
        }
        M2C_FIELD(&spC, f32 *, 0) = 1.0f;
        M2C_FIELD(&spC, f32 *, 4) = 1.0f;
        M2C_FIELD(&spC, f32 *, 8) = 1.0f;
        M2C_FIELD(&sp18, f32 *, 0) = 0.01f;
        M2C_FIELD(&sp18, f32 *, 4) = 0.01f;
        M2C_FIELD(&sp18, f32 *, 8) = 0.01f;
        temp_r7_18 = temp_r7 + 0x18;
        sub_DllBattle_0005D3F0(M2C_FIELD(arg0_c, u8 **, 0x194), M2C_FIELD(temp_r7_18, u8 ***, 0xE8), &spC, &sp18, 0x10);
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x64)(arg0_c) == 4) {
            if (temp_r5 != 0) {
                goto block_99;
            }
        }
        if (M2C_FIELD(temp_r7, s32 *, 0x154) != 0) {
            sub_DllBattle_0005D2A8(-1.0f);
        }
block_99:
        temp_r0_20 = M2C_FIELD(temp_r7, u8 ***, 0x100);
        M2C_FIELD(*temp_r0_20, s32 (**)(u8 **, s32), 0x11C)(temp_r0_20, 0);
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0xE0)(arg0_c) == 0) {
            val = 0xD0019;
            sub_DllBattle_00000240(val, 0, -1, 0);
        }
        var_r0_4 = 3;
        goto block_114;
sw1_3:
        temp_r5_2 = arg0_c + (temp_r5 * 4);
        (*count) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x6B8) + 1);
        if (!((M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x100), f32 (**)(u8 * *), 0x108)(M2C_FIELD(temp_r5_2, u8 ***, 0x100)) - 2.0f) >= (f32) (*count))) {
        } else {
            goto block_153;
        }
        temp_r0_21 = M2C_FIELD(temp_r5_2, u8 ***, 0x100);
        M2C_FIELD(*temp_r0_21, s32 (**)(u8 **, s32), 0x110)(temp_r0_21, 0);
        temp_r4 = arg0_c + 0x400;
        M2C_FIELD(temp_r4, s32 *, 0x2B8) = 0;
        M2C_FIELD((temp_r4 + 0x2B8), s32 *, 4) = 0xB;
        goto block_153;
sw1_4:
        temp_r7_2 = arg0_c + (temp_r5 * 4);
        (*count) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x6B8) + 1);
        if (!((M2C_FIELD(*M2C_FIELD(temp_r7_2, u8 ***, 0x100), f32 (**)(u8 * *), 0x108)(M2C_FIELD(temp_r7_2, u8 ***, 0x100)) - 40.0f) >= (f32) (*count))) {
        } else {
            goto block_153;
        }
        temp_r1_3 = &data_DllBattle_000E2FA4 + 0xB4;
        sp1C = M2C_FIELD(&data_DllBattle_000E2FA4, s32 *, 0xC0);
        M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&data_DllBattle_000E2FA4, f32 *, 0xB4);
        CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(&sp10, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r1_3, s32 *, 4));
        spC = M2C_FIELD(arg0_c, f32 *, 0xD4);
        sp18 = sub_DllBattle_0005D248(M2C_FIELD(arg0_c, u8 ***, 0x1A0), 0x1F, 0x19C, 0);
        temp_r0_22 = M2C_FIELD(temp_r7_2, u8 ***, 0x100);
        M2C_FIELD(*temp_r0_22, s32 (**)(u8 **, s32, f32 *), 0xF4)(temp_r0_22, 0xF, temp_r8_2);
        temp_r0_23 = sub_DllBattle_0005D1F0(M2C_FIELD(arg0_c, s32 *, 0x2D4), &spC, 0);
        M2C_FIELD(M2C_FIELD(temp_r0_23, u8 **, 0), s32 (**)(u8 **, f32 *), 0xC)(temp_r0_23, temp_r8_2);
        temp_r0_23_in = temp_r0_23;
        M2C_FIELD(M2C_FIELD(temp_r0_23_in, u8 **, 0), s32 (**)(u8 **, s32, s32), 0x44)(temp_r0_23_in, M2C_FIELD(*M2C_FIELD(temp_r7_2, u8 ***, 0x100), s32 (**)(...), 0x3C)(M2C_FIELD(temp_r7_2, u8 ***, 0x100)), 1);
        M2C_FIELD(temp_r0_23, s32 *, 0xBC) = 0x32;
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x64)(arg0_c) == 4) {
            if (temp_r5 != 0) {
                goto block_111;
            }
        }
        if (M2C_FIELD(temp_r7_2, s32 *, 0x154) != 0) {
            sub_DllBattle_0005D2A8(-1.0f);
        }
block_111:
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0xE0)(arg0_c) == 0) {
            sub_DllBattle_00000240(0xD002D, 0, -1, 0);
        }
        var_r0_4 = 5;
block_114:
        M2C_FIELD(arg0_c, s32 *, 0x6BC) = var_r0_4;
        goto block_153;
sw1_5:
        (*count) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x6B8) + 1);
        if (!((M2C_FIELD(*M2C_FIELD(((u8 *) (arg0_c + (temp_r5 * 4))), u8 ***, 0x100), f32 (**)(u8 * *), 0x108)(M2C_FIELD(((u8 *) (arg0_c + (temp_r5 * 4))), u8 ***, 0x100)) - 25.0f) >= (f32) (*count))) {
        } else {
            goto block_153;
        }
        M2C_FIELD(&sp8, f32 *, 0) = 1.0f;
        M2C_FIELD(&sp8, f32 *, 4) = 1.0f;
        M2C_FIELD(&sp8, f32 *, 8) = 1.0f;
        sub_DllBattle_0005D0E8(M2C_FIELD(arg0_c, u8 **, 0x194), M2C_FIELD(((u8 *) (arg0_c + (temp_r5 * 4))), u8 ***, 0x100), &sp8, 0.0f, 1.0f, 0xA);
        var_r0_4 = 6;
        goto block_114;
sw1_6:
        temp_r5_4 = arg0_c + (temp_r5 * 4);
        (*count) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x6B8) + 1);
        if (!((M2C_FIELD(*M2C_FIELD(temp_r5_4, u8 ***, 0x100), f32 (**)(u8 * *), 0x108)(M2C_FIELD(temp_r5_4, u8 ***, 0x100)) - 20.0f) >= (f32) (*count))) {
        } else {
            goto block_153;
        }
        M2C_FIELD(&spC, f32 *, 0) = 1.0f;
        M2C_FIELD(&spC, f32 *, 4) = 1.0f;
        M2C_FIELD(&spC, f32 *, 8) = 1.0f;
        M2C_FIELD(&sp18, f32 *, 0) = 0.01f;
        M2C_FIELD(&sp18, f32 *, 4) = 0.01f;
        M2C_FIELD(&sp18, f32 *, 8) = 0.01f;
        sub_DllBattle_0005D3F0(M2C_FIELD(arg0_c, u8 **, 0x194), M2C_FIELD(temp_r5_4, u8 ***, 0x100), &spC, &sp18, 0xA);
        sub_DllBattle_0005D04C(M2C_FIELD(arg0_c, u8 **, 0x194), M2C_FIELD(temp_r5_4, u8 ***, 0x100), M2C_FIELD(*M2C_FIELD(temp_r5_4, u8 ***, 0x100), f32 *(**)(...), 8)(M2C_FIELD(temp_r5_4, u8 ***, 0x100)), temp_r8_2, 0xA);
        var_r0_4 = 7;
        goto block_114;
block_119:
        (*count) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x6B8) + 1);
        temp_r0_24 = (*count);
        if (!((M2C_FIELD(*M2C_FIELD((arg0_c + (temp_r5 * 4)), u8 ***, 0x100), f32 (**)(u8 * *), 0x108)(M2C_FIELD((arg0_c + (temp_r5 * 4)), u8 ***, 0x100)) - 16.0f) >= (f32) temp_r0_24)) {
            if (temp_r0_24 <= 0x19) {
                goto block_153;
            }
            if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0xE0)(arg0_c) == 0) {
                sub_DllBattle_00000240(0xD0019, 0, -1, 0);
            }
            var_r0_4 = 8;
            goto block_114;
block_124:
            temp_r5_5 = arg0_c + (temp_r5 * 4);
            (*count) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x6B8) + 1);
            if (!((M2C_FIELD(*M2C_FIELD(temp_r5_5, u8 ***, 0x100), f32 (**)(u8 * *), 0x108)(M2C_FIELD(temp_r5_5, u8 ***, 0x100)) - 10.0f) >= (f32) (*count))) {
            } else {
                goto block_153;
            }
            temp_r0_25 = M2C_FIELD(temp_r5_5, u8 ***, 0x100);
            M2C_FIELD(*temp_r0_25, s32 (**)(u8 **, s32), 0x110)(temp_r0_25, 0);
            temp_r1_4 = &data_DllBattle_000E2FA4 + 0xC8;
            sp3C = M2C_FIELD(&data_DllBattle_000E2FA4, s32 *, 0xD4);
            M2C_FIELD(&sp30, f32 *, 0) = M2C_FIELD(&data_DllBattle_000E2FA4, s32 *, 0xC8);
            CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(&sp30, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r1_4, s32 *, 4));
            sp2C = M2C_FIELD(arg0_c, f32 *, 0xD4);
            sp38 = sub_DllBattle_0005D248(M2C_FIELD(arg0_c, u8 ***, 0x1A0), 0x1F, 0x19D, 0);
            temp_r0_26 = sub_DllBattle_0005D1F0(M2C_FIELD(arg0_c, s32 *, 0x2D4), &sp2C, 0);
            M2C_FIELD(M2C_FIELD(temp_r0_26, u8 **, 0), s32 (**)(u8 **, f32 *), 0xC)(temp_r0_26, temp_r8_2);
            M2C_FIELD(temp_r0_26, s32 *, 0xBC) = 0x1E;
            M2C_FIELD(&spC, Vec3 *, 0).Set(0.0f, 0.0f, -500.0f);
            temp_r0_44 = M2C_FIELD(temp_r5_5, u8 ***, 0x100);
            temp_r0_27 = M2C_FIELD(*temp_r0_44, u8 *(**)(u8 **), 0x3C)(temp_r0_44);
            temp_r0_46 = M2C_FIELD(temp_r5_5, u8 ***, 0x100);
            temp_s18 = M2C_FIELD(temp_r0_27, f32 *, 0) * 2.0f;
            temp_s17 = M2C_FIELD(temp_r0_27, f32 *, 4) * 2.0f;
            temp_s16 = M2C_FIELD(temp_r0_27, f32 *, 8) * 2.0f;
            M2C_FIELD(*M2C_FIELD(temp_r5_5, u8 ***, 0x100), s32 (**)(...), 0x50)(M2C_FIELD(temp_r5_5, u8 ***, 0x100));
            sub_DllBattle_0007413C(&spC, &sp14);
            temp_s2 = spC * temp_s18;
            spC = temp_s2;
            temp_s1 = sp10 * temp_s17;
            sp10 = temp_s1;
            temp_s0_2 = sp14 * temp_s16;
            sp14 = temp_s0_2;
            sp20 = M2C_FIELD(temp_r8, f32 *, 0x2F4) + temp_s2;
            sp24 = M2C_FIELD(temp_r8_2, f32 *, 4) + temp_s1;
            sp28 = M2C_FIELD(temp_r8_2, f32 *, 8) + temp_s0_2;
            sub_DllBattle_0005D04C(M2C_FIELD(arg0_c, u8 **, 0x194), temp_r0_26, temp_r8_2, &sp20, 0x1E);
            sub_DllBattle_0005CEF0(M2C_FIELD(arg0_c, u8 **, 0x194), temp_r0_26, 0x1E, 1, 1e+02f, 1e+02f, 0.0f, 126.0f);
            M2C_FIELD(arg0_c, s32 *, 0x4) = 0;
            {
                at_44 = &M2C_FIELD((arg0_c + 0x6B8), s32 *, 4);
                *at_44 = 9;
            }
            goto block_153;
block_126:
            temp_r0_28 = M2C_FIELD(arg0_c, s32 *, 0x6B8) + 1;
            (*count) = temp_r0_28;
            if (temp_r0_28 <= 0xA) {
                goto block_153;
            }
            temp_r0_29 = M2C_FIELD((arg0_c + (temp_r5 * 4)), u8 ***, 0x100);
            M2C_FIELD(*temp_r0_29, s32 (**)(u8 **, s32), 0x110)(temp_r0_29, 0);
            M2C_FIELD(arg0_c, s32 *, 0x6BC) = 0xA;
            goto block_153;
block_128:
            temp_r0_30 = M2C_FIELD(arg0_c, s32 *, 0x6B8) + 1;
            (*count) = temp_r0_30;
            if (!(temp_r0_30 <= 0x23)) {
                M2C_FIELD(arg0_c, s32 *, 0x6BC) = 0xB;
            }
            goto block_153;
block_131:
            (*count) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x6B8) + 1);
            if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x194), s32 *, 0x3C) != 0) {
                goto block_153;
            }
            temp_r5_6 = arg0_c + (temp_r5 * 4);
            M2C_FIELD(*M2C_FIELD(temp_r5_6, u8 ***, 0x100), s32 (**)(...), 0xD4)(M2C_FIELD(temp_r5_6, u8 ***, 0x100));
            temp_r0_31 = M2C_FIELD(temp_r5_6, u8 ***, 0x154);
            if (temp_r0_31 != 0) {
                M2C_FIELD(*temp_r0_31, s32 (**)(...), 0xD4)(temp_r0_31);
            }
            var_r0_4 = 0xC;
            goto block_114;
block_135:
            if (M2C_FIELD(arg0_c, u8 *, 0x94) == 0) {
                goto block_153;
            }
            sub_DllBattle_0005CE68(M2C_FIELD(arg0_c, u8 ***, 0x1A0));
            temp_r5_7 = arg0_c + (temp_r5 * 4);
            M2C_FIELD(*M2C_FIELD(temp_r5_7, u8 ***, 0x100), s32 (**)(...), 0xC4)(M2C_FIELD(temp_r5_7, u8 ***, 0x100));
            temp_r0_32 = M2C_FIELD(temp_r5_7, u8 ***, 0x154);
            if (temp_r0_32 != 0) {
                M2C_FIELD(*temp_r0_32, s32 (**)(...), 0xC4)(temp_r0_32);
            }
            sub_DllBattle_0005E740((u8 ***)((u8 *)(M2C_FIELD(arg0_c, u8 ****, 0x190)) + 0x288));
            sub_DllBattle_0005CCDC(arg0_c, 0, 0);
            sub_DllBattle_00061A18(arg0_c, 0, 0);
            if (M2C_FIELD(arg0_c, s32 *, 0xC) != 0) {
                if (sub_DllBattle_000D14FC() != 0) {
                    return 1;
                }
                var_r5 = 0;
                if ((s32) M2C_FIELD(arg0_c, s32 *, 0x2C8) <= 0) {
                    return 1;
                }
loop_141:
                M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *, u8), 0x40)(arg0_c, var_r5);
                if (sub_DllBattle_0005CCC4() == 0) {
                    temp_r0_33 = M2C_FIELD((arg0_c + (var_r5 * 4)), u8 **, 0x100);
                    if (M2C_FIELD(temp_r0_33, u8 *, 0x192) != 0) {
                        goto block_144;
                    }
                    M2C_FIELD(M2C_FIELD(temp_r0_33, u8 **, 0), s32 (**)(u8 *, s32), 0x114)(temp_r0_33, 1);
                }
block_144:
                var_r5 += 1;
                if ((s32) M2C_FIELD(arg0_c, s32 *, 0x2C8) > (s32) var_r5) {
                    goto loop_141;
                }
            }
block_145:
            return 1;
block_146:
            temp_r5_8 = arg0_c + (temp_r5 * 4);
            M2C_FIELD(*M2C_FIELD(temp_r5_8, u8 ***, 0x100), s32 (**)(...), 0xD4)(M2C_FIELD(temp_r5_8, u8 ***, 0x100));
            temp_r0_34 = M2C_FIELD(temp_r5_8, u8 ***, 0x154);
            if (temp_r0_34 != 0) {
                M2C_FIELD(*temp_r0_34, s32 (**)(...), 0xD4)(temp_r0_34);
            }
            M2C_FIELD((arg0_c + 0x400), s32 *, 0x2BC) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x6BC) + 1);
            goto block_153;
block_149:
            if (M2C_FIELD(arg0_c, u8 *, 0x94) == 0) {
                goto block_153;
            }
            temp_r5_9 = arg0_c + (temp_r5 * 4);
            M2C_FIELD(*M2C_FIELD(temp_r5_9, u8 ***, 0x100), s32 (**)(...), 0xC4)(M2C_FIELD(temp_r5_9, u8 ***, 0x100));
            temp_r0_35 = M2C_FIELD(temp_r5_9, u8 ***, 0x154);
            if (temp_r0_35 != 0) {
                M2C_FIELD(*temp_r0_35, s32 (**)(...), 0xC4)(temp_r0_35);
            }
            sub_DllBattle_00061A18(arg0_c, 0, 0);
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0x134)(arg0_c);
            return 1;
        }
    }
block_153:
    return 0;
}
