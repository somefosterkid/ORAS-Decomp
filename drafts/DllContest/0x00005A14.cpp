//@flags: fpreg
//! DllContest:0x00005A14 sub_DllContest_00005A14
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150B0.h"
#include "Vec3.h"
#include "HeapNew.h"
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


extern "C" s32 sub_DllContest_00000190(u32 a, u32 b, u32 c);
extern "C" u8 **sub_DllContest_000001C0(...);
extern "C" s32 sub_DllContest_00000360(int, int, int, s32);
extern "C" u8 **sub_DllContest_00000380(...);
extern "C" u8 **sub_DllContest_00000438(s32, u8 ** *, int);
extern "C" s32 sub_DllContest_00000448(...);
extern "C" s32 sub_DllContest_00000450(int, int);
extern "C" s32 sub_DllContest_00000458(void*, u32, u32);
extern "C" s8 sub_DllContest_00000460(void);
extern "C" s32 sub_DllContest_00000468(...);
extern "C" s32 sub_DllContest_00000470(...);
extern "C" s32 sub_DllContest_00000478(u8 *, s32, M2C_UNK32, f32, f32, M2C_UNK32);
extern "C" s32 sub_DllContest_00000480(u8 *, s32, s32, s32, u8 **, f32, f32, f32);
extern "C" s32 sub_DllContest_00000488(...);














extern s32 data_DllContest_00000144;
extern s32 data_DllContest_00000150;
extern s32 data_DllContest_0000015C;
extern s32 data_DllContest_00000168;
extern s32 data_DllContest_00000174;
extern s32 data_DllContest_00000180;
extern s32 data_DllContest_000147F8;
extern s32 data_DllContest_00014C00;
extern s32 data_DllContest_00019BF8;
extern s32 data_DllContest_00019C0C;
extern s32 data_DllContest_00019C10;
extern s32 data_DllContest_00019C14;
extern s32 data_DllContest_00019C18;
extern s32 data_DllContest_00019C1C;
extern s32 data_DllContest_00019C20;
extern s32 data_DllContest_00019C24;

