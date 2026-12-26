//@flags: O2
//! DllPoke3Select:0x00002130 sub_DllPoke3Select_00002130
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllPoke3Select_000001D4(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllPoke3Select_000001F4(u32 size, void* heap);
extern "C" s32 sub_DllPoke3Select_000003FC(...);



extern s32 data_DllPoke3Select_00007194;
extern s32 data_DllPoke3Select_00007A4C;
extern s32 data_DllPoke3Select_00009FFC;
extern s32 data_DllPoke3Select_0000A0F8;
extern s32 data_DllPoke3Select_0000A1F4;
extern s32 data_DllPoke3Select_0000A2F0;
extern s32 sub_DllPoke3Select_0000063C;

static inline void TwinHeld(int kHeld)
{
      sub_DllPoke3Select_000001D4(kHeld, kHeld, kHeld);
}

extern "C" void sub_DllPoke3Select_00002130(u8 *arg0, u8 *arg1) {
    M2C_UNK32 sp0;
    f32 temp_s25;
    s32 sp8;
    s32 *var_r0;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s21;
    f32 temp_s22;
    f32 temp_s23;
    f32 temp_s24;
    s32 *sp4;
    f32 temp_s26;
    f32 temp_s27;
    f32 temp_s28;
    f32 temp_s29;
    f32 temp_s30;
    f32 temp_s31;
    s32 temp_fp;
    s32 temp_r6_2;
    s32 temp_r6_2_c;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r1_2;
    u32 var_r4;
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r2_2;
    u8 *temp_r6;
    u8 *var_r0_2;
    var_r4 = 0;
    sp0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), u8 **, 0x14), M2C_UNK32 *, 0x38);
    sp4 = &data_DllPoke3Select_00007A4C;
loop_1:
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x7C);
    if (!(var_r4 < 3U)) {
        TwinHeld(0);
    }
    temp_r0 = M2C_FIELD(temp_r6, u8 *, 4);
    if (!(temp_r0 == 0)) {
        if (temp_r0 == 1) {
            goto block_9;
        }
        if (temp_r0 == 2) {
            goto block_10;
        }
        if (temp_r0 == 3) {
            goto block_18;
        }
        sub_DllPoke3Select_000001D4(0, 0, 0);
        var_r1 = var_r4 * 0x15;
        var_r0 = &data_DllPoke3Select_00009FFC;
    } else {
        var_r0_2 = (u8 *)&data_DllPoke3Select_00009FFC + (var_r4 * 0x15) * 4;
        goto block_12;
block_9:
        var_r1 = var_r4 * 0x15;
        var_r0 = &data_DllPoke3Select_0000A0F8;
        goto block_11;
block_10:
        var_r1 = var_r4 * 0x15;
        var_r0 = &data_DllPoke3Select_0000A1F4;
    }
block_11:
    var_r0_2 = (u8 *)var_r0 + var_r1 * 4;
