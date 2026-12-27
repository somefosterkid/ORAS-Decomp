//@flags: fpreg
//! DllBattle:0x00045DC8 sub_DllBattle_00045DC8
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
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
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000740(void);
extern "C" u32 sub_DllBattle_000009B8(void);
extern "C" u8 *sub_DllBattle_00000CB0(...);
extern "C" s32 sub_DllBattle_00001158(s32);
extern "C" s32 sub_DllBattle_000011D0(void);
extern "C" s32 sub_DllBattle_00001218(void);
extern "C" s32 sub_DllBattle_00001220(...);
extern "C" s32 sub_DllBattle_00001248(s32, s8);
extern "C" s32 sub_DllBattle_0005AD04(u8 *, int, u8);
extern "C" s32 sub_DllBattle_0005AD6C(u8 *, int, s32, int);
extern "C" s32 sub_DllBattle_0005D48C(u8 *, u8, int, s32);
extern "C" s32 sub_DllBattle_0005D578(s32, s32, f32);
extern "C" s32 sub_DllBattle_0005D7B0(u8 ***, u8);
extern "C" s32 sub_DllBattle_0005D954(u8 *, int);
extern "C" s32 sub_DllBattle_0005E0A8(u8 *, int);
extern "C" s32 sub_DllBattle_0005E13C(u8 *, int);
extern "C" s32 sub_DllBattle_0005E970(u8 ***, u8);
extern "C" s32 sub_DllBattle_000616C4(u8 *, s32 *, s32 *, f32, s32, s32, s32);
extern "C" s32 sub_DllBattle_00061A18(u8 *, int, s32);
extern "C" s32 sub_DllBattle_000626F0(u8 *);
extern "C" s32 sub_DllBattle_00062E60(u8 *);
extern "C" s32 sub_DllBattle_00063DE8(s32, s8);
extern "C" s32 sub_DllBattle_00063F7C(...);
extern "C" s8 sub_DllBattle_0007399C(void);


























extern s32 data_DllBattle_00084818;
extern s32 data_DllBattle_00109364;
extern s32 sub_DllBattle_00084818;

template <class T_> static __forceinline void g6_se1(T_ p_, int id_, int c_, int b_) {
    if (!(reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(p_)->vf56() != 0)) sub_DllBattle_00000240(id_, 0, b_, c_);
}

template <class T_> static __forceinline void g6_se0(T_ p_, int id_, int c_, int b_) {
    if (!(reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(p_)->vf56() != 0)) sub_DllBattle_00000240(id_, 0, b_, c_);
}