extern "C" u8 sub_DllContest_00005A14(Unk_DllContestVtable_000150B0 *arg0) {
    s32 sp34;
    s32 sp0;
    u8 **sp8;
    f32 sp4;
    u8 **spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp30;
    s32 sp38;
    s32 sp3C;
    s32 sp44;
    u8 **sp48;
    s32 *var_r1_2;
    s32 *var_r1_4;
    f32 temp_s0;
    f32 temp_s17;
    f32 var_s0;
    s32 temp_hi;
    s32 temp_r1_3;
    s32 var_r7;
    s32 var_sb;
    u32 temp_r2;
    s32 temp_r3;
    u32 var_r5_2;
    u32 temp_r0;
    u32 temp_r0_16;
    u32 temp_r0_7;
    u32 temp_r1;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 var_r0;
    u32 var_r0_3;
    u32 var_r0_5;
    u32 var_r1;
    u32 var_r5;
    u32 var_r5_3;
    u32 var_r5_4;
    u8 temp_r0_22;
    u8 temp_r0_5;
    u8 **temp_r0_11;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_14_c;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_23;
    u8 **temp_r0_24;
    u8 **temp_r0_25;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 **var_r0_2;
    u8 **var_r0_4;
    u8 *temp_r0_10;
    u8 *temp_r0_12;
    u8 *temp_r0_17;
    s32 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;
    Unk_DllContestVtable_000150B0 *temp_r7_2;
    u8 *temp_sb;
    s32 *temp_sl;
    s32 *temp_sl_2;
    u8 *ptr0;
    s32 sp2C;
    u8 temp_r6_3;
    s32 val_2;
    s32 *at;
    s32 var_r1_3_in;
    s32 *sp0_at;
    u8 **spC_at;
    u8 **temp_r0_13_n;
    s32 (*var_r3)(u8 **, s32 *, s32);
    s32 (*var_r3_2)(u8 **, s32 *, s32);
    var_r7 = 1;
    temp_r0 = arg0->m_8;
    if (!(temp_r0 == 3)) {
        if (temp_r0 == 4) {
            goto block_3;
        }
        goto block_15;
    }
block_3:
    temp_sb = M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x1C), u8 **, 0x104);
    ptr0 = M2C_FIELD(temp_sb, u8 **, 0);
    M2C_FIELD(ptr0, s32 (**)(u8 *, s32, s32 *), 0xF4)(temp_sb, 0xF, &sp38);
    for (var_r5 = 0; (u32) arg0->m_ac > var_r5; var_r5 += 1) {
        temp_r6 = ((u8 *)arg0) + (var_r5 * 4);
        if (M2C_FIELD(temp_r6, s32 *, 0x14) == 0) {
            goto block_14;
        }
        var_r7 = 0;
        if (sub_DllContest_00000448() == 0) {
            goto block_14;
        }
        if (!(sub_DllContest_00000450(0x10011C, -1) == 0)) {
            sub_DllContest_00000360(0x10011C, 0, -1, 0);
        }
        temp_r0_2 = &data_DllContest_00014C00 + 0xC;
        M2C_FIELD(&spC, u8 ***, 0) = M2C_FIELD(&data_DllContest_00014C00, u8 ***, 0xC);
        u8 ** *spC_at = &spC;
        M2C_FIELD(spC_at, s32 *, 4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
        M2C_FIELD(spC_at, s32 *, 8) = (s32) M2C_FIELD(temp_r0_2, s32 *, 8);
        M2C_FIELD(spC_at, s32 *, 0xC) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0xC);
        M2C_FIELD(spC_at, s32 *, 0x10) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x10);
        spC = M2C_FIELD(((u8 *)arg0), u8 ***, 0xC);
        temp_r0_3 = sub_DllContest_00000438((*(s32 *)&arg0->m_10), spC_at, 0);
        M2C_FIELD((((u8 *)arg0) + (var_r5 * 4)), u8 ***, 0x58) = temp_r0_3;
        M2C_FIELD(temp_r0_3, s32 *, 0xBC) = 0x1E;
        temp_r0_4 = M2C_FIELD(temp_r6, u8 ***, 0x58);
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32 *), 0xC)(temp_r0_4, &sp38);
        var_s0 = 2.0f;
        temp_r0_5 = M2C_FIELD(temp_sb, u8 *, 0x17C);
        if (!(temp_r0_5 == 0)) {
            if (!(temp_r0_5 != 1)) {
                var_s0 = 3.0f;
                goto block_13;
            }
            if (temp_r0_5 != 2) {
                goto block_13;
            }
            var_s0 = 4.0f;
        }
block_13:
        temp_s0 = var_s0 + ((f32) (var_r5 + 1) * 0.85f);
        M2C_FIELD(&sp2C, Vec3 *, 0).Set(temp_s0, temp_s0, temp_s0);
        temp_r0_6 = M2C_FIELD(temp_r6, u8 ***, 0x58);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32 *, s32), 0x44)(temp_r0_6, &sp2C, 1);
        M2C_FIELD(temp_r6, s32 *, 0x14) = 0;
        goto block_15;
block_14:
    }
block_15:
    temp_r0_7 = arg0->m_8;
    var_sb = 0;
    switch (temp_r0_7) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    default:
        goto block_17;
    }
block_17:
    goto block_109;
sw0_0:
    sub_DllContest_00000458(((u8 *)arg0) + 0x9C, 0x10, -1);
    sp0 = 0;
    sp4 = 0.0f;
    sp8 = 0;
    var_r5_2 = 0;
    spC = 0;
    sp14 = 0;
    sp10 = 0;
    sp18 = 0;
    sp1C = 0;
    do {
        *(&sp0 + var_r5_2) = var_r5_2;
        *(&sp10 + var_r5_2) = sub_DllContest_00000460();
        var_r5_2 += 1;
    } while ((u32) var_r5_2 < 0x10U);
    var_r0 = 0;
    var_r1 = 1;
    goto loop_29;
