//! DllBattle:0x00043C7C sub_DllBattle_00043C7C
#include "types.h"
#include "MathTypes.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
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


#undef M2C_BITWISE
template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
extern "C" s32 sub_DllBattle_00000240(int, int, int, int);
extern "C" s32 sub_DllBattle_00001038(s32);
extern "C" s32 sub_DllBattle_0005CCDC(u8 *, int, s32);
extern "C" s32 sub_DllBattle_0005CE68(u8 **);
extern "C" s32 sub_DllBattle_0005CEF0(u8 *, u8 **, int, int, float, float, float, float);
extern "C" s32 sub_DllBattle_0005D04C(u8 *, u8 **, s32 *, s32 *);
extern "C" s32 sub_DllBattle_0005D0E8(u8 *, s32, f32 *, f32, f32);
extern "C" u8 **sub_DllBattle_0005D1F0(s32, M2C_UNK32 *, int);
extern "C" s32 sub_DllBattle_0005D248(u8 **, int, int, int);
extern "C" s32 sub_DllBattle_0005D2A8(f32);
extern "C" s32 sub_DllBattle_0005D3F0(u8 *, u8 **, f32 *, M2C_UNK32 *);
extern "C" s32 sub_DllBattle_0005D578(s32, f32, s32);
extern "C" s32 sub_DllBattle_0005D954(u8 *, int);
extern "C" s32 sub_DllBattle_0005E0A8(u8 *, s32);
extern "C" s32 sub_DllBattle_000616C4(u8 *, f32 *, s32 *, f32, s32);
extern "C" s32 sub_DllBattle_00061A18(u8 *, int, int = 0);
extern "C" s32 sub_DllBattle_0007413C(f32 *, s32 *);
extern "C" s32 sub_DllBattle_0007428C(u8 **, int, int, int);


















extern s32 data_DllBattle_000E2FA4;
extern s32 data_DllBattle_00109364;

