//@flags: O2
//! 0x00220E18 sub_main_00220E18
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u8 *sub_main_00173178(...);
extern "C" s32 sub_main_00173520(int);
extern "C" s32 sub_main_00178848(u32 *);
extern "C" s32 sub_main_0017E9BC(void);
extern "C" s32 sub_main_0017EA10(s32);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 *sub_main_00184910(u32 size);
extern "C" s32 *sub_main_00188828(s32);
extern "C" u8 *sub_main_00188980(u8 *, int);
extern "C" u8 *sub_main_0018AA6C(...);
extern "C" s32 sub_main_0018BF44(void);
extern "C" u8 *sub_main_0018E400(u8);
extern "C" u8 *sub_main_00205560(s32 **, s32);
extern "C" u8 *sub_main_00212F24(...);
extern "C" s32 *sub_main_002278CC(...);
extern "C" s32 *sub_main_0026CA44(void);
extern "C" u8 *sub_main_002A4134(u8 *);
extern "C" s32 *sub_main_002B07B0(s32 *, u8 *, int, int);
extern "C" s32 sub_main_003016E0(u8 *, int);



















extern s32 data_002213BC;
extern s32 data_002213C0;
extern s32 data_005D5CF0;
extern s32 data_005D6960;
extern s32 data_005D6A44;
extern s32 data_005DA5E0;
extern s32 data_005DAB38;
extern s32 data_006124E0;
extern s32 data_0066C85C;
extern s32 data_0066C86C;

