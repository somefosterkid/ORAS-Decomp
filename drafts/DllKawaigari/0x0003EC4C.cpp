//@flags: fpreg
//! DllKawaigari:0x0003EC4C sub_DllKawaigari_0003EC4C
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E20EC.h"
#include "DllKawaigari/Unk_DllKawaigari_0003EC4C.h"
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


extern "C" s32 sub_DllKawaigari_00000310(void* p);
extern "C" s32 sub_DllKawaigari_000006C0(s32, u16);
extern "C" s32 *sub_DllKawaigari_000006D0(...);
extern "C" s32 sub_DllKawaigari_00000A10(...);
extern "C" s32 sub_DllKawaigari_00000A18(u16, u8);
extern "C" u32 sub_DllKawaigari_00000A20(int);
extern "C" s32 sub_DllKawaigari_00000A28(u8 *, int);
extern "C" s32 sub_DllKawaigari_00000A30(u8 *, int, s32 *, s32 *, int);
extern "C" s32 sub_DllKawaigari_00000A38(...);
extern "C" s32 sub_DllKawaigari_00000A40(...);










extern s32 data_DllKawaigari_000E0968;
extern s32 data_DllKawaigari_000E0A78;
extern s32 data_DllKawaigari_000E0BA8;

extern "C" void sub_DllKawaigari_0003EC4C(Unk_DllKawaigari_vtable_000E20EC *arg0) {
    u8 *var_r0_3;
    u8 *temp_r8;
    s32 *sp354;
    s16 *var_r0_2;
    s16 var_r3;
    s16 var_r3_2;
    s32 *temp_r5;
    s32 *var_fp;
    s32 sp4;
    s32 *var_r1;
    s32 *var_r1_2;
    s32 *var_r1_4;
    s32 *var_r5_4;
    s32 *var_sl;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_4;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r2_3;
    u16 temp_r4;
    u8 *var_r0_5;
    u8 temp_r0;
    s32 var_r6;
    s32 var_sb;
    u8 *temp_r6;
    s32 *sp350;
    s32 *var_r0_4;
    s32 var_sb_in;
    int kHeld2C;
    s32 *rt_1;
    s32 twinVec[6];
    temp_r4 = arg0->m_44;
    temp_r8 = M2C_FIELD(((u8 *)arg0), u8 **, 0x20);
    sp354 = sub_DllKawaigari_000006D0(M2C_FIELD(temp_r8, s32 *, 0x84), sub_DllKawaigari_000006C0(M2C_FIELD(((u8 *)arg0), s32 *, 0x30), temp_r4), 0x80);
    sub_DllKawaigari_00000A10(M2C_FIELD(((u8 *)arg0), s32 *, 0x30), temp_r4, sp354);
    sp350 = 0;
    var_sl = 0;
    var_fp = 0;
    sub_DllKawaigari_00000A18(arg0->m_44, arg0->m_48);
    var_r6 = arg0->m_49;
    if (!(sub_DllKawaigari_00000A20(0x20) <= 1U)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 | var_r6) != 0) {
        s32 var_r5;
        if (temp_r4 == 0x19) {
            goto block_10;
        }
        if (var_r6 == 0) {
            var_r6 = arg0->m_48;
        } else {
            var_sb = var_r6;
            goto block_14;
block_10:
            temp_r0 = arg0->m_48;
            var_sb = var_r6 + 1;
            if (temp_r0 != 0) {
                var_r6 = temp_r0 + 1;
                goto block_13;
            }
            goto block_14;
        }
block_13:
        var_sb = var_r6 + 1;
block_14:
        var_r5 = 0;
loop_15:
        if (*((s32 *)((u8 *)(&data_DllKawaigari_000E0968) + (var_r5 * 8))) == temp_r4) {
            if (var_r6 == 0) {
                goto block_18;
            }
            sp350 = sub_DllKawaigari_000006D0(M2C_FIELD(temp_r8, s32 *, 0x84), 0xB0, 0x80);
            sub_DllKawaigari_00000A10(M2C_FIELD(((u8 *)arg0), s32 *, 0x30), (var_r6 - 1) + M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000E0968) + (var_r5 * 8))), s32 *, 4), sp350);
        } else {
block_18:
            var_r5 += 1;
            if (var_r5 < 0x22) {
                goto loop_15;
            }
        }
        var_r5_2 = 0;
