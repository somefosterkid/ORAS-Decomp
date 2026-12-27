//@flags: fpreg
//! DllHeading:0x000077F4 sub_DllHeading_000077F4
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


extern "C" s32 sub_DllHeading_000001D8(...);
extern "C" s32 sub_DllHeading_00000280(...);
extern "C" s32 sub_DllHeading_00000288(...);
extern "C" s32 sub_DllHeading_00000298(u8 *, s32, u8, int);
extern "C" s32 sub_DllHeading_000051AC(u8 *, int);





extern u8 data_DllHeading_0000B000[];
extern s32 data_DllHeading_0000B038;
extern s32 data_DllHeading_0000D798;
extern s32 data_DllHeading_00014D24;
extern s32 data_DllHeading_00014D30[];
extern s32 data_DllHeading_00014F88;

extern "C" s32 sub_DllHeading_000077F4(u8 *arg0) {
    s32* p_data_DllHeading_00014F885 = &data_DllHeading_00014F88;
    s32 *gp_data_DllHeading_00014F88 = &(*p_data_DllHeading_00014F885);
    s32 sp4;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 var_r0;
    s32 var_r5;
    s8 temp_r6;
    s8 temp_r6_4;
    s8 temp_r7;
    u32 temp_r0_8;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r0_9;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    s32 *temp_r6_2;
    u8 *temp_r6_3;
    s32 *temp_r6_5;
    sp4 = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0x68) != 0)) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != -1) {
        goto block_14;
    }
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    {
        u8 * c36_0 = M2C_FIELD(arg0, u8 **, 0xA4);
        temp_r1 = M2C_FIELD((c36_0), s32 *, 0x4CC);
    }
    if (!(temp_r1 == -1)) {
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA4), s32 *, (temp_r1 * 0x3C) + 0x24) != 0) {
            goto block_6;
        }
        sub_DllHeading_000051AC(M2C_FIELD(arg0, u8 **, 0xB8), 0);
        sub_DllHeading_000051AC(M2C_FIELD(arg0, u8 **, 0xB8), 1);
        sub_DllHeading_000051AC(M2C_FIELD(arg0, u8 **, 0xB8), 2);
    }
block_6:
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xB8);
    if (M2C_FIELD(temp_r0_2, s32 *, 0x64) != 0xA) {
        goto block_14;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    temp_r1_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 4), u8 **, 0x4C), s32 *, 4);
    if (!(temp_r1_2 != 0)) {
        M2C_FIELD(temp_r0_2, s32 *, 0x60) = 0;
        goto block_13;
    }
    if (!(temp_r1_2 != 1)) {
        M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
        goto block_13;
    }
    if (!(temp_r1_2 != 2)) {
        M2C_FIELD(temp_r0_2, s32 *, 0x94) = 0;
    }
block_13:
    temp_r5 = M2C_FIELD(arg0, u8 **, 0xB4);
    u8 *ptr0 = M2C_FIELD(temp_r5, u8 **, 0xC);
    temp_r6 = (s8) M2C_FIELD(M2C_FIELD(ptr0, u8 **, 0x4C), s32 *, 4);
    sub_DllHeading_00000288(temp_r5 + 4, M2C_FIELD(temp_r5, s32 *, 0x10), *((s32 *)((u8 *)(&data_DllHeading_00014D24) + (temp_r6 * 4))));
    sub_DllHeading_000001D8(temp_r5 + 4, M2C_FIELD(temp_r5, s32 *, 0x10), data_DllHeading_0000B000[temp_r6], 0, 1);
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0xC4);
    temp_r6_2 = ((s32 *)((u8 *)gp_data_DllHeading_00014F88 + ((u8) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0xC), u8 **, 0x4C), s32 *, 4) * 8)));
    s32* a_33 = temp_r6_2;
    sub_DllHeading_00000298(temp_r5_2 + 4, M2C_FIELD(temp_r5_2, s32 *, 0x10), M2C_FIELD(a_33, u8 *, 4), 0);
    sub_DllHeading_000001D8(temp_r5_2 + 4, M2C_FIELD(temp_r5_2, s32 *, 0x10), M2C_FIELD(temp_r6_2, u8 *, 4), 0, 1);
block_14:
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + 1);
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xB8);
    temp_r1_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 4), u8 **, 0x4C), s32 *, 4);
    if (!(temp_r1_3 != 0)) {
        var_r0 = M2C_FIELD(temp_r0_3, s32 *, 0x60);
        goto block_21;
    }
    if (!(temp_r1_3 != 1)) {
        var_r0 = M2C_FIELD(temp_r0_3, s32 *, 0x2C);
        goto block_21;
    }
    if (!(temp_r1_3 != 2)) {
        var_r0 = M2C_FIELD(temp_r0_3, s32 *, 0x94);
        goto block_21;
    }
    goto block_22;
block_21:
    if (var_r0 == 0xA) {
        goto block_25;
    }
block_22:
    if (!(M2C_FIELD(arg0, s32 *, 0x54) != -1)) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    goto block_35;