extern "C" u8 *sub_main_00220E18(s32 **arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC;
    u32 sp0;
    s32 sp4;
    u32 sp8;
    u32 sp10;
    u32 sp18;
    s32 *temp_r0_2;
    s32 *temp_r0_3;
    s32 *temp_r0_5;
    s32 *temp_r0_7;
    s32 *var_r0_10;
    s32 *var_r0_2;
    s32 *var_r0_4;
    s32 *var_r0_6;
    s32 *var_r0_7;
    s32 *var_r0_8;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_19;
    s32 temp_r0_20;
    s32 temp_r0_4;
    s32 var_r0_16;
    s32 var_sb;
    u32 *var_r0;
    u32 *var_r0_3;
    u32 *var_r0_5;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r1_3;
    s32 *var_r0_11;
    u8 *var_r0_12;
    s32 *var_r0_13;
    u8 *var_r0_14;
    s32 *var_r0_15;
    s32 *var_r0_9;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r6_4;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_21;
    u8 *temp_r0_22;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r4;
    u8 *temp_r4_10;
    u8 *temp_r4_11;
    u8 *temp_r4_12;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r4_8;
    u8 *temp_r4_9;
    u8 *temp_r5_3;
    u8 *temp_r8;

    *arg0 = &data_005DAB38;
    temp_r0 = sub_main_00205560(arg0 + 8, arg2);
    M2C_FIELD(temp_r0, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x84) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r0, u8 **, -4) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x78) = 0;
    temp_r4_2 = temp_r0 - 8;
    M2C_FIELD(temp_r0, s8 *, 0x7C) = 0;
    M2C_FIELD(temp_r4_2, s32 **, 0) = &data_005D5CF0;
    M2C_FIELD(temp_r4_2, s16 *, 0x8E) = 0;
    temp_r4_3 = temp_r4_2 + 0x90;
    M2C_FIELD(temp_r4_2, s32 **, 0x90) = 0;
    M2C_FIELD(temp_r4_3, s32 **, 4) = 0;
    M2C_FIELD(temp_r4_3, s32 **, 8) = 0;
    sp10 = 1;
    sp8 = 0x20;
    var_r0 = &sp10;
    if (sp10 < 0x20U) {
        var_r0 = &sp8;
    }
    temp_r6 = *var_r0;
    var_r0_2 = sub_main_00184910(temp_r6 * 4);
    M2C_FIELD(temp_r4_2, s32 **, 0x90) = var_r0_2;
    var_r1 = sp10;
    if (var_r1 != 0) {
        do {
            if (var_r0_2 != 0) {
                *var_r0_2 = 0;
            }
            var_r1 -= 1;
            var_r0_2 += 4;
        } while (var_r1 != 0);
    }
    temp_r0_2 = M2C_FIELD(temp_r4_2, s32 **, 0x90);
    M2C_FIELD(temp_r4_3, s32 **, 8) = &temp_r0_2[temp_r6];
    temp_r4_4 = temp_r4_3 + 4;
    M2C_FIELD(temp_r4_3, s32 **, 4) = &temp_r0_2[sp10];
    temp_r4_5 = temp_r4_4 + 8;
    M2C_FIELD(temp_r4_4, s32 **, 8) = 0;
    M2C_FIELD(temp_r4_5, s32 **, 4) = 0;
    M2C_FIELD(temp_r4_5, s32 *, 8) = 0;
    sp18 = 1;
    sp0 = 0x20;
    var_r0_3 = &sp18;
    if (sp18 < 0x20U) {
        var_r0_3 = &sp0;
    }
    temp_r6_2 = *var_r0_3;
    var_r0_4 = sub_main_00184910(temp_r6_2 * 4);
    M2C_FIELD(temp_r4_4, s32 **, 8) = var_r0_4;
    var_r1_2 = sp18;
    if (var_r1_2 != 0) {
        do {
            if (var_r0_4 != 0) {
                *var_r0_4 = 0;
            }
            var_r1_2 -= 1;
            var_r0_4 += 4;
        } while (var_r1_2 != 0);
    }
    temp_r0_3 = M2C_FIELD(temp_r4_4, s32 **, 8);
    temp_r4_6 = temp_r4_5 + 4;
    M2C_FIELD(temp_r4_5, s32 **, 4) = &temp_r0_3[sp18];
    temp_r4_7 = temp_r4_6 + 4;
    M2C_FIELD(temp_r4_6, s32 **, 4) = &temp_r0_3[temp_r6_2];
    temp_r4_8 = temp_r4_7 + 0x20;
    temp_r0_4 = M2C_FIELD(sub_main_002A4134(arg1), s32 *, 0x8C);
    M2C_FIELD(temp_r4_8, s32 *, 0xC) = temp_r0_4;
    M2C_FIELD(temp_r4_7, s32 **, 0x20) = &data_005DA5E0;
    M2C_FIELD(temp_r4_8, s32 *, 4) = (s32) (temp_r0_4 * 8);
    M2C_FIELD(temp_r4_8, s32 *, 8) = 0;
    temp_r4_9 = temp_r4_8 - 0xC4;
    M2C_FIELD(temp_r4_9, s32 *, 0xD8) = 0;
    M2C_FIELD((temp_r4_9 + 0xD8), s32 *, 4) = 0;
    M2C_FIELD(temp_r4_9, s32 *, 0xE0) = 0;
    M2C_FIELD((temp_r4_9 + 0xE0), s32 *, 4) = 0;
    M2C_FIELD(temp_r4_9, s32 **, 0xE8) = &data_005D6A44;
    M2C_FIELD(temp_r4_9, s16 *, 0xEC) = 0;
    M2C_FIELD(temp_r4_9, s32 **, 0xF0) = &data_005D6A44;
    M2C_FIELD(temp_r4_9, s16 *, 0xF4) = 0;
    M2C_FIELD(temp_r4_9, s32 **, 0xFC) = &data_005D6A44;
    M2C_FIELD(temp_r4_9, s16 *, 0x100) = 0;
    M2C_FIELD(temp_r4_9, s32 *, 0x118) = 0;
    M2C_FIELD(temp_r4_9, s32 *, 0x12C) = 0;
    temp_r4_10 = temp_r4_9 + 0x130;
    M2C_FIELD(temp_r4_9, s32 **, 0x130) = 0;
    M2C_FIELD(temp_r4_10, s32 **, 4) = 0;
    M2C_FIELD(temp_r4_10, s32 **, 8) = 0;
    sp10 = 1;
    sp0 = 0x20;
    var_r0_5 = &sp10;
    if (sp10 < 0x20U) {
        var_r0_5 = &sp0;
    }
    temp_r6_3 = *var_r0_5;
    var_r0_6 = sub_main_00184910(temp_r6_3 * 4);
    M2C_FIELD(temp_r4_9, s32 **, 0x130) = var_r0_6;
    var_r1_3 = sp10;
    if (var_r1_3 != 0) {
        do {
            if (var_r0_6 != 0) {
                *var_r0_6 = 0;
            }
            var_r1_3 -= 1;
            var_r0_6 += 4;
        } while (var_r1_3 != 0);
    }
    temp_r0_5 = M2C_FIELD(temp_r4_9, s32 **, 0x130);
    M2C_FIELD(temp_r4_10, s32 **, 4) = &temp_r0_5[sp10];
    M2C_FIELD(temp_r4_10, s32 **, 8) = &temp_r0_5[temp_r6_3];
    temp_r0_6 = sub_main_00188980(temp_r4_10 + 0xC, 1);
    M2C_FIELD(temp_r0_6, s8 *, 0x24) = 0;
    M2C_FIELD(temp_r0_6, s32 **, 0x28) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x34) = 0;
    temp_r4_11 = temp_r0_6 + 0x28;
    M2C_FIELD(temp_r0_6, s32 *, 0x38) = 0;
    temp_r0_7 = sub_main_00184910(4);
    M2C_FIELD(temp_r4_11, s32 *, 0x10) = (s32) (temp_r0_7 + 4);
    M2C_FIELD(temp_r0_6, s32 **, 0x28) = temp_r0_7;
    M2C_FIELD(temp_r4_11, s32 *, 4) = 0;
    M2C_FIELD(temp_r4_11, s32 **, 8) = temp_r0_7;
    M2C_FIELD(temp_r4_11, s32 *, 0xC) = 1;
    *M2C_FIELD(temp_r0_6, s32 **, 0x28) = 0;
    temp_r0_8 = sub_main_0018AA6C(temp_r4_11 + 0x14, &data_002213C0, 0x3E8, &data_002213BC);
    temp_r0_9 = temp_r0_8 + 0x70;
    M2C_FIELD(temp_r0_8, s32 **, 0x70) = &data_005D6960;
    M2C_FIELD(temp_r0_9, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_9, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0_9, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_9, s32 *, 0xC) = 0;
    temp_r0_10 = sub_main_00212F24((temp_r0_8 - 0x178) + 0x200);
    temp_r4_12 = temp_r0_10 + 0x70;
    M2C_FIELD(temp_r0_10, s32 *, 0x78) = 0;
    M2C_FIELD((temp_r0_10 + 0x78), s32 *, 4) = 0;
    sub_main_003016E0(temp_r4_12 + 0x10, 0xBC);
    M2C_FIELD(temp_r4_12, s32 *, 0xC0) = -1;
    sub_main_00178848(&sp8);
    M2C_FIELD(temp_r4_12, u32 *, 8) = sp8;
    M2C_FIELD(temp_r4_12, s32 *, 0xC) = spC;
    temp_r0_11 = sub_main_00173178((temp_r0_10 - 0x200) + 0x340);
    M2C_FIELD(temp_r0_11, s8 *, -0x284) = 0;
    M2C_FIELD(temp_r0_11, s8 *, -0x283) = 0;
    temp_r4 = temp_r0_11 - 0x340;
    M2C_FIELD(temp_r0_11, s8 *, -0xD4) = 0;
    var_r0_7 = sub_main_00184910(0x28);
    if (var_r0_7 != 0) {
        var_r0_7 = sub_main_0026CA44();
    }
    *M2C_FIELD(temp_r4, s32 ***, 0x90) = var_r0_7;
    var_r0_8 = sub_main_00184910(0x74);
    if (var_r0_8 != 0) {
        temp_r8 = sub_main_002A4134(M2C_FIELD(temp_r4, u8 **, 4));
        var_r0_8 = sub_main_002278CC(var_r0_8, (u16) M2C_FIELD(sub_main_002A4134(M2C_FIELD(temp_r4, u8 **, 4)), s32 *, 0x78), M2C_FIELD(temp_r8, s32 *, 0x7C));
    }
    *M2C_FIELD(temp_r4, s32 ***, 0x9C) = var_r0_8;
    M2C_FIELD(temp_r4, s16 *, 0xEC) = 0;
    M2C_FIELD(temp_r4, s16 *, 0xF4) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x100) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xA8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xF8) = arg3;
    M2C_FIELD(temp_r4, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x14C) = (s8) arg4;
    M2C_FIELD(temp_r4, s32 *, 0x150) = 0;
    if (M2C_FIELD(&data_006124E0, u8 *, 0xD) != 0) {
        temp_r0_12 = *sub_main_00188828(M2C_FIELD(&data_006124E0, s32 *, 0x94));
        if (temp_r0_12 != 0) {
            var_r0_9 = temp_r0_12 + M2C_FIELD(&data_0066C86C, s32 * *, 8);
        } else {
            goto block_47;
        }
    } else {
block_47:
        var_r0_9 = &data_0066C86C + 0xC;
    }
    M2C_FIELD(temp_r4, s32 *, 0x150) = (s32) (*var_r0_9 | (M2C_FIELD(&data_006124E0, s32 *, 0x160) << 8));
    M2C_FIELD(temp_r4, u16 *, 0x104) = (u16) M2C_FIELD(sub_main_0018E400(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 *, 4)), u8 *, 0xA0);
    var_r0_10 = sub_main_00184910(0x150);
    if (var_r0_10 != 0) {
        sp0 = 0;
        sp4 = 0;
        var_r0_10 = sub_main_002B07B0(var_r0_10, temp_r4, 0, 0x40);
    }
    M2C_FIELD(temp_r4, s32 **, 0xAC) = var_r0_10;
    M2C_FIELD(var_r0_10, s8 *, 0x24) = (s8) arg4;
    var_sb = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 **, 0xAC), s32 *, 0x8C) = (s32) M2C_FIELD(temp_r4, s32 *, 0x150);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 **, 0xAC), s8 *, 0x67) = (s8) M2C_FIELD(temp_r4, u16 *, 0x104);
    *M2C_FIELD(temp_r4, s32 **, 0x130) = 0;
    *M2C_FIELD(temp_r4, s8 **, 0x13C) = 1;
    if (M2C_FIELD(&data_006124E0, u8 *, 0xD) != 0) {
        temp_r0_13 = *sub_main_00188828(M2C_FIELD(&data_006124E0, s32 *, 0x94));
        if (temp_r0_13 != 0) {
            var_r0_11 = temp_r0_13 + M2C_FIELD(&data_0066C85C, s32 * *, 8);
        } else {
            goto block_48;
        }
    } else {
block_48:
        var_r0_11 = &data_0066C85C + 0xC;
    }
    if (*var_r0_11 != 0) {
        if (M2C_FIELD(&data_006124E0, u8 *, 0xD) != 0) {
            temp_r0_14 = *sub_main_00188828(M2C_FIELD(&data_006124E0, s32 *, 0x94));
            if (temp_r0_14 != 0) {
                var_r0_12 = temp_r0_14 + M2C_FIELD(&data_0066C85C, u8 * *, 8);
            } else {
                goto block_55;
            }
        } else {
block_55:
            var_r0_12 = (u8 *)(&data_0066C85C + 0xC);
        }
        temp_r5 = *var_r0_12 + 1;
        if (M2C_FIELD(&data_006124E0, u8 *, 0xD) != 0) {
            temp_r0_15 = *sub_main_00188828(M2C_FIELD(&data_006124E0, s32 *, 0x94));
            if (temp_r0_15 != 0) {
                *(s32 *)(M2C_FIELD(&data_0066C85C, s32 *, 8) + temp_r0_15) = temp_r5;
            } else {
                goto block_56;
            }
        } else {
block_56:
            M2C_FIELD(&data_0066C85C, u8 *, 0xC) = temp_r5;
        }
    } else {
        sub_main_00178848(&sp8);
        temp_r6_4 = sub_main_00173520(0xFF) + sp8;
        if ((M2C_FIELD(&data_006124E0, u8 *, 0xD) != 0) && (temp_r0_16 = *sub_main_00188828(M2C_FIELD(&data_006124E0, s32 *, 0x94)), (temp_r0_16 != 0))) {
            *(s32 *)(M2C_FIELD(&data_0066C85C, s32 *, 8) + temp_r0_16) = temp_r6_4;
        } else {
            M2C_FIELD(&data_0066C85C, u8 *, 0xC) = temp_r6_4;
        }
    }
    if (M2C_FIELD(&data_006124E0, u8 *, 0xD) != 0) {
        temp_r0_17 = *sub_main_00188828(M2C_FIELD(&data_006124E0, s32 *, 0x94));
        if (temp_r0_17 != 0) {
            var_r0_13 = temp_r0_17 + M2C_FIELD(&data_0066C85C, s32 * *, 8);
        } else {
            goto block_57;
        }
    } else {
block_57:
        var_r0_13 = &data_0066C85C + 0xC;
    }
    if (*var_r0_13 != 0) {

    } else {
        if (M2C_FIELD(&data_006124E0, u8 *, 0xD) != 0) {
            temp_r0_18 = *sub_main_00188828(M2C_FIELD(&data_006124E0, s32 *, 0x94));
            if (temp_r0_18 != 0) {
                var_r0_14 = temp_r0_18 + M2C_FIELD(&data_0066C85C, u8 * *, 8);
            } else {
                goto block_74;
            }
        } else {
block_74:
            var_r0_14 = (u8 *)(&data_0066C85C + 0xC);
        }
        temp_r5_2 = *var_r0_14 + 1;
        if (M2C_FIELD(&data_006124E0, u8 *, 0xD) != 0) {
            temp_r0_19 = *sub_main_00188828(M2C_FIELD(&data_006124E0, s32 *, 0x94));
            if (temp_r0_19 != 0) {
                *(s32 *)(M2C_FIELD(&data_0066C85C, s32 *, 8) + temp_r0_19) = temp_r5_2;
            } else {
                goto block_75;
            }
        } else {
block_75:
            M2C_FIELD(&data_0066C85C, u8 *, 0xC) = temp_r5_2;
        }
    }
    if (M2C_FIELD(&data_006124E0, u8 *, 0xD) != 0) {
        temp_r0_20 = *sub_main_00188828(M2C_FIELD(&data_006124E0, s32 *, 0x94));
        if (temp_r0_20 != 0) {
            var_r0_15 = temp_r0_20 + M2C_FIELD(&data_0066C85C, s32 * *, 8);
        } else {
            goto block_76;
        }
    } else {
block_76:
        var_r0_15 = &data_0066C85C + 0xC;
    }
    M2C_FIELD(temp_r4, u8 *, 0x149) = (u8) *var_r0_15;
    M2C_FIELD(temp_r4, s8 *, 0x148) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x14A) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x14B) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x158) = 0;
    M2C_FIELD((temp_r4 + 0x158), s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xB0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xB4) = (s32) M2C_FIELD(sub_main_002A4134(M2C_FIELD(temp_r4, u8 **, 4)), s32 *, 0x74);
    M2C_FIELD(temp_r4, s32 *, 0xB8) = (s32) M2C_FIELD(sub_main_002A4134(M2C_FIELD(temp_r4, u8 **, 4)), s32 *, 0x6C);
    M2C_FIELD(temp_r4, s32 *, 0x1FC) = (s32) (sub_main_0018BF44() + 0xD4);
    if (M2C_FIELD(&data_006124E0, u8 *, 0x11) != 0) {
        temp_r0_21 = sub_main_0017F058();
        if (temp_r0_21 != 0) {
            var_sb = M2C_FIELD(temp_r0_21, s32 *, 0xC);
        }
        var_r0_16 = var_sb + 0x88;
    } else {
        temp_r0_22 = sub_main_0017F058();
        if (temp_r0_22 != 0) {
            var_sb = M2C_FIELD(temp_r0_22, s32 *, 0xC);
        }
        var_r0_16 = var_sb + 0x58;
    }
    sub_main_0017E9BC();
    temp_r5_3 = temp_r4 + 0x270;
    sub_main_003016E0(temp_r4 + 0x280, 0xBC);
    M2C_FIELD(temp_r5_3, s32 *, 0xC0) = -1;
    sub_main_00178848(&sp8);
    M2C_FIELD(temp_r5_3, u32 *, 8) = sp8;
    M2C_FIELD(temp_r5_3, s32 *, 0xC) = spC;
    if ((s8) (((s32) &data_0066C85C & ~0xFF) | 1) != 0) {
        sub_main_0017EA10(var_r0_16);
    }
    return temp_r4;
}