block_28:
    var_r1 = var_r0 + 1;
    if (!(var_r1 >= 0x10U)) {
loop_29:
        temp_r2 = *(&sp10 + var_r0);
        temp_r3 = *(&sp10 + var_r1);
        if (!((s32) temp_r2 >= (s32) temp_r3)) {
            *(&sp10 + var_r0) = temp_r3;
            *(&sp10 + var_r1) = temp_r2;
            *(&sp0 + var_r0) = *(&sp0 + var_r1);
            *(&sp0 + var_r1) = *(&sp0 + var_r0);
        }
        var_r1 += 1;
        if (var_r1 < 0x10U) {
            goto loop_29;
        }
    }
    var_r0 += 1;
    if (var_r0 < 0xFU) {
        goto block_28;
    }
    temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x1C), u8 **, 0x104);
    M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *, s32, s32 *), 0xF4)(temp_r5, 0xF, &sp30);
    arg0->m_d8 = sp34;
    var_r0_2 = sub_DllContest_000001C0(0x78, M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x1C), s32 *, 0x1C));
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllContest_00000380(var_r0_2, M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x1C), u8 ***, 0x1C), s32 (**)(...), 0x34)(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x1C), u8 ***, 0x1C)), 0x108, 1);
    }
    temp_sl = &data_DllContest_00014C00 + 0x20;
    M2C_FIELD(((u8 *)arg0), u8 ***, 0xC) = var_r0_2;
    M2C_FIELD(&sp48, u8 ***, 0) = M2C_FIELD(&data_DllContest_00014C00, u8 ***, 0x20);
    M2C_FIELD(&sp48, s32 *, 4) = (s32) M2C_FIELD(temp_sl, s32 *, 4);
    M2C_FIELD(&sp48, s32 *, 8) = (s32) M2C_FIELD(temp_sl, s32 *, 8);
    M2C_FIELD(&sp48, s32 *, 0xC) = (s32) M2C_FIELD(temp_sl, s32 *, 0xC);
    M2C_FIELD(&sp48, s32 *, 0x10) = (s32) M2C_FIELD(temp_sl, s32 *, 0x10);
    sp48 = M2C_FIELD(((u8 *)arg0), u8 ***, 0xC);
    var_r5_3 = 0;
    if (!((u32) arg0->m_ac <= 0U)) {
        temp_r7 = (u8 *)((s32 *)((u8 *)(&data_DllContest_00019C24) + (M2C_FIELD(temp_r5, u8 *, 0x17C) << 8)));
        do {
            temp_r0_8 = sub_DllContest_00000438((*(s32 *)&arg0->m_10), &sp48, 0);
            temp_r6_2 = ((u8 *)arg0) + (var_r5_3 * 4);
            M2C_FIELD(temp_r6_2, u8 ***, 0x14) = temp_r0_8;
            M2C_FIELD(temp_r0_8, s32 *, 0xBC) = -1;
            M2C_FIELD((((Unk_DllContestVtable_000150B0 *) &M2C_FIELD(arg0, u8 *, var_r5_3))), u8 *, 0x9C) = (u8) M2C_FIELD((&sp0 + var_r5_3), u8 *, 0);
            temp_r0_9 = M2C_FIELD(temp_r6_2, u8 ***, 0x14);
            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32), 0x80)(temp_r0_9, 0);
            temp_r0_10 = temp_r7 + (M2C_FIELD((&sp0 + var_r5_3), s8 *, 0) * 0x10);
            sp44 = M2C_FIELD(temp_r0_10, s32 *, 8);
            M2C_FIELD(&sp3C, s32 *, 0) = (s32) M2C_FIELD(temp_r0_10, s32 *, 0);
            M2C_FIELD(&sp3C, s32 *, 4) = (s32) M2C_FIELD(temp_r0_10, s32 *, 4);
            temp_r0_11 = M2C_FIELD(temp_r6_2, u8 ***, 0x14);
            M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32 *), 0xC)(temp_r0_11, &sp3C);
            var_r5_3 += 1;
        } while ((u32) arg0->m_ac > var_r5_3);
    }
    arg0->m_8 = (u32) (arg0->m_8 + 1);