static __forceinline void Call1(u8 * a0, u8 ** const &a1, f32 * a2, M2C_UNK32 *const &a3) { sub_DllBattle_0005D3F0(a0, a1, a2, a3); }
static __forceinline u8 ** Step1(u8 *arg0, M2C_UNK32 &sp0, f32 &sp4, s32 &spC, s32 *temp_r8_2, u8 *temp_r0_10, u8 *temp_r7) {
    u8 **temp_r0_11;
    s32 *temp_sl;
    u8 **temp_r0_12;
    if (temp_r0_10 != 0) {
        sub_DllBattle_0005D2A8(-1.0f);
    }
    temp_sl = &data_DllBattle_000E2FA4 + 0xDC;
    M2C_FIELD(&sp4, Vec4 *, 0) = M2C_FIELD(&data_DllBattle_000E2FA4, Vec4 *, 0xDC);
    sp0 = M2C_FIELD(arg0, M2C_UNK32 *, 0xD4);
    spC = sub_DllBattle_0005D248(M2C_FIELD(arg0, u8 ***, 0x1A0), 0x1F, 0x19C, 0);
    temp_r0_11 = M2C_FIELD(temp_r7, u8 ***, 0x100);
    M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32, s32 *), 0xF4)(temp_r0_11, 0xF, temp_r8_2);
    temp_r0_12 = sub_DllBattle_0005D1F0(M2C_FIELD(arg0, s32 *, 0x2D4), &sp0, 0);
    return temp_r0_12;
}
static __forceinline void Step2(u8 *arg0) {
    if (!(reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf56() != 0)) {
        sub_DllBattle_00000240(0xD002D, 0, -1, 0);
    }
}
extern "C" s32 sub_DllBattle_00043C7C(u8 *arg0) {
    u8 * arg0_self = arg0;
    __align(8) M2C_UNK32 sp0;
    f32 sp4;
    f32 sp8;
    s32 spC;
    /* compiler-managed */
    __align(8) M2C_UNK32 sp10;
    s32 sp14;
    s32 sp1C;
    f32 sp20;
    s32 sp24;
    s32 *temp_r0_13;
    s32 *temp_r8_2;
    f32 temp_s0;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s1;
    f32 temp_s2;
    s32 temp_r0_19;
    s32 temp_r0_20;
    s32 temp_r0_21;
    s32 temp_r0_22;
    s32 temp_r0_23;
    s32 temp_r0_24;
    s32 temp_r0_25;
    s32 temp_r0_26;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 var_r0;
    s32 var_r0_2;
    u8 temp_r5;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_28;
    u8 **temp_r0_29;
    u8 **temp_r0_30;
    u8 **temp_r5_6;
    u8 **var_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_16;
    u8 *temp_r0_27;
    u8 *temp_r4;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_7;
    u8 *temp_r5_8;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r8;
    s32 *temp_sl;
    s32 *temp_sl_2;
    if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) == 0xEFC)) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0xEFC;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x6BC);
    temp_r5 = M2C_FIELD(arg0, u8 *, 0x6CC);
    temp_r0 = arg0 + 0x400;
    if (temp_r1 == 8) {
        goto block_93;
    }
    if (!(temp_r1 >= 8)) {
        temp_r8 = arg0 + 0x400;
        temp_r8_2 = (s32 *)(temp_r8 + 0x2F4);
        switch (temp_r1) {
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
        case 7:
            goto sw1_7;
        default:
            goto block_6;
        }
block_6:
    } else {
        if (temp_r1 != 0x66) {
        } else {
            goto block_146;
        }
        if (!(temp_r1 >= 0x66)) {
            switch (temp_r1) {
            case 9:
                goto block_97;
            case 10:
                goto block_101;
            case 100:
                goto block_103;
            case 101:
                break;
            default:
                return 0;
            }
            goto block_140;
        }
        switch (temp_r1) {
        case 103:
            goto block_152;
        case 255:
            goto block_156;
        case 256:
            break;
        default:
            goto block_162;
        }
        goto block_158;
sw1_0:
        if (!(reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf24() != 0)) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u8), 0x11C)(arg0, temp_r5) == 0) {
                goto block_29;
            }
        }
        sub_DllBattle_0007428C(M2C_FIELD(arg0, u8 ***, 0x1A0), 0x1F, 0x19C, 0);
        sub_DllBattle_0007428C(M2C_FIELD(arg0, u8 ***, 0x1A0), 0x1F, 0x19D, 0);
block_29:
        M2C_FIELD(arg0, s32 *, 0x6BC) = 1;
        goto block_162;
sw1_1:
        if (sub_DllBattle_00001038(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x1A0), s32 *, 0xCC)) == 0) {
            goto block_162;
        }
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
            goto block_33;
        }
block_33:
        goto block_96;
sw2_0:
        { s32 rc = M2C_FIELD(arg0, s32 *, 0x154); temp_r0_2 = rc; }
        if (!(temp_r0_2 == 0)) {
            sub_DllBattle_0005D578(temp_r0_2, 0.0f, -1);
        }
        var_r0 = M2C_FIELD(arg0, s32 *, 0x15C);
        if (var_r0 == 0) {
            goto block_96;
        }
        goto block_119;
sw2_1:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x158);
        if (!(temp_r0_3 == 0)) {
            sub_DllBattle_0005D578(temp_r0_3, 0.0f, -1);
        }
        var_r0 = M2C_FIELD(arg0, s32 *, 0x160);
        if (var_r0 == 0) {
            goto block_96;
        }
        goto block_119;
sw2_2:
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x154);
        if (!(temp_r0_4 == 0)) {
            sub_DllBattle_0005D578(temp_r0_4, 0.0f, -1);
        }
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x15C);
        if (!(temp_r0_5 == 0)) {
            sub_DllBattle_0005D578(temp_r0_5, 0.0f, -1);
        }
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x164);
        if (var_r0_2 == 0) {
            goto block_96;
        }
        goto block_139;