loop_20:
        if (*((s32 *)((u8 *)(&data_DllKawaigari_000E0A78) + (var_r5_2 * 8))) == temp_r4) {
            var_sb_in = var_sb;
            var_sl = sub_DllKawaigari_000006D0(M2C_FIELD(temp_r8, s32 *, 0x84), 0x7C, 0x80);
            sub_DllKawaigari_00000A10(M2C_FIELD(((u8 *)arg0), s32 *, 0x30), (var_sb_in - 1) + M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000E0A78) + (var_r5_2 * 8))), s32 *, 4), var_sl);
        } else {
            var_r5_2 += 1;
            if (var_r5_2 < 0x26) {
                goto loop_20;
            }
        }
        var_r5_3 = 0;
loop_24:
        if (*((s32 *)((u8 *)(&data_DllKawaigari_000E0BA8) + (var_r5_3 * 8))) == temp_r4) {
            if (var_r6 == 0) {
                goto block_27;
            }
            var_fp = sub_DllKawaigari_000006D0(M2C_FIELD(temp_r8, s32 *, 0x84), 0x20, 0x80);
            sub_DllKawaigari_00000A10(M2C_FIELD(((u8 *)arg0), s32 *, 0x30), (var_r6 - 1) + M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000E0BA8) + (var_r5_3 * 8))), s32 *, 4), var_fp);
        } else {
block_27:
            var_r5_3 += 1;
            if (var_r5_3 < 0x19) {
                goto loop_24;
            }
        }
        if (sp350 == 0) {
            goto block_30;
        }
        var_r5_4 = sp350;
    } else {
block_30:
        var_r5_4 = sp354;
    }
    sub_DllKawaigari_00000A28(temp_r8 + 4, kHeld2C);
    sub_DllKawaigari_00000A30(temp_r8 + 4, 0, &twinVec[5], var_r5_4, kHeld2C);
    temp_r0_2 = sub_DllKawaigari_00000A38(temp_r8, ((s32 *)"SetS32"));
    if (!((s32)((s64) temp_r0_2) < (s32)0)) {
        sub_DllKawaigari_00000A40(temp_r8, temp_r0_2);
    }
    temp_r5 = (s32 *)((u8 *)(var_r5_4) + 0xA0);
    temp_r6 = temp_r8 + 0x90;
    M2C_FIELD(temp_r8, s32 *, 0x90) = (s32) M2C_FIELD(var_r5_4, s32 *, 0xA0);
    {
        rt_1 = &M2C_FIELD(temp_r6, s32 *, 4);
        s32 ahead = M2C_FIELD(temp_r5, s32 *, 8);
        rt_1[0] = (s32) M2C_FIELD(temp_r5, s32 *, 4);
        rt_1[1] = (s32) ahead;
    }
    {
        s32 arg1_4 = 0xC;
        M2C_FIELD(temp_r6, s32 *, 0xC) = (s32) M2C_FIELD(temp_r5, s32 *, arg1_4);
    }
    var_r1 = &sp4;
    var_r2 = 0x34;
    sp4 = (s32) temp_r4;
    var_r0_2 = (s16 *)((s32 *)((u8 *)(sp354) + 0xAE));