sw0_1:
    if (!((temp_r1 = arg0->m_b0) >= (u32) M2C_FIELD(arg0, u32 *, 0xAC))) {
        var_r0_3 = M2C_FIELD(arg0, u32 *, 0xB8);
        temp_r2_2 = M2C_FIELD(arg0, u32 *, 0xB4);
        temp_hi = var_r0_3 > temp_r2_2;
        if (!(var_r0_3 > temp_r2_2)) {
            var_r0_3 += 1;
        }
        if (!(temp_hi)) {
            M2C_FIELD(arg0, u32 *, 0xB8) = var_r0_3;
            goto block_110;
        }
        temp_r6_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x1C), u8 **, 0x104), u8 *, 0x17C);
        temp_r0_13_n = M2C_FIELD((((Unk_DllContestVtable_000150B0 *) &M2C_FIELD(arg0, u8 *, (temp_r1 * 4)))), u8 ***, 0x14);
        temp_s17 = M2C_FIELD(M2C_FIELD(*temp_r0_13_n, u8 *(**)(u8 **), 8)(temp_r0_13_n), f32 *, 4);
        var_r5_4 = 0;
        do {
            u8 *temp_r1_2;
            if (M2C_FIELD((((Unk_DllContestVtable_000150B0 *) &M2C_FIELD(arg0, u8 *, var_r5_4))), s8 *, 0x9C) == -1) {
                goto block_65;
            }
            temp_r7_2 = ((Unk_DllContestVtable_000150B0 *) &M2C_FIELD(arg0, u8 *, var_r5_4));
            temp_r1_2 = (u8 *)(&data_DllContest_00019C24 + (temp_r6_3 << 8));
            temp_r0_12 = (u8 *)(&data_DllContest_000147F8 + (temp_r6_3 * 0x30));
            M2C_FIELD(arg0, M2C_UNK32 *, 0xC8) = (M2C_UNK32) M2C_FIELD((temp_r0_12 + (M2C_FIELD((temp_r1_2 + (M2C_FIELD(temp_r7_2, s8 *, 0x9C) * 0x10)), s32 *, 0xC) * 0xC)), M2C_UNK32 *, 8);
            M2C_FIELD(arg0, M2C_UNK32 *, 0xC0) = (M2C_UNK32) M2C_FIELD((temp_r0_12 + (M2C_FIELD((temp_r1_2 + (M2C_FIELD(temp_r7_2, s8 *, 0x9C) * 0x10)), s32 *, 0xC) * 0xC)), M2C_UNK32 *, 0);
            M2C_FIELD(arg0, f32 *, 0xC4) = (f32) M2C_FIELD((temp_r0_12 + (M2C_FIELD((temp_r1_2 + (M2C_FIELD(temp_r7_2, s8 *, 0x9C) * 0x10)), s32 *, 0xC) * 0xC)), f32 *, 4);
            if (!(temp_r6_3 == 0)) {
                if (temp_r6_3 == 1) {
                    goto block_55;
                }
                if (temp_r6_3 != 2) {
                    goto block_64;
                }
            } else {
                if (!(M2C_FIELD(&data_DllContest_00019BF8, s32 *, 0x14) & 1)) {
                    if (sub_DllContest_00000468(&data_DllContest_00019C0C) == 0) {
                        goto block_54;
                    }
                    M2C_FIELD(&data_DllContest_00000144, Vec3 *, 0).Set(1.3f, 1.3f, 1.3f);
                    sub_DllContest_00000470(&data_DllContest_00019C0C);
                }
block_54:
                var_r0_4 = M2C_FIELD((((Unk_DllContestVtable_000150B0 *) &M2C_FIELD(arg0, u8 *, (var_r5_4 * 4)))), u8 ***, 0x14);
                var_r3 = M2C_FIELD(*var_r0_4, s32 (**)(u8 **, s32 *, s32), 0x44);
                var_r1_2 = &data_DllContest_00000144;
                goto block_59;
block_55:
                if (!(M2C_FIELD(&data_DllContest_00019BF8, s32 *, 0x18) & 1)) {
                    if (sub_DllContest_00000468(&data_DllContest_00019C10) == 0) {
                        goto block_58;
                    }
                    M2C_FIELD(&data_DllContest_00000150, Vec3 *, 0).Set(2.0f, 2.0f, 2.0f);
                    sub_DllContest_00000470(&data_DllContest_00019C10);
                }
block_58:
                var_r0_4 = M2C_FIELD((((Unk_DllContestVtable_000150B0 *) &M2C_FIELD(arg0, u8 *, (var_r5_4 * 4)))), u8 ***, 0x14);
                var_r3 = M2C_FIELD(*var_r0_4, s32 (**)(u8 **, s32 *, s32), 0x44);
                var_r1_2 = &data_DllContest_00000150;
block_59:
                var_r3(var_r0_4, var_r1_2, 1);
                goto block_64;
            }
            if (!(M2C_FIELD(&data_DllContest_00019BF8, s32 *, 0x1C) & 1)) {
                if (sub_DllContest_00000468(&data_DllContest_00019C14) == 0) {
                    goto block_63;
                }
                M2C_FIELD(&data_DllContest_0000015C, Vec3 *, 0).Set(2.1f, 2.1f, 2.1f);
                sub_DllContest_00000470(&data_DllContest_00019C14);
            }
block_63:
            temp_r0_13 = M2C_FIELD((((Unk_DllContestVtable_000150B0 *) &M2C_FIELD(arg0, u8 *, (var_r5_4 * 4)))), u8 ***, 0x14);
            M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, s32 *, s32), 0x44)(temp_r0_13, &data_DllContest_0000015C, 1);