block_12:
    temp_s16 = M2C_FIELD(var_r0_2, f32 *, 0);
    temp_s17 = M2C_FIELD(var_r0_2, f32 *, 4);
    temp_s18 = M2C_FIELD(var_r0_2, f32 *, 8);
    temp_r6_2 = M2C_FIELD(var_r0_2, s32 *, 0x28);
    temp_r6_2_c = temp_r6_2;
    temp_s24 = M2C_FIELD(var_r0_2, f32 *, 0xC);
    temp_s27 = M2C_FIELD(var_r0_2, f32 *, 0x18);
    temp_s28 = M2C_FIELD(var_r0_2, f32 *, 0x24);
    temp_s26 = M2C_FIELD(var_r0_2, f32 *, 0x2C);
    temp_s19 = M2C_FIELD(var_r0_2, f32 *, 0x10);
    temp_s20 = M2C_FIELD((var_r0_2 + 0x10), f32 *, 4);
    temp_s30 = M2C_FIELD(var_r0_2, f32 *, 0x1C);
    temp_s31 = M2C_FIELD((var_r0_2 + 0x1C), f32 *, 4);
    sp8 = M2C_FIELD(var_r0_2, s32 *, 0x30);
    temp_sb = M2C_FIELD(var_r0_2, s32 *, 0x34);
    temp_sl = M2C_FIELD(var_r0_2, s32 *, 0x40);
    temp_fp = M2C_FIELD(var_r0_2, s32 *, 0x3C);
    temp_s25 = M2C_FIELD(var_r0_2, f32 *, 0x38);
    temp_s29 = M2C_FIELD(var_r0_2, f32 *, 0x44);
    temp_r0_2 = var_r0_2 + 0x48;
    temp_s21 = M2C_FIELD(var_r0_2, f32 *, 0x48);
    temp_s22 = M2C_FIELD(temp_r0_2, f32 *, 4);
    temp_s23 = M2C_FIELD(temp_r0_2, f32 *, 8);
    temp_r0_3 = sub_DllPoke3Select_000001F4(0x140, M2C_FIELD(arg1, void **, 4));
    if (!(temp_r0_3 != 0)) {
        var_r1_2 = 0;
    } else {
        M2C_FIELD(temp_r0_3, s32 **, 0) = sp4;
        M2C_FIELD(temp_r0_3, M2C_UNK32 *, 4) = sp0;
        M2C_FIELD((temp_r0_3 + 4), f32 *, 4) = (f32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), f32 *, 0x10);
        M2C_FIELD(temp_r0_3, f32 *, 0xC) = temp_s16;
        M2C_FIELD((temp_r0_3 + 0xC), f32 *, 4) = temp_s17;
        M2C_FIELD(temp_r0_3, f32 *, 0x14) = temp_s18;
        temp_r0_4 = temp_r0_3 + 0x18;
        M2C_FIELD(temp_r0_3, f32 *, 0x18) = temp_s24;
        temp_r0_5 = temp_r0_4 - 0xC;
        M2C_FIELD(temp_r0_4, f32 *, 4) = temp_s19;
        M2C_FIELD((temp_r0_4 + 4), f32 *, 4) = temp_s20;
        M2C_FIELD(temp_r0_5, f32 *, 0x18) = temp_s27;
        M2C_FIELD(temp_r0_5, f32 *, 0x1C) = temp_s30;
        M2C_FIELD((temp_r0_5 + 0x1C), f32 *, 4) = temp_s31;
        {
            f32 *at = &M2C_FIELD(temp_r0_5, f32 *, 0x24);
            *at = temp_s28;
        }
        M2C_FIELD(temp_r0_5, s32 *, 0x28) = temp_r6_2_c;
        M2C_FIELD(temp_r0_5, f32 *, 0x2C) = temp_s26;
        M2C_FIELD(temp_r0_5, s32 *, 0x30) = sp8;
        M2C_FIELD((temp_r0_5 + 0x30), s32 *, 4) = temp_sb;
        M2C_FIELD(temp_r0_5, f32 *, 0x38) = temp_s25;
        M2C_FIELD(temp_r0_5, s32 *, 0x40) = temp_sl;
        M2C_FIELD(temp_r0_5, s32 *, 0x3C) = temp_fp;
        M2C_FIELD(temp_r0_5, f32 *, 0x44) = temp_s29;
        M2C_FIELD(temp_r0_5, f32 *, 0x48) = temp_s21;
        M2C_FIELD(((u8 *) (temp_r0_5 + 0x48)), f32 *, 4) = temp_s22;
        M2C_FIELD(((u8 *) (temp_r0_5 + 0x48)), f32 *, 8) = temp_s23;
        M2C_FIELD(temp_r0_5, s32 *, 0x54) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x58) = 0;
        M2C_FIELD((temp_r0_5 + 0x58), u32 *, 4) = var_r4;
        temp_r0_6 = temp_r0_5 - 0xC;
        M2C_FIELD(temp_r0_6, u8 **, 0x78) = (u8 *) (arg0 + 0x74);
        M2C_FIELD(temp_r0_6, s32 *, 0x6C) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x70) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x74) = 0;
        M2C_FIELD(temp_r0_6, s8 *, 0x7C) = 0;
        var_r1_2 = sub_DllPoke3Select_000003FC(temp_r0_6 + 0x80, &sub_DllPoke3Select_0000063C, 0x3C, 3) - 0x80;
        var_r0_3 = 0;
        do {
            temp_r2_2 = (u8 *) (var_r1_2 + (var_r0_3 * 0x3C) + 0xB4);
            M2C_FIELD(temp_r2_2, s32 **, 0) = &data_DllPoke3Select_00007194;
            M2C_FIELD(temp_r2_2, s32 *, 4) = 0x64;
        } while (var_r0_3 < 3);
    }
    temp_r0_7 = arg0 + (var_r4 * 4);
    var_r4 += 1;
    M2C_FIELD(temp_r0_7, s32 *, 0x84) = var_r1_2;
    if ((s32) var_r4 < 3) {
        goto loop_1;
    }
    return;
block_18:
    var_r1 = var_r4 * 0x15;
    var_r0 = &data_DllPoke3Select_0000A2F0;
    goto block_11;
}