sw2_3:
        temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x158);
        if (!(temp_r0_6 == 0)) {
            sub_DllBattle_0005D578(temp_r0_6, 0.0f, -1);
        }
        temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x160);
        if (!(temp_r0_7 == 0)) {
            sub_DllBattle_0005D578(temp_r0_7, 0.0f, -1);
        }
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x168);
        if (var_r0_2 == 0) {
            goto block_96;
        }
        goto block_139;
sw2_4:
        temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x15C);
        if (!(temp_r0_8 == 0)) {
            sub_DllBattle_0005D578(temp_r0_8, 0.0f, 0);
        }
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x164);
        if (var_r0_2 == 0) {
            goto block_96;
        }
        goto block_139;
sw2_5:
        temp_r0_9 = M2C_FIELD(arg0, s32 *, 0x160);
        if (!(temp_r0_9 == 0)) {
            sub_DllBattle_0005D578(temp_r0_9, 0.0f, 0);
        }
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x168);
        if (var_r0_2 == 0) {
            goto block_96;
        }
        goto block_139;
sw1_2:
        temp_r7 = arg0 + (temp_r5 * 4);
        temp_r0_10 = M2C_FIELD(temp_r7, u8 **, 0x154);
        if (!(temp_r0_10 == 0)) {
            if (M2C_FIELD(temp_r0_10, s32 *, 0x170) == 0) {
                goto block_71;
            }
        } else {
block_71:
            goto block_74;
        }
        if (M2C_FIELD(temp_r0_10, f32 *, 0x168) != M2C_FIELD(temp_r0_10, f32 *, 0x160)) {
            goto block_162;
        }
        if (M2C_FIELD(temp_r0_10, f32 *, 0x16C) != M2C_FIELD(temp_r0_10, f32 *, 0x164)) {
            goto block_162;
        }
block_74:
        temp_r0_12 = Step1(arg0, sp0, sp4, spC, temp_r8_2, temp_r0_10, temp_r7);
        M2C_FIELD(M2C_FIELD(temp_r0_12, u8 **, 0), s32 (**)(u8 **, s32 *), 0xC)(temp_r0_12, temp_r8_2);
        M2C_FIELD(M2C_FIELD(temp_r0_12, u8 **, 0), s32 (**)(u8 **, s32, s32), 0x44)(temp_r0_12, M2C_FIELD(*M2C_FIELD(temp_r7, u8 ***, 0x100), s32 (**)(...), 0x3C)(M2C_FIELD(temp_r7, u8 ***, 0x100)), 1);
        M2C_FIELD(temp_r0_12, s32 *, 0xBC) = 0x32;
        Step2(arg0);
        M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
        goto block_96;
sw1_3:
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x6B8) + 1;
        M2C_FIELD(temp_r0, s32 *, 0x2B8) = temp_r1_2;
        if (temp_r1_2 < 0xF) {
            goto block_162;
        }
        M2C_FIELD(&sp4, f32 *, 0) = 1.0f;
        M2C_FIELD(&sp4, f32 *, 4) = 1.0f;
        M2C_FIELD(&sp4, M2C_UNK32 *, 8) = 0x3F800000;
        sp0 = 0xA;
        u8 * arg0_361 = M2C_FIELD(arg0, u8 **, 0x194);
        sub_DllBattle_0005D0E8(arg0_361, M2C_FIELD((arg0 + (temp_r5 * 4)), s32 *, 0x100), &sp4, 0.0f, 1.0f);
        goto block_96;
