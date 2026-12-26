//@flags: fpreg
//! 0x0031397C sub_main_0031397C
#include "types.h"
#include "Unk_RelPtrCalls.h"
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


extern "C" s32 sub_main_002FF220(u8 *);
extern "C" u8 *sub_main_00317F38(u8 *, u8 * *, s32);
extern "C" u8 *sub_main_004B2C04(...);
extern "C" s32 sub_main_004B9A84(u8 *, s32);




static __forceinline u8 * Call1(u8 * const &a0, u8 * * const &a1, const s32 &a2) { return sub_main_00317F38(a0, a1, a2); }
extern "C" void sub_main_0031397C(u8 *arg0, u8 *arg1) {
    u8 *sp0;
    u8 *sp8;
    u8 *temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_sb;
    s32 var_r0_4;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r4;
    u32 temp_r1_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r6;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_3_c;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r6;
    temp_sb = M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), s32 *, 0x10);
    var_r4 = 0;
    if (temp_sb <= 0) {
        goto block_2;
    }
    goto loop_3;
block_2:
    goto block_56;
loop_3:
    temp_r0 = M2C_FIELD(arg1, u8 **, 8);
    var_r0 = (u8 *)((Unk_RelPtr *)(temp_r0 + 0x14))->Get();
    if (var_r0 == 0) {
        goto block_10;
    }
    temp_r0_2 = var_r0 + (var_r4 * 0x10);
    temp_r1_2 = M2C_FIELD(temp_r0_2, s32 *, 0x28);
    if (temp_r1_2 != 0) {
        goto block_9;
    }
    var_r0 = 0;
    goto block_10;
block_9:
    var_r0 = temp_r0_2 + 0x28 + temp_r1_2;
block_10:
    sp8 = var_r0;
    temp_r1_3 = M2C_FIELD(var_r0, u32 *, 0x10);
    switch (temp_r1_3) {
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
    case 0:
        goto sw0_0;
    default:
        goto block_12;
    }
block_12:
    goto block_39;
sw0_1:
    var_r0_2 = var_r0 + 0x1C;
    if (M2C_FIELD(var_r0, s32 *, 0x1C) != 0) {
        var_r6 = M2C_FIELD(var_r0, s32 *, 0x1C) + var_r0_2;
        goto block_30;
    }
    goto block_29;
sw0_2:
    var_r0_2 = var_r0 + 0x1C;
    if (M2C_FIELD(var_r0, s32 *, 0x1C) != 0) {
        var_r6 = M2C_FIELD(var_r0, s32 *, 0x1C) + var_r0_2;
        goto block_30;
    }
    goto block_29;
sw0_3:
    var_r0_2 = var_r0 + 0x1C;
    if (M2C_FIELD(var_r0, s32 *, 0x1C) != 0) {
        var_r6 = M2C_FIELD(var_r0, s32 *, 0x1C) + var_r0_2;
        goto block_30;
    }
    goto block_29;
sw0_4:
    var_r0_2 = var_r0 + 0x1C;
    if (M2C_FIELD(var_r0, s32 *, 0x1C) != 0) {
        var_r6 = M2C_FIELD(var_r0, s32 *, 0x1C) + var_r0_2;
        goto block_30;
    }
    goto block_29;
sw0_5:
    var_r0_2 = var_r0 + 0x1C;
    if (M2C_FIELD(var_r0, s32 *, 0x1C) == 0) {
        goto block_29;
    }
block_28:
    var_r6 = M2C_FIELD(var_r0, s32 *, 0x1C) + var_r0_2;
    goto block_30;
block_29:
    var_r6 = 0;
block_30:
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
    var_r0_3 = (u8 *)((Unk_RelPtr *)(temp_r0_3 + 0xC0))->Get();
    var_r0_3_c = var_r0_3;
    sp0 = var_r0_3_c;
    if (var_r0_3_c == 0) {
        goto block_36;
    }
    if (var_r6 == 0) {
        goto block_36;
    }
    goto block_37;
block_36:
    goto block_40;
block_37:
    temp_r0_4 = sub_main_004B2C04(&sp0, var_r6, sub_main_002FF220(var_r6));
    if (temp_r0_4 == 0) {
        goto block_40;
    }
    var_r0_4 = (s32) ((temp_r0_4 - sp0) - 0x1C) >> 4;
    goto block_41;
sw0_0:
block_39:
    var_r0_4 = 0;
    goto block_41;
block_40:
    var_r0_4 = -1;
block_41:
    temp_r6 = *(u8 * *)(M2C_FIELD(arg0, s32 *, 0x164) + (var_r0_4 * 4));
    u8 *arg1_in1 = arg1;
    *(s32 *)(M2C_FIELD(arg1_in1, s32 *, 0x24) + (var_r4 * 4)) = var_r0_4;
    if (sub_main_004B9A84(temp_r6, M2C_FIELD(sp8, s32 *, 0x10)) != 0) {
        goto block_43;
    }
    var_r2 = M2C_FIELD(temp_r6, s32 *, 8);
    goto block_46;
block_43:
    if ((s32) M2C_FIELD(temp_r6, s32 *, 0x24) <= 0) {
        goto block_45;
    }
    var_r2 = *M2C_FIELD(temp_r6, s32 **, 0x10);
    goto block_46;
block_45:
    var_r2 = 0;
block_46:
    var_r0_5 = sub_main_00317F38(temp_r6, &sp8, var_r2);
    if (M2C_FIELD(sp8, s32 *, 0x10) == 2) {
        goto block_57;
    }
block_47:
    *(u8 * *)(M2C_FIELD(arg1_in1, s32 *, 0x44) + (var_r4 * 4)) = var_r0_5 + M2C_FIELD(sp8, s32 *, 8);
    if (sub_main_004B9A84(temp_r6, M2C_FIELD(sp8, s32 *, 0x10)) != 0) {
        goto block_49;
    }
    var_r2_2 = M2C_FIELD(temp_r6, s32 *, 8);
    goto block_52;
block_49:
    if ((s32) M2C_FIELD(temp_r6, s32 *, 0x24) <= 0) {
        goto block_51;
    }
    var_r2_2 = *M2C_FIELD(temp_r6, s32 **, 0x10);
    goto block_52;
block_51:
    var_r2_2 = 0;
block_52:
    u8 *arg1_8 = arg1_in1 + 0x8;
    *(u8 * *)(M2C_FIELD(arg1_8, s32 *, 0x34) + (var_r4 * 4)) = Call1(temp_r6, &sp8, var_r2_2);
    if (sub_main_004B9A84(temp_r6, M2C_FIELD(sp8, s32 *, 0x10)) == 0) {
        goto block_55;
    }
    var_r0_6 = sub_main_00317F38(temp_r6, &sp8, M2C_FIELD(temp_r6, s32 *, 8));
    if (M2C_FIELD(sp8, s32 *, 0x10) == 2) {
        goto block_61;
    }
block_54:
    *(u8 * *)(M2C_FIELD(arg1_in1, s32 *, 0x54) + (var_r4 * 4)) = M2C_FIELD(sp8, s32 *, 8) + var_r0_6;
block_55:
    var_r4 += 1;
    if (var_r4 < temp_sb) {
        goto loop_3;
    }
block_56:
    return;
block_57:
    var_r0_5 = (u8 *)((Unk_RelPtr *)(var_r0_5 + 0xC))->Get();
    goto block_47;
block_61:
    var_r0_6 = (u8 *)((Unk_RelPtr *)(var_r0_6 + 0xC))->Get();
    goto block_54;
}