extern "C" s32 sub_DllBattle_00045DC8(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 twinVec[2];
    s32 sp10;
    s32 sp14;
    f32 sp20;
    f32 temp_s16;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_9;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r8_3;
    s32 var_r0;
    s32 var_r2;
    s8 temp_r5_3;
    u16 temp_r8_2;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u8 temp_r5;
    u8 temp_r8;
    u8 temp_r8_c;
    u8 **temp_r0_15;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    s32 *temp_r2;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    u8 *temp_r7;
    u8 *temp_r7_2;
    if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) == 0x96D)) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0x96D;
    }
    {
        s32 arg1_2 = 0x6BC;
        temp_r0 = M2C_FIELD(arg0, s32 *, arg1_2);
    }
    {
        s32 arg1_2 = 0x6CC;
        temp_r5 = M2C_FIELD(arg0, u8 *, arg1_2);
    }
    if (temp_r0 != 4) {
        if (!(temp_r0 >= 4)) {
            switch (temp_r0) {
            case 0:
                goto block_13;
            case 1:
                goto block_23;
            case 2:
                goto block_24;
            case 3:
                break;
            default:
                goto block_73;
            }
        } else {
            if (temp_r0 != 5) {
            } else {
                goto block_66;
            }
            switch (temp_r0) {
            case 6:
                goto block_68;
            case 20:
                break;
            default:
                goto block_73;
            }
            goto block_69;
block_13:;
            temp_r5_2 = arg0 + (temp_r5 * 4);
            if (sub_DllBattle_00001158(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x100), s32 *, 0x164)) == 0) {
                goto block_73;
            }
            sub_DllBattle_000626F0(M2C_FIELD(temp_r5_2, u8 **, 0x100));
            temp_r0_2 = M2C_FIELD(temp_r5_2, u8 **, 0x100);
            u8 * temp_r0_2_c = temp_r0_2;
            {
                u8 * c75_0 = M2C_FIELD(temp_r5_2, u8 **, 0x100);
                M2C_FIELD(M2C_FIELD(c75_0, u8 **, 0), void (**)(u8 *, f32, f32, f32), 0x1C)(M2C_FIELD(temp_r5_2, u8 **, 0x100), 0.0f, 0.0f, 0.0f);
            }
            M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x100), u8 **, 0), s32 (**)(f32), 0x24)(1.0f);
            M2C_FIELD(M2C_FIELD(temp_r0_2_c, u8 **, 0), s32 (**)(u8 *, s32), 0x110)(temp_r0_2_c, 0);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u8), 0x40)(arg0, M2C_FIELD(arg0, u8 *, 0x6CC));
            {
                s8 rc = sub_DllBattle_0007399C();
                temp_r5_3 = rc;
            }
            temp_r8 = M2C_FIELD((arg0 + 0x400), u8 *, 0x2CC);
            temp_r8_c = temp_r8;
            if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) == 0x17B1)) {
                M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0x17B1;
            }
            temp_r7 = M2C_FIELD((arg0 + (temp_r8_c * 4)), u8 **, 0x100);
            temp_r0_3 = M2C_FIELD(temp_r7, s32 *, 0x164);
            if (temp_r0_3 != 0) {
                sub_DllBattle_00001248(temp_r0_3, temp_r5_3);
            }
            M2C_FIELD(temp_r7, s8 *, 0x17E) = temp_r5_3;
            sub_DllBattle_00062E60(temp_r7);
            s8 temp_r5_3_c = temp_r5_3;
            {
                u8 *** c92_0 = M2C_FIELD(arg0, u8 ****, 0x190);
                temp_r0_4 = M2C_FIELD(&c92_0[temp_r8_c], s32 *, 0x8E4);
            }
            if (!(temp_r0_4 == 0)) {
                sub_DllBattle_00063DE8(temp_r0_4, temp_r5_3_c);
            }
            reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf77();
            sub_DllBattle_0005E13C(arg0, 0);
            goto block_57;
block_23:;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32 *, s32 *, f32 *), 0x140)(arg0, &twinVec[0], &sp14, &sp20);
            sub_DllBattle_000616C4(M2C_FIELD(arg0, u8 **, 0x194), &twinVec[0], &sp14, sp20, 0xF, 0, 0);
            goto block_57;