sw1_4:
        temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x6B8) + 1;
        M2C_FIELD(temp_r0, s32 *, 0x2B8) = temp_r1_3;
        if (temp_r1_3 < 0x14) {
            goto block_162;
        }
        M2C_FIELD(&sp4, f32 *, 0) = 1.0f;
        M2C_FIELD(&sp4, f32 *, 4) = 1.0f;
        M2C_FIELD(&sp4, M2C_UNK32 *, 8) = 0x3F800000;
        M2C_FIELD(&sp10, f32 *, 0) = 0.01f;
        M2C_FIELD(&sp10, f32 *, 4) = 0.01f;
        M2C_FIELD(&sp10, f32 *, 8) = 0.01f;
        temp_r5_2 = arg0 + (temp_r5 * 4);
        sp0 = 0xA;
        Call1(M2C_FIELD(arg0, u8 **, 0x194), M2C_FIELD(temp_r5_2, u8 ***, 0x100), &sp4, &sp10);
        { u8 ** ha = M2C_FIELD(temp_r5_2, u8 ***, 0x100); temp_r0_13 = M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x100), s32 *(**)(...), 8)(ha); }
        sp0 = 0xA;
        sub_DllBattle_0005D04C(M2C_FIELD(arg0, u8 **, 0x194), M2C_FIELD(temp_r5_2, u8 ***, 0x100), temp_r0_13, temp_r8_2);
        goto block_96;
sw1_5:
        temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x6B8) + 1;
        M2C_FIELD(temp_r0, s32 *, 0x2B8) = temp_r1_4;
        if (temp_r1_4 < 0x18) {
            goto block_162;
        }
        u8 * arg0_in = arg0;
        if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0_in)->vf56() != 0) {
            goto block_96;
        }
        const s32 &k = 0xD0018;
        const s32 &k_2 = 0;
        const s32 &k_3 = -1;
        const s32 &k_4 = 0;
        sub_DllBattle_00000240(k, k_2, k_3, k_4);
        goto block_96;
sw1_6:
        temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x6B8) + 1;
        M2C_FIELD(temp_r0, s32 *, 0x2B8) = temp_r1_5;
        if (temp_r1_5 < 0x1E) {
            goto block_162;
        }
        temp_r5_3 = arg0 + (temp_r5 * 4);
        temp_r0_14 = M2C_FIELD(temp_r5_3, u8 ***, 0x100);
        const s32 &k_8 = 0;
        M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, s32), 0x110)(temp_r0_14, k_8);
        temp_sl_2 = &data_DllBattle_000E2FA4 + 0xF0;
        f32 word0 = (f32) (M2C_FIELD(&data_DllBattle_000E2FA4, s32 *, 0xF0));
        f32 word1 = (f32) (M2C_FIELD(temp_sl_2, f32 *, 4));
        s32 word2 = (s32) ((s32) M2C_FIELD(temp_sl_2, s32 *, 8));
        s32 word3 = (s32) ((s32) M2C_FIELD(temp_sl_2, s32 *, 0xC));
        M2C_FIELD(&sp14, f32 *, 0) = word0;
        M2C_FIELD(&sp14, f32 *, 4) = word1;
        M2C_FIELD(&sp14, s32 *, 8) = word2;
        M2C_FIELD(&sp14, s32 *, 0xC) = word3;
        sp10 = M2C_FIELD(arg0, M2C_UNK32 *, 0xD4);
        const s32 &k_5 = 0x1F;
        const s32 &k_6 = 0x19D;
        const s32 &k_7 = 0;
        sp1C = sub_DllBattle_0005D248(M2C_FIELD(arg0, u8 ***, 0x1A0), k_5, k_6, k_7);
        temp_r0_15 = sub_DllBattle_0005D1F0(M2C_FIELD(arg0, s32 *, 0x2D4), &sp10, 0);
        M2C_FIELD(M2C_FIELD(temp_r0_15, u8 **, 0), s32 (**)(u8 **, s32 *), 0xC)(temp_r0_15, temp_r8_2);
        M2C_FIELD(temp_r0_15, s32 *, 0xBC) = 0x1E;
        M2C_FIELD(&sp4, Vec3 *, 0).Set(0.0f, 0.0f, -5e+02f);
        temp_r0_16 = M2C_FIELD(*M2C_FIELD(temp_r5_3, u8 ***, 0x100), u8 *(**)(...), 0x3C)(M2C_FIELD(temp_r5_3, u8 ***, 0x100));
        temp_s17 = M2C_FIELD(temp_r0_16, f32 *, 0) * 2.0f;
        temp_s18 = M2C_FIELD(temp_r0_16, f32 *, 4) * 2.0f;
        temp_s16 = M2C_FIELD(temp_r0_16, f32 *, 8) * 2.0f;
        M2C_FIELD(*M2C_FIELD(temp_r5_3, u8 ***, 0x100), s32 (**)(...), 0x50)(M2C_FIELD(temp_r5_3, u8 ***, 0x100));
        sub_DllBattle_0007413C(&sp4, &spC);
        temp_s0 = sp4 * temp_s17;
        sp4 = temp_s0;
        temp_s1 = sp8 * temp_s18;
        sp8 = temp_s1;
        temp_s2 = M2C_BITWISE(f32, spC) * temp_s16;
        spC = temp_s2;
        M2C_FIELD(&sp24, f32 *, 0) = (f32) (M2C_FIELD(temp_r8, f32 *, 0x2F4) + temp_s0);
        M2C_FIELD(&sp24, f32 *, 4) = (f32) (M2C_FIELD(temp_r8_2, f32 *, 4) + temp_s1);
        M2C_FIELD(&sp24, f32 *, 8) = (f32) (M2C_FIELD(temp_r8_2, f32 *, 8) + temp_s2);
        sp0 = 0x1E;
        sub_DllBattle_0005D04C(M2C_FIELD(arg0_self, u8 **, 0x194), temp_r0_15, temp_r8_2, &sp24);
        sub_DllBattle_0005CEF0(M2C_FIELD(arg0, u8 **, 0x194), temp_r0_15, 0x1E, 1, 1e+02f, 1e+02f, 0.0f, 126.0f);
        goto block_96;