block_25:
    temp_r6_3 = M2C_FIELD(arg0, u8 **, 0xB4);
    temp_r0_4 = *M2C_FIELD(M2C_FIELD(temp_r6_3, u8 **, 0xC), s32 **, 0x4C);
    if (!(temp_r0_4 == 2)) {
        if (temp_r0_4 == 3) {
            goto block_28;
        }
        goto block_29;
    }
block_28:
    goto block_34;
block_29:
    sub_DllHeading_00000288(temp_r6_3 + 4, M2C_FIELD(temp_r6_3, s32 *, 0x10), 0x3C);
    var_r5 = 0;
    temp_r7 = (s8) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r6_3, u8 **, 0xC), s32 **, 0x4C), s32 *, 4);
    do {
        if (!(var_r5 > (s32) temp_r7)) {
            sub_DllHeading_00000288(temp_r6_3 + 4, M2C_FIELD(temp_r6_3, s32 *, 0x10), data_DllHeading_00014D30[var_r5]);
            goto block_33;
        }
        sub_DllHeading_00000280(temp_r6_3 + 4, M2C_FIELD(temp_r6_3, s32 *, 0x10), data_DllHeading_00014D30[var_r5]);
block_33:
        var_r5 = (s32) (u8) (var_r5 + 1);
    } while ((u32) var_r5 < 3U);
block_34:
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
block_35:
    if (!(M2C_FIELD(arg0, f32 *, 0x50) > (f32) M2C_FIELD(arg0, s32 *, 0x54))) {
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
        M2C_FIELD(arg0, s32 *, 0x54) = -1;
    }
    temp_r6_2 = &data_DllHeading_0000B038;
    if ((s32) M2C_FIELD((((s32 *)((u8 *)&(*temp_r6_2) + (M2C_FIELD(arg0, s32 *, 0x94) * 0x9D8) + (*((s32 *)((u8 *)(&data_DllHeading_0000D798) + (M2C_FIELD(arg0, s32 *, 0x3C) * 4))) * 0x1C)))), s32 *, 0x14) > (s32) M2C_FIELD(arg0, s32 *, 0x60)) {
        goto block_52;
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    if (!(temp_r0_5 != 2)) {
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        M2C_FIELD(arg0, s8 *, 0x8C) = 1;
        goto block_47;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_r0_5 + 1);
    temp_r0_6 = M2C_FIELD(arg0, u8 **, 0xB8);
    temp_r1_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 4), u8 **, 0x4C), s32 *, 4);
    if (!(temp_r1_4 != 0)) {
        M2C_FIELD(temp_r0_6, s32 *, 0x60) = 0;
        goto block_46;
    }
    if (!(temp_r1_4 != 1)) {
        M2C_FIELD(temp_r0_6, s32 *, 0x2C) = 0;
        goto block_46;
    }
    if (!(temp_r1_4 != 2)) {
        M2C_FIELD(temp_r0_6, s32 *, 0x94) = 0;
    }
block_46:
    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0xB4);
    temp_r6_4 = (s8) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0xC), u8 **, 0x4C), s32 *, 4);
    sub_DllHeading_00000288(temp_r5_3 + 4, M2C_FIELD(temp_r5_3, s32 *, 0x10), *((s32 *)((u8 *)(&data_DllHeading_00014D24) + (temp_r6_4 * 4))));
    sub_DllHeading_000001D8(temp_r5_3 + 4, M2C_FIELD(temp_r5_3, s32 *, 0x10), data_DllHeading_0000B000[temp_r6_4], 0, 1);
    temp_r5_4 = M2C_FIELD(arg0, u8 **, 0xC4);
    temp_r6_5 = ((s32 *)((u8 *)gp_data_DllHeading_00014F88 + ((u8) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0xC), u8 **, 0x4C), s32 *, 4) * 8)));
    sub_DllHeading_00000298(temp_r5_4 + 4, M2C_FIELD(temp_r5_4, s32 *, 0x10), M2C_FIELD(temp_r6_5, u8 *, 4), 0);
    sub_DllHeading_000001D8(temp_r5_4 + 4, M2C_FIELD(temp_r5_4, s32 *, 0x10), M2C_FIELD(temp_r6_5, u8 *, 4), 0, 1);
block_47:
    temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x3C) + 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0_7;
    if (!(temp_r0_7 != 0x5A)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        goto block_51;
    }
    temp_r0_8 = *((s32 *)((u8 *)(&data_DllHeading_0000D798) + (temp_r0_7 * 4)));
    if (!(temp_r0_8 < 0x3E8U)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (((u32) temp_r0_8 % 1000U));
    }
block_51:
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) *(s32 *)((u8 *)((s32 *)((u8 *)&(*temp_r6_2) + (M2C_FIELD(arg0, s32 *, 0x94) * 0x9D8) + (*((s32 *)((u8 *)(&data_DllHeading_0000D798) + (M2C_FIELD(arg0, s32 *, 0x3C) * 4))) * 0x1C))));
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    temp_r0_9 = M2C_FIELD(arg0, u8 **, 0xB4);
    sub_DllHeading_00000280(temp_r0_9 + 4, M2C_FIELD(temp_r0_9, s32 *, 0x10), 0x3C);
block_52:
    return sp4;
}