block_24:;
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x194), s32 *, 0x3C) != 0) {
                goto block_73;
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u8), 0x40)(arg0, temp_r5);
            sub_DllBattle_00063F7C();
            temp_r8_2 = sub_DllBattle_000011D0();
            temp_r7_2 = M2C_FIELD(arg0, u8 **, 0x194);
            temp_s16 = M2C_FIELD((arg0 + (temp_r5 * 4)), f32 *, 0x100);
            {
                int k0 = 0x6C;
                int k1 = 0xA;
                temp_r0_5 = sub_DllBattle_00000CB0(temp_r7_2 + 4, &sub_DllBattle_00084818, k0, k1);
            }
            if (!(temp_r0_5 != 0)) {
                sub_DllBattle_000003B8(0, 0, 0);
            }
            {
                s32 *at_3 = &M2C_FIELD(temp_r7_2, s32 *, 0x3C);
                *at_3 = (s32) (M2C_FIELD(temp_r7_2, s32 *, 0x3C) + 1);
            }
            temp_r0_6 = M2C_FIELD(temp_r0_5, u8 **, 0x10);
            M2C_FIELD(temp_r0_6, u8 **, 4) = temp_r7_2;
            M2C_FIELD(temp_r0_6, s32 *, 0) = (s32) M2C_FIELD(temp_r7_2, s32 *, 0);
            M2C_FIELD(temp_r0_6, f32 *, 8) = temp_s16;
            M2C_FIELD(temp_r0_6, u8 *, 0xC) = temp_r5;
            M2C_FIELD(temp_r0_6, s32 *, 0x5C) = 0;
            M2C_FIELD(temp_r0_6, s32 *, 0x58) = 0;
            M2C_FIELD(temp_r0_6, u16 *, 0x64) = temp_r8_2;
            M2C_FIELD(temp_r0_6, s32 *, 0x54) = 0;
            M2C_FIELD(temp_r0_6, s8 *, 0x66) = 0;
            M2C_FIELD(temp_r0_6, s32 *, 0x68) = -1;
            temp_r8_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u8), 0x40)(arg0, temp_r5);
            sub_DllBattle_00063F7C();
            temp_r7_3 = sub_DllBattle_00000740();
            sub_DllBattle_00063F7C(temp_r8_3);
            temp_r0_7 = sub_DllBattle_000009B8();
            if (temp_r7_3 == 0x19) {
                if (temp_r0_7 == 0) {
                    goto block_38;
                }
                if (temp_r0_7 > 5U) {
                    goto block_38;
                }
                M2C_FIELD(arg0, s8 *, 0x4BB) = 1;
                g6_se0(arg0, 0xD0018, 0, -1);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u8), 0x40)(arg0, temp_r5);
                sub_DllBattle_00063F7C();
                temp_r0_8 = sub_DllBattle_000009B8();
                temp_r2 = (s32 *)((u8 *)(&data_DllBattle_00084818) + 0x294);
                twinVec[1] = M2C_FIELD(&data_DllBattle_00084818, s32 *, 0x2A0);
                sp10 = M2C_FIELD(&data_DllBattle_00084818, s32 *, 0x2A4);
                sp0 = M2C_FIELD(&data_DllBattle_00084818, s32 *, 0x294);
                sp4 = M2C_FIELD(temp_r2, s32 *, 4);
                twinVec[0] = M2C_FIELD(temp_r2, s32 *, 8);
                if (!(!((s32) ((u32) (temp_r0_8 - 1) >= 5U)))) {
                    var_r2 = 0xD0027;
                } else {
                    var_r2 = M2C_FIELD(&(&sp0)[temp_r0_8], s32 *, -4);
                }
                sub_DllBattle_0005AD6C(M2C_FIELD(arg0, u8 **, 0x194), 0xA, var_r2, 0x90000);
                sub_DllBattle_0005AD04(M2C_FIELD(arg0, u8 **, 0x194), 0xF, temp_r5);
            } else {
block_38:;
                sub_DllBattle_0005D48C(arg0, temp_r5, 1, 1);
                g6_se1(arg0, 0xD0018, 0, -1);
            }
            sub_DllBattle_0005E970(M2C_FIELD(arg0, u8 ****, 0x190), temp_r5);
            sub_DllBattle_0005D7B0(M2C_FIELD(arg0, u8 ****, 0x190), temp_r5);
            goto block_57;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x194), s32 *, 0x3C) != 0) {
            return 0;
        }
        if (M2C_FIELD(**M2C_FIELD(arg0, u8 ****, 0x190), s32 (**)(...), 0x64)(*M2C_FIELD(arg0, u8 ****, 0x190)) == 4) {
            goto block_50;
        }
        if (!(temp_r5 & 1)) {
            goto block_51;
        }