sw1_7:
        temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x6B8) + 1;
        M2C_FIELD(temp_r0, s32 *, 0x2B8) = temp_r1_6;
        if (temp_r1_6 <= 0x41) {
            goto block_162;
        }
        temp_r0_17 = M2C_FIELD((arg0 + (temp_r5 * 4)), u8 ***, 0x100);
        M2C_FIELD(*temp_r0_17, s32 (**)(u8 **, s32), 0x110)(temp_r0_17, 0);
        goto block_96;
block_93:
        temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x6B8) + 1;
        M2C_FIELD(temp_r0, s32 *, 0x2B8) = temp_r1_7;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x194), s32 *, 0x3C) == 0) {
            if (temp_r1_7 <= 0x3C) {
                goto block_162;
            }
            temp_r5_4 = arg0 + (temp_r5 * 4);
            M2C_FIELD(*M2C_FIELD(temp_r5_4, u8 ***, 0x100), s32 (**)(...), 0xD4)(M2C_FIELD(temp_r5_4, u8 ***, 0x100));
            var_r0_3 = M2C_FIELD(temp_r5_4, u8 ***, 0x154);
            if (var_r0_3 == 0) {
block_96:
                M2C_FIELD((arg0 + 0x400), s32 *, 0x2BC) = (s32) (M2C_FIELD(arg0, s32 *, 0x6BC) + 1);
                goto block_162;
block_97:
                if (M2C_FIELD(arg0, u8 *, 0x94) == 0) {
                    goto block_162;
                }
                sub_DllBattle_0005CE68(M2C_FIELD(arg0, u8 ***, 0x1A0));
                temp_r5_5 = arg0 + (temp_r5 * 4);
                M2C_FIELD(*M2C_FIELD(temp_r5_5, u8 ***, 0x100), s32 (**)(...), 0xC4)(M2C_FIELD(temp_r5_5, u8 ***, 0x100));
                temp_r0_18 = M2C_FIELD(temp_r5_5, u8 ***, 0x154);
                if (!(temp_r0_18 == 0)) {
                    M2C_FIELD(*temp_r0_18, s32 (**)(...), 0xC4)(temp_r0_18);
                }
                sub_DllBattle_0005CCDC(arg0, 0, 0);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, f32 *, s32 *, f32 *), 0x140)(arg0, &sp8, &sp14, &sp20);
                sp0 = 0;
                sp4 = 0.0f;
                sub_DllBattle_000616C4(M2C_FIELD(arg0, u8 **, 0x194), &sp8, &sp14, sp20, 0xF);
                goto block_96;