block_64:
            sub_DllContest_00000478(M2C_FIELD(arg0, u8 **, 0x54), M2C_FIELD((((Unk_DllContestVtable_000150B0 *) &M2C_FIELD(arg0, u8 *, (M2C_FIELD(arg0, u32 *, 0xB0) * 4)))), s32 *, 0x14), M2C_FIELD(arg0, M2C_UNK32 *, 0xC0), -M2C_FIELD(arg0, f32 *, 0xC4), temp_s17, M2C_FIELD(arg0, M2C_UNK32 *, 0xC8));
            M2C_FIELD(temp_r7_2, s8 *, 0x9C) = -1;
            temp_r0_14 = M2C_FIELD((((Unk_DllContestVtable_000150B0 *) &M2C_FIELD(arg0, u8 *, (M2C_FIELD(arg0, u32 *, 0xB0) * 4)))), u8 ***, 0x14);
            temp_r0_14_c = temp_r0_14;
            M2C_FIELD(*temp_r0_14_c, s32 (**)(u8 **, s32), 0x80)(temp_r0_14_c, 1);
            goto block_66;
block_65:
            var_r5_4 += 1;
        } while (var_r5_4 < 0x10U);
block_66:
        M2C_FIELD(arg0, u32 *, 0xB0) = (u32) (M2C_FIELD(arg0, u32 *, 0xB0) + 1);
        M2C_FIELD(arg0, u32 *, 0xB8) = 0U;
        goto block_110;
    }
    M2C_FIELD(arg0, u32 *, 0xB8) = (u32) (M2C_FIELD(arg0, u32 *, 0xCC) + 1);
    arg0->m_b0 = 0U;
    goto block_101;
sw0_2:
    if (!(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x54), s32 *, 0x3C) != 0)) {
        arg0->m_8 = 3U;
    } else {
        s32 var_r1_3;
        goto block_111;
sw0_3:
        if (!(((u32) (arg0->m_b8)) > (u32) arg0->m_cc)) {
            arg0->m_b8 = (u32) (((u32) (arg0->m_b8)) + 1);
            goto block_113;
        }
        temp_r0_16 = arg0->m_b0;
        if (!(temp_r0_16 >= (u32) arg0->m_ac)) {
            temp_r0_17 = M2C_FIELD(*M2C_FIELD((((u8 *)arg0) + (temp_r0_16 * 4)), u8 ***, 0x14), u8 *(**)(...), 8)(M2C_FIELD((((u8 *)arg0) + (temp_r0_16 * 4)), u8 ***, 0x14));
            sp10 = M2C_FIELD(temp_r0_17, s32 *, 8);
            u8 ** *sp8_at = &sp8;
            M2C_FIELD(sp8_at, u8 ***, 0) = M2C_FIELD(temp_r0_17, u8 ***, 0);
            M2C_FIELD(sp8_at, s32 *, 4) = (s32) M2C_FIELD(temp_r0_17, s32 *, 4);
            temp_r0_18 = M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x1C), u8 ***, 0x104);
            M2C_FIELD(*temp_r0_18, s32 (**)(u8 **, s32, s32 *), 0xF4)(temp_r0_18, 0xF, &sp14);
            val_2 = M2C_FIELD((((u8 *)arg0) + (arg0->m_b0 * 4)), s32 *, 0x14);
            sub_DllContest_00000480(M2C_FIELD(((u8 *)arg0), u8 **, 0x54), val_2, (*(s32 *)&arg0->m_bc), 1, spC, arg0->m_d8, 0.0f, 180.0f);
            sp0 = (*(s32 *)&arg0->m_bc);
            sub_DllContest_00000488(M2C_FIELD(((u8 *)arg0), u8 **, 0x54), M2C_FIELD((((u8 *)arg0) + (arg0->m_b0 * 4)), s32 *, 0x14), sp8_at, &sp14);
            {
                at = &M2C_FIELD(M2C_FIELD((((u8 *)arg0) + (arg0->m_b0 * 4)), u8 **, 0x14), s32 *, 0xBC);
                *at = (s32) (*(s32 *)&arg0->m_bc);
            }
            arg0->m_b0 = (u32) (arg0->m_b0 + 1);
        } else {
            arg0->m_b0 = 0U;
            arg0->m_8 = 4U;
            arg0->m_b8 = 0U;
        }
        arg0->m_b8 = 0U;
        goto block_110;
