//@flags: fpreg
//! DllField:0x000D7178 sub_DllField_000D7178
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000BF8(...);
extern "C" s32 sub_DllField_000039D0(s32);
extern "C" u8 *sub_DllField_000039F0(s32);
extern "C" u8 *sub_DllField_000039F8(s32, u32);
extern "C" s32 sub_DllField_00005A20(s32);
extern "C" s32 sub_DllField_00005A28(s32);
extern "C" s32 sub_DllField_00005A30(s32, s32 *, int, int);
extern "C" s32 sub_DllField_00069594(u8 *, s32, s32 *, u32 *, int);
extern "C" u32 sub_DllField_000D69FC(u8 *, int, int);










extern s32 data_DllField_000F9A18;
extern s32 data_DllField_000F9AA8;

extern "C" void sub_DllField_000D7178(u8 *arg0) {
    u32 sp4;
    s32 sp8[24];
    s32 sp68;
    s32 temp_r1;
    s32 var_r0;
    u16 temp_r0;
    u16 temp_r5;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r5;
    s32 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u16 h6 = M2C_FIELD(arg0, u16 *, 0x108);
    s32 *temp_r2;
    temp_r0 = h6;
    switch (temp_r0) {
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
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
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    case 15:
        goto sw0_15;
    case 16:
        goto sw0_16;
    default:
        goto block_2;
    }
block_2:
    goto block_59;
sw0_6:
    temp_r0_2 = sub_DllField_000D69FC(arg0, 0, 0xAB);
    sp4 = temp_r0_2;
    if (temp_r0_2 >= 0xACU) {
        goto block_22;
    }
    var_r0 = 2;
    goto block_23;
block_22:
    goto block_31;
block_23:
    goto block_42;
sw0_7:
    if (sub_DllField_00000BF8(0x64) < 0x46U) {
        goto block_53;
    }
    goto block_54;
block_26:
    sp4 = var_r0_2;
    goto block_60;
sw0_8:
    if (sub_DllField_00000BF8(2) != 0) {
        goto block_30;
    }
    sp4 = *((s32 *)((u8 *)(&data_DllField_000F9AA8) + (M2C_FIELD(arg0, s32 *, 0x10C) * 4)));
    if (sub_DllField_000039D0(M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
        goto block_30;
    }
    goto block_32;
block_30:
    u32 h9 = M2C_FIELD(arg0, s32 *, 0x10C) * 8;
    temp_r0_3 = &data_DllField_000F9A18 + (h9);
    s32 ahead = M2C_FIELD(temp_r0_3, s32 *, 0);
    s32 h0 = M2C_FIELD(temp_r0_3, s32 *, 4);
    sp68 = 2;
    temp_r5 = (u16) ahead;
    { u32 rc = sub_DllField_00000BF8(((u16) h0 - temp_r5) + 1) + temp_r5; temp_r0_4 = rc; }
    sp4 = temp_r0_4;
    if (temp_r0_4 < 0xACU) {
        goto block_60;
    }
block_31:
    sub_DllField_00000330(0, 0, 0);
    return;
block_32:
    temp_r0_5 = sub_DllField_000039F0(M2C_FIELD(arg0, s32 *, 0x10));
    u32 h3 = M2C_FIELD(temp_r0_5, s16 *, 0x62);
    if (M2C_FIELD(temp_r0_5, u16 *, 0x60) != 3) {
        goto block_36;
    }
    if (sp4 != h3) {
        goto block_36;
    }
    goto block_30;
block_36:
    var_r5 = 0;
loop_37:
    temp_r0_6 = sub_DllField_000039F8(M2C_FIELD(arg0, s32 *, 0x10), var_r5);
    s16 h8 = M2C_FIELD(temp_r0_6, s16 *, 0x62);
    if (M2C_FIELD(temp_r0_6, u16 *, 0x60) != 3) {
        goto block_40;
    }
    if (h8 != sp4) {
        goto block_40;
    }
    goto block_30;
block_40:
    var_r5 += 1;
    if (var_r5 < 5U) {
        goto loop_37;
    }
    var_r0 = 3;
block_42:
    sp68 = var_r0;
    goto block_60;
sw0_9:
    if (sub_DllField_00000BF8(0x64) >= 0x32U) {
        goto block_45;
    }
    sub_DllField_00069594(arg0, M2C_FIELD(arg0, s32 *, 0xC), &sp68, &sp4, 1);
    goto block_60;
sw0_0:
sw0_1:
sw0_2:
sw0_3:
sw0_4:
sw0_5:
block_45:
    sp68 = 1;
    var_r0_2 = sub_DllField_00000BF8(5) + 1;
    goto block_26;
sw0_10:
    if (sub_DllField_00000BF8(0x64) >= 0x32U) {
        goto block_48;
    }
    sub_DllField_00069594(arg0, M2C_FIELD(arg0, s32 *, 0xC), &sp68, &sp4, 2);
    goto block_60;
block_48:
    sp68 = 1;
    var_r0_2 = sub_DllField_00000BF8(5) + 6;
    goto block_26;
sw0_11:
    if (sub_DllField_00000BF8(0x64) >= 0x32U) {
        goto block_51;
    }
    sub_DllField_00069594(arg0, M2C_FIELD(arg0, s32 *, 0xC), &sp68, &sp4, 3);
    goto block_60;
block_51:
    sp68 = 1;
    var_r0_2 = sub_DllField_00000BF8(5) + 0xB;
    goto block_26;
sw0_12:
    if (sub_DllField_00000BF8(0x64) >= 0x32U) {
        goto block_54;
    }
block_53:
    sub_DllField_00069594(arg0, M2C_FIELD(arg0, s32 *, 0xC), &sp68, &sp4, 4);
    goto block_60;
block_54:
    sp68 = 1;
    u32 h1 = sub_DllField_00000BF8(5);
    var_r0_2 = h1 + 0x10;
    goto block_26;
sw0_13:
    sub_DllField_00069594(arg0, M2C_FIELD(arg0, s32 *, 0xC), &sp68, &sp4, 5);
    goto block_60;
sw0_14:
    sub_DllField_00069594(arg0, M2C_FIELD(arg0, s32 *, 0xC), &sp68, &sp4, 6);
    goto block_60;
sw0_15:
    sp68 = 1;
    sp4 = 0x16;
    s32 h4 = M2C_FIELD(arg0, s32 *, 0x10);
    sub_DllField_00005A20(h4);
    goto block_60;
sw0_16:
    sp68 = 1;
    sp4 = 0x15;
    sub_DllField_00005A28(M2C_FIELD(arg0, s32 *, 0x10));
    goto block_60;
block_59:
    sub_DllField_00000330(0, 0, 0);
    sp68 = 2;
    sp4 = 1;
block_60:
    var_r0_3 = 0;
loop_61:
    u8 * h7 = arg0 + (var_r0_3 * 4);
    temp_r2 = (s32 *)((u8 *)(sp8) + (var_r0_3 << 5));
    temp_r1 = M2C_FIELD((h7), s32 *, 0x3C);
    var_r0_3 += 1;
    temp_r1_2 = arg0 + (M2C_FIELD(M2C_FIELD((arg0 + (temp_r1 * 4)), u8 **, 0x28), s32 *, 0xC) << 5);
    f32 * h2 = (f32 *) temp_r2;
    temp_r1_3 = temp_r1_2 + 0x48;
    CopyBlockTo<f32, 8>(h2, (const f32 *) temp_r1_3);
    u32 h5 = var_r0_3;
    if (h5 < 3U) {
        goto loop_61;
    }
    sub_DllField_00005A30(M2C_FIELD(arg0, s32 *, 0x10), sp8, (u16) sp68, (u16) sp4);
    return;
}