block_101:
                if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x194), s32 *, 0x3C) != 0) {
                    goto block_162;
                }
                return 1;
block_103:
                sub_DllBattle_0005E0A8(arg0, M2C_FIELD(arg0, s32 *, 0x6E4));
                switch (temp_r5) {
                case 0:
                    goto sw3_0;
                case 1:
                    goto sw3_1;
                case 2:
                    goto sw3_2;
                case 3:
                    goto sw3_3;
                case 4:
                    goto sw3_4;
                case 5:
                    goto sw3_5;
                default:
                    goto block_105;
                }
block_105:
                goto block_96;
sw3_0:
                temp_r0_19 = M2C_FIELD(arg0, s32 *, 0x154);
                if (!(temp_r0_19 == 0)) {
                    sub_DllBattle_0005D578(temp_r0_19, 0.0f, -1);
                }
                var_r0 = M2C_FIELD(arg0, s32 *, 0x15C);
                if (var_r0 == 0) {
                    goto block_96;
                }
                goto block_119;
sw3_1:
                temp_r0_20 = M2C_FIELD(arg0, s32 *, 0x158);
                if (!(temp_r0_20 == 0)) {
                    sub_DllBattle_0005D578(temp_r0_20, 0.0f, -1);
                }
                var_r0 = M2C_FIELD(arg0, s32 *, 0x160);
                if (var_r0 == 0) {
                    goto block_96;
                }
block_119:
                sub_DllBattle_0005D578(var_r0, 0.0f, 1);
                goto block_96;
sw3_2:
                temp_r0_21 = M2C_FIELD(arg0, s32 *, 0x154);
                if (!(temp_r0_21 == 0)) {
                    sub_DllBattle_0005D578(temp_r0_21, 0.0f, -1);
                }
                temp_r0_22 = M2C_FIELD(arg0, s32 *, 0x15C);
                if (!(temp_r0_22 == 0)) {
                    sub_DllBattle_0005D578(temp_r0_22, 0.0f, -1);
                }
                var_r0_2 = M2C_FIELD(arg0, s32 *, 0x164);
                if (var_r0_2 == 0) {
                    goto block_96;
                }
                goto block_139;
sw3_3:
                temp_r0_23 = M2C_FIELD(arg0, s32 *, 0x158);
                if (!(temp_r0_23 == 0)) {
                    sub_DllBattle_0005D578(temp_r0_23, 0.0f, -1);
                }
                temp_r0_24 = M2C_FIELD(arg0, s32 *, 0x160);
                if (!(temp_r0_24 == 0)) {
                    sub_DllBattle_0005D578(temp_r0_24, 0.0f, -1);
                }
                var_r0_2 = M2C_FIELD(arg0, s32 *, 0x168);
                if (var_r0_2 == 0) {
                    goto block_96;
                }
                goto block_139;
sw3_4:
                temp_r0_25 = M2C_FIELD(arg0, s32 *, 0x15C);
                if (!(temp_r0_25 == 0)) {
                    sub_DllBattle_0005D578(temp_r0_25, 0.0f, 0);
                }
                var_r0_2 = M2C_FIELD(arg0, s32 *, 0x164);
                if (var_r0_2 == 0) {
                    goto block_96;
                }
                goto block_139;
sw3_5:
                temp_r0_26 = M2C_FIELD(arg0, s32 *, 0x160);
                if (!(temp_r0_26 == 0)) {
                    sub_DllBattle_0005D578(temp_r0_26, 0.0f, 0);
                }
                var_r0_2 = M2C_FIELD(arg0, s32 *, 0x168);
                if (var_r0_2 == 0) {
                    goto block_96;
                }
block_139:
                sub_DllBattle_0005D578(var_r0_2, 0.0f, -1);
                goto block_96;