sw0_4:
        if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x54), s32 *, 0x3C) == 0) {
            if (var_r7 == 0) {
                goto block_113;
            }
            temp_sl_2 = (s32 *)((u8 *)(&data_DllContest_00014C00) + 0x34);
            M2C_FIELD(&sp8, u8 ***, 0) = M2C_FIELD(&data_DllContest_00014C00, u8 ***, 0x34);
            M2C_FIELD(&sp8, s32 *, 4) = (s32) M2C_FIELD(temp_sl_2, s32 *, 4);
            M2C_FIELD(&sp8, s32 *, 8) = (s32) M2C_FIELD(temp_sl_2, s32 *, 8);
            M2C_FIELD(&sp8, s32 *, 0xC) = (s32) M2C_FIELD(temp_sl_2, s32 *, 0xC);
            M2C_FIELD(&sp8, s32 *, 0x10) = (s32) M2C_FIELD(temp_sl_2, s32 *, 0x10);
            sp8 = M2C_FIELD(((u8 *)arg0), u8 ***, 0xC);
            temp_r2_3 = arg0->m_ac;
            if (!(temp_r2_3 == 0)) {
                var_r0_5 = temp_r2_3 & 1;
                var_r1_3 = 0;
                if (!(var_r0_5 != 1)) {
                    var_r1_3 = 1;
                    (*(s32 *)&arg0->m_58) = 0;
                }
                if (temp_r2_3 <= var_r0_5) {
                    goto block_84;
                }
                do {
                    temp_r1_3 = var_r1_3 + 1;
                    var_r1_3_in = var_r1_3;
                    s32 temp_r1_3_in = temp_r1_3;
                    M2C_FIELD((((u8 *)arg0) + (var_r1_3_in * 4)), s32 *, 0x58) = 0;
                    var_r0_5 += 2;
                    M2C_FIELD((((u8 *)arg0) + (temp_r1_3_in * 4)), s32 *, 0x58) = 0;
                    var_r1_3 = temp_r1_3_in + 1;
                } while ((u32) arg0->m_ac > var_r0_5);
            }
block_84:
            temp_r0_19 = sub_DllContest_00000438((*(s32 *)&arg0->m_10), &sp8, 0);
            M2C_FIELD(((u8 *)arg0), u8 ***, 0x98) = temp_r0_19;
            M2C_FIELD(temp_r0_19, s32 *, 0xBC) = 0x1E;
            temp_r0_20 = M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x1C), u8 ***, 0x104);
            M2C_FIELD(*temp_r0_20, s32 (**)(u8 **, s32, s32 *), 0xF4)(temp_r0_20, 0xF, &sp20);
            temp_r0_21 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x98);
            M2C_FIELD(*temp_r0_21, s32 (**)(u8 **, s32 *), 0xC)(temp_r0_21, &sp20);
            temp_r0_22 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x1C), u8 **, 0x104), u8 *, 0x17C);
            if (!(temp_r0_22 == 0)) {
                if (temp_r0_22 == 1) {
                    goto block_92;
                }
                if (temp_r0_22 != 2) {
                    goto block_101;
                }
            } else {
                if (!(M2C_FIELD(&data_DllContest_00019BF8, s32 *, 0x20) & 1)) {
                    if (sub_DllContest_00000468(&data_DllContest_00019C18) == 0) {
                        goto block_91;
                    }
                    M2C_FIELD(&data_DllContest_00000168, f32 *, 0) = 2.0f;
                    M2C_FIELD(&data_DllContest_00000168, f32 *, 4) = 2.0f;
                    M2C_FIELD(&data_DllContest_00000168, f32 *, 8) = 2.0f;
                    sub_DllContest_00000470(&data_DllContest_00019C18);
                }
block_91:
                var_r3_2 = M2C_FIELD(*M2C_FIELD(((u8 *)arg0), u8 ***, 0x98), s32 (**)(u8 **, s32 *, s32), 0x44);
                var_r1_4 = &data_DllContest_00000168;
                goto block_96;
block_92:
                if (!(M2C_FIELD(&data_DllContest_00019BF8, s32 *, 0x24) & 1)) {
                    if (sub_DllContest_00000468(&data_DllContest_00019C1C) == 0) {
                        goto block_95;
                    }
                    M2C_FIELD(&data_DllContest_00000174, f32 *, 0) = 3.0f;
                    M2C_FIELD(&data_DllContest_00000174, f32 *, 4) = 3.0f;
                    M2C_FIELD(&data_DllContest_00000174, f32 *, 8) = 3.0f;
                    sub_DllContest_00000470(&data_DllContest_00019C1C);
                }
block_95:
                var_r3_2 = M2C_FIELD(*M2C_FIELD(((u8 *)arg0), u8 ***, 0x98), s32 (**)(u8 **, s32 *, s32), 0x44);
                var_r1_4 = &data_DllContest_00000174;
block_96:
                var_r3_2(M2C_FIELD(((u8 *)arg0), u8 ***, 0x98), var_r1_4, 1);
                goto block_101;
            }
            if (!(M2C_FIELD(&data_DllContest_00019BF8, s32 *, 0x28) & 1)) {
                if (sub_DllContest_00000468(&data_DllContest_00019C20) == 0) {
                    goto block_100;
                }
                M2C_FIELD(&data_DllContest_00000180, f32 *, 0) = 4.0f;
                M2C_FIELD(&data_DllContest_00000180, f32 *, 4) = 4.0f;
                M2C_FIELD(&data_DllContest_00000180, f32 *, 8) = 4.0f;
                sub_DllContest_00000470(&data_DllContest_00019C20);
            }