block_44:;
        temp_r0_9 = M2C_FIELD(arg0, s32 *, 0x158);
        if (!(temp_r0_9 == 0)) {
            sub_DllBattle_0005D578(temp_r0_9, -1, 1.0f);
        }
        temp_r0_10 = M2C_FIELD(arg0, s32 *, 0x160);
        if (!(temp_r0_10 == 0)) {
            sub_DllBattle_0005D578(temp_r0_10, -1, 1.0f);
        }
        var_r0 = M2C_FIELD(arg0, s32 *, 0x168);
        if (var_r0 != 0) {
            goto block_56;
block_50:;
            if (temp_r5 != 0) {
                goto block_44;
            }
block_51:;
            temp_r0_11 = M2C_FIELD(arg0, s32 *, 0x154);
            if (!(temp_r0_11 == 0)) {
                sub_DllBattle_0005D578(temp_r0_11, -1, 1.0f);
            }
            temp_r0_12 = M2C_FIELD(arg0, s32 *, 0x15C);
            if (!(temp_r0_12 == 0)) {
                sub_DllBattle_0005D578(temp_r0_12, -1, 1.0f);
            }
            var_r0 = M2C_FIELD(arg0, s32 *, 0x164);
            if (var_r0 == 0) {
                goto block_57;
            }
block_56:;
            sub_DllBattle_0005D578(var_r0, -1, 1.0f);
        }
block_57:;
        M2C_FIELD((arg0 + 0x400), s32 *, 0x2BC) = (s32) (M2C_FIELD(arg0, s32 *, 0x6BC) + 1);
    } else {
        temp_r0_13 = M2C_FIELD((arg0 + (temp_r5 * 4)), u8 **, 0x154);
        if (!(temp_r0_13 == 0)) {
            if (M2C_FIELD(temp_r0_13, s32 *, 0x170) == 0) {
                goto block_62;
            }
            if (M2C_FIELD(temp_r0_13, f32 *, 0x168) != M2C_FIELD(temp_r0_13, f32 *, 0x160)) {
                goto block_73;
            }
            if (M2C_FIELD(temp_r0_13, f32 *, 0x16C) != M2C_FIELD(temp_r0_13, f32 *, 0x164)) {
                goto block_73;
            }
        }
block_62:;
        temp_r7_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u8), 0x40)(arg0, temp_r5);
        sub_DllBattle_00063F7C();
        if (!(sub_DllBattle_00001218() != 0)) {
            if (sub_DllBattle_00001220(sub_DllBattle_00063F7C(temp_r7_4), 0x28) == 0) {
                M2C_FIELD(arg0, s32 *, 0x6BC) = 6;
                goto block_73;
            }
        }
        M2C_FIELD(arg0, u8 *, 0x6CC) = temp_r5;
        M2C_FIELD(arg0, u8 *, 0x6CD) = temp_r5;
        M2C_FIELD(arg0, u8 *, 0x6CE) = temp_r5;
        sub_DllBattle_0005E0A8(arg0, 0x26D);
        goto block_57;
block_65:;
        M2C_FIELD(arg0, s32 *, 0x6BC) = 6;
        goto block_73;
block_66:;
        if (sub_DllBattle_0005D954(arg0, 0) != 0) {
            goto block_65;
        }
        goto block_73;
block_68:;
        sub_DllBattle_00061A18(arg0, 0, 0);
        return 1;
block_69:;
        temp_r5_4 = arg0 + (temp_r5 * 4);
        if (!(sub_DllBattle_00001158(M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0x100), s32 *, 0x164)) == 0)) {
            sub_DllBattle_000626F0(M2C_FIELD(temp_r5_4, u8 **, 0x100));
            temp_r0_14 = M2C_FIELD(temp_r5_4, u8 **, 0x100);
            M2C_FIELD(M2C_FIELD(temp_r0_14, u8 **, 0), s32 (**)(u8 *, s32, s32), 0x110)(temp_r0_14, 1, 0);
            temp_r0_15 = M2C_FIELD(temp_r5_4, u8 ***, 0x154);
            if (!(temp_r0_15 == 0)) {
                M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, u8), 0xEC)(temp_r0_15, M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0x100), u8 *, 0x17C));
            }
            reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf77();
            sub_DllBattle_0005E13C(arg0, 0);
            goto block_68;
        }
    }
block_73:;
    return 0;
}