loop_36:
    var_r2 -= 1;
    M2C_FIELD(var_r1, s32 *, 4) = (s32) M2C_FIELD(var_r0_2, s16 *, 2);
    var_r0_2 = (s16 *)((u8 *)(var_r0_2) + 4);
    var_r1 = (s32 *)((u8 *)(var_r1) + 8);
    *var_r1 = (s32) *var_r0_2;
    if (var_r2 != 0) {
        goto loop_36;
    }
    u8 * h1 = (u8 *)((s32 *)((u8 *)(var_sl) - 2));
    if (var_sl != 0) {
        var_r3 = M2C_FIELD(var_sl, s16 *, 0);
        var_r1_2 = &sp4;
        var_r0_3 = h1;
        var_r2_2 = 0x1E;
loop_39:
        var_r0_3 += 4;
        M2C_FIELD(var_r1_2, s32 *, 4) = (s32) var_r3;
        var_r3 = M2C_FIELD(var_r0_3, s16 *, 2);
        var_r2_2 -= 1;
        var_r1_2 = (s32 *)((u8 *)(var_r1_2) + 8);
        *var_r1_2 = (s32) M2C_FIELD(var_r0_3, s16 *, 0);
        if (var_r2_2 != 0) {
            goto loop_39;
        }
        twinVec[0] = (s32) M2C_FIELD(var_sl, s16 *, 0x78);
    }
    if (var_fp != 0) {
        s32 *var_r1_3;
        twinVec[1] = (s32) M2C_FIELD(var_fp, s16 *, 0);
        var_r0_4 = var_fp;
        var_r2_3 = 7;
        var_r3_2 = M2C_FIELD(var_fp, s16 *, 2);
        var_r1_3 = &twinVec[1];
loop_43:
        var_r0_4 = (s32 *)((u8 *)(var_r0_4) + 4);
        s16 ahead_3 = M2C_FIELD(var_r0_4, s16 *, 0);
        M2C_FIELD(var_r1_3, s32 *, 4) = (s32) var_r3_2;
        s16 ahead_2 = ahead_3;
        var_r2_3 -= 1;
        var_r3_2 = M2C_FIELD(var_r0_4, s16 *, 2);
        var_r1_3 = (s32 *)((u8 *)(var_r1_3) + 8);
        *var_r1_3 = (s32) ahead_2;
        if (var_r2_3 != 0) {
            goto loop_43;
        }
        twinVec[2] = (s32) M2C_FIELD(var_fp, s16 *, 0x1E);
    }
    s32 r_ = sub_DllKawaigari_00000A28(temp_r8 + 4, 0x69);
    s32 *sp4_at = &sp4;
    sub_DllKawaigari_00000A30(temp_r8 + 4, 0, &twinVec[5], sp4_at, 0x391);
    temp_r0_3 = sub_DllKawaigari_00000A38(r_, ((s32 *)"SetS16"));
    if (!((s32)((s64) temp_r0_3) < (s32)0)) {
        sub_DllKawaigari_00000A40(temp_r8, temp_r0_3);
    }
    var_r2_4 = 0x35;
    s32 * h2 = &twinVec[3];
    var_r0_5 = (u8 *)((u8 *)temp_r5 - 1);
    var_r1_4 = h2;
loop_50:
    var_r2_4 -= 1;
    M2C_FIELD(var_r1_4, s32 *, 4) = (s32) M2C_FIELD(var_r0_5, u8 *, 1);
    s32 h0 = 4;
    var_r0_5 += 2;
    var_r1_4 = (s32 *)((u8 *)(var_r1_4) + 8);
    *var_r1_4 = (s32) *var_r0_5;
    if (var_r2_4 != 0) {
        goto loop_50;
    }
    if (temp_r4 == 0x2D0) {
        if (arg0->m_48 != 1) {
            goto block_54;
        }
        twinVec[4] = 1;
    }
block_54:
    sub_DllKawaigari_00000A28(temp_r8 + h0, 0x6A);
    const s32 &k = 0;
    const s32 &k_2 = 0x6A;
    sub_DllKawaigari_00000A30(temp_r8 + h0, k, &twinVec[5], &twinVec[h0], k_2);
    temp_r0_2 = sub_DllKawaigari_00000A38(temp_r8, "SetU8");
    if (temp_r0_2 >= 0) {
        sub_DllKawaigari_00000A40(temp_r8, temp_r0_2);
    }
    sub_DllKawaigari_00000310(sp354);
    sub_DllKawaigari_00000310(sp350);
    sub_DllKawaigari_00000310(var_sl);
    sub_DllKawaigari_00000310(var_fp);
    return;
}