block_140:
                if (sub_DllBattle_0005D954(arg0, 0) == 0) {
                    goto block_162;
                }
                temp_r0_27 = M2C_FIELD((arg0 + (temp_r5 * 4)), u8 **, 0x154);
                if (temp_r0_27 == 0) {
                    goto block_96;
                }
                if (!(M2C_FIELD(temp_r0_27, s32 *, 0x170) == 0)) {
                    if (M2C_FIELD(temp_r0_27, f32 *, 0x168) != M2C_FIELD(temp_r0_27, f32 *, 0x160)) {
                        goto block_162;
                    }
                    if (M2C_FIELD(temp_r0_27, f32 *, 0x16C) != M2C_FIELD(temp_r0_27, f32 *, 0x164)) {
                        goto block_162;
                    }
                }
                sub_DllBattle_0005D2A8(-1.0f);
                goto block_96;
block_146:
                temp_r7_2 = arg0 + (temp_r5 * 4);
                temp_r5_6 = M2C_FIELD(temp_r7_2, u8 ***, 0x154);
                if (!(temp_r5_6 == 0)) {
                    if (M2C_FIELD(temp_r5_6, u8 ***, 0xF4) == 0) {
                        goto block_150;
                    }
                    if (M2C_FIELD(M2C_FIELD(temp_r5_6, u8 **, 0), s32 (**)(u8 **), 0x7C)(temp_r5_6) == 0) {
                        goto block_150;
                    }
                    temp_r0_28 = M2C_FIELD(temp_r5_6, u8 ***, 0xF4);
                    if (M2C_FIELD(*temp_r0_28, s32 (**)(u8 **, s32), 0xF8)(temp_r0_28, 0) == 0) {
                        goto block_162;
                    }
                }
block_150:
                M2C_FIELD(*M2C_FIELD(temp_r7_2, u8 ***, 0x100), s32 (**)(...), 0xD4)(M2C_FIELD(temp_r7_2, u8 ***, 0x100));
                var_r0_3 = M2C_FIELD(temp_r7_2, u8 ***, 0x154);
                if (var_r0_3 == 0) {
                    goto block_96;
                }
                goto block_157;
block_152:
                if (M2C_FIELD(arg0, u8 *, 0x94) == 0) {
                    goto block_162;
                }
                temp_r4 = arg0 + (temp_r5 * 4);
                M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 0x100), s32 (**)(...), 0xC4)(M2C_FIELD(temp_r4, u8 ***, 0x100));
                temp_r0_29 = M2C_FIELD(temp_r4, u8 ***, 0x154);
                if (!(temp_r0_29 == 0)) {
                    M2C_FIELD(*temp_r0_29, s32 (**)(...), 0xC4)(temp_r0_29);
                }
block_155:
                return 1;
block_156:
                temp_r5_7 = arg0 + (temp_r5 * 4);
                M2C_FIELD(*M2C_FIELD(temp_r5_7, u8 ***, 0x100), s32 (**)(...), 0xD4)(M2C_FIELD(temp_r5_7, u8 ***, 0x100));
                var_r0_3 = M2C_FIELD(temp_r5_7, u8 ***, 0x154);
                if (var_r0_3 == 0) {
                    goto block_96;
                }
            }
block_157:
            M2C_FIELD(*var_r0_3, s32 (**)(...), 0xD4)(var_r0_3);
            goto block_96;
block_158:
            if (!(M2C_FIELD(arg0, u8 *, 0x94) == 0)) {
                temp_r5_8 = arg0 + (temp_r5 * 4);
                M2C_FIELD(*M2C_FIELD(temp_r5_8, u8 ***, 0x100), s32 (**)(...), 0xC4)(M2C_FIELD(temp_r5_8, u8 ***, 0x100));
                temp_r0_30 = M2C_FIELD(temp_r5_8, u8 ***, 0x154);
                if (!(temp_r0_30 == 0)) {
                    M2C_FIELD(*temp_r0_30, s32 (**)(...), 0xC4)(temp_r0_30);
                }
                sub_DllBattle_00061A18(arg0, 0);
                return 1;
            }
        }
    }
block_162:
    return 0;
}