block_100:
            temp_r0_23 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x98);
            M2C_FIELD(*temp_r0_23, s32 (**)(u8 **, s32 *, s32), 0x44)(temp_r0_23, &data_DllContest_00000180, 1);
block_101:
            arg0->m_8 = (u32) (arg0->m_8 + 1);
            goto block_110;
sw0_5:
            if (!(sub_DllContest_00000448(M2C_FIELD(((u8 *)arg0), u8 ***, 0x98)) == 0)) {
                M2C_FIELD(((u8 *)arg0), u8 ***, 0x98) = 0;
            } else {
                goto block_110;
            }
            goto block_101;
sw0_6:
            temp_r0_24 = M2C_FIELD(((u8 *)arg0), u8 ***, 0xC);
            if (!(temp_r0_24 == 0)) {
                M2C_FIELD(*temp_r0_24, s32 (**)(...), 4)(temp_r0_24);
                M2C_FIELD(((u8 *)arg0), u8 ***, 0xC) = 0;
            }
            var_sb = 1;
            arg0->m_8 = 0U;
            goto block_111;
block_109:
            sub_DllContest_00000190(0, 0, 0);
            var_sb = 1;
block_110:
            if ((u32) arg0->m_8 >= 3U) {
                goto block_113;
            }
block_111:
            temp_r0_25 = M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x1C), u8 ***, 0x104);
            sp0_at = &sp0;
            M2C_FIELD(*temp_r0_25, s32 (**)(u8 **, s32, s32 *), 0xF4)(temp_r0_25, 0xF, sp0_at);
            if (!(sp4 >= arg0->m_d8)) {
                arg0->m_d8 = sp4;
            }
        }
    }
block_113:
    return var_sb;
}
