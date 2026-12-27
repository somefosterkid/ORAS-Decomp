//@flags: fpregO2
//! 0x0049958C sub_main_0049958C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_main_BlobTable.h"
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


extern "C" s32 sub_main_00498FA4(Unk_main_BlobTable *, s32, s16 *, s16 *, s16 *, u8 *, u8 *);

#include "MathTypes.h"
extern "C" void sub_main_0049958C(Unk_main_BlobTable *arg0, s32 arg1, s32 arg2, s16 *arg3, u16 *arg4, Mtx44 arg5) {
    s32 arg2_l = arg2;
    s16 * arg3_l = arg3;
    s32 arg1_c = arg1;
    s16 spC;
    s16 *sp10[8];
    s16 *sp30[8];
    s32 sp50;
    s16 sp54;
    s16 sp58;
    s32 sp5C;
    s16 *temp_r1_2;
    s16 *temp_r1_3;
    s16 *temp_r2;
    s16 *temp_r2_2;
    s16 *temp_r2_3;
    s16 *temp_r2_4;
    s16 *temp_r2_5;
    s16 *temp_r2_6;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    u8 temp_r1;
    M2C_FIELD(sp10, f32 *, 0x0) = M2C_FIELD(&arg5, f32 *, 0);
    M2C_FIELD(sp10, f32 *, 0x4) = M2C_FIELD(&arg5, f32 *, 8);
    M2C_FIELD(sp10, f32 *, 0x8) = M2C_FIELD(&arg5, f32 *, 0x10);
    M2C_FIELD(sp10, f32 *, 0xC) = M2C_FIELD(&arg5, f32 *, 0x18);
    M2C_FIELD(sp10, f32 *, 0x10) = M2C_FIELD(&arg5, f32 *, 0x20);
    M2C_FIELD(sp10, f32 *, 0x14) = M2C_FIELD(&arg5, f32 *, 0x28);
    M2C_FIELD(sp10, f32 *, 0x18) = M2C_FIELD(&arg5, f32 *, 0x30);
    M2C_FIELD(sp10, f32 *, 0x1C) = M2C_FIELD(&arg5, f32 *, 0x38);
    M2C_FIELD(sp30, f32 *, 0x0) = M2C_FIELD(&arg5, f32 *, 4);
    M2C_FIELD(sp30, f32 *, 0x4) = M2C_FIELD(&arg5, f32 *, 0xC);
    M2C_FIELD(sp30, f32 *, 0x8) = M2C_FIELD(&arg5, f32 *, 0x14);
    M2C_FIELD(sp30, f32 *, 0xC) = M2C_FIELD(&arg5, f32 *, 0x1C);
    M2C_FIELD(sp30, f32 *, 0x10) = M2C_FIELD(&arg5, f32 *, 0x24);
    M2C_FIELD(sp30, f32 *, 0x14) = M2C_FIELD(&arg5, f32 *, 0x2C);
    M2C_FIELD(sp30, f32 *, 0x18) = M2C_FIELD(&arg5, f32 *, 0x34);
    M2C_FIELD(sp30, f32 *, 0x1C) = M2C_FIELD(&arg5, f32 *, 0x3C);
    s16 *spC_at = &spC;
    sub_main_00498FA4(arg0, arg1_c, &sp58, &sp54, spC_at, (u8 *)(&sp5C), (u8 *)(&sp50));
    *arg4 = (u16) spC;
    if (!(arg2_l >= (s32) sp54)) {
    } else {
        goto block_25;
    }
    if ((s32) sp54 <= 0) {
        goto block_18;
    }
    u32 h1 = (u32) spC;
    if (!(spC & 1)) {
        var_r1 = 1;
        goto block_5;
    }
    var_r1 = 2;
block_5:
    temp_r3 = (s16) (var_r1 + ((s32) (spC + (h1 >> 0x1F)) >> 1)) * arg2_l;
    *arg3_l = M2C_FIELD((sp50 + (temp_r3 * 2)), u16 *, 0) + 7;
    var_r0 = 0;
loop_6:
    if (!((s32) spC <= var_r0)) {
        temp_r2 = (&sp10[0])[var_r0];
        temp_r1 = M2C_FIELD((sp50 + (temp_r3 * 2) + var_r0), u8 *, 2);
        if (!(temp_r2 == 0)) {
            *temp_r2 = (s16) ((u32) (temp_r1 & 0xFC) >> 2);
        }
        temp_r2_2 = (&sp30[0])[var_r0];
        if (!(temp_r2_2 == 0)) {
            *temp_r2_2 = temp_r1 & 3;
        }
        goto block_16;
    }
    s16 ** h0 = &sp10[0];
    temp_r1_2 = (h0)[var_r0];
    if (!(temp_r1_2 == 0)) {
        *temp_r1_2 = -1;
    }
    s16 ** h2 = &sp30[0];
    temp_r1_3 = (h2)[var_r0];
    if (!(temp_r1_3 == 0)) {
        *temp_r1_3 = -1;
    }
block_16:
    var_r0 = (s32) (s16) (var_r0 + 1);
    if (var_r0 < 8) {
        goto loop_6;
    }
    return;
block_18:
    var_r0_2 = 0;
    var_r1_2 = 8;
    *arg3_l = -1;
    for (;;) {
        temp_r2_3 = (&sp10[0])[var_r0_2];
        if (!(temp_r2_3 == 0)) {
            *temp_r2_3 = -1;
        }
        temp_r2_4 = (&sp30[0])[var_r0_2];
        var_r0_2 += 1;
        if (!(temp_r2_4 == 0)) {
            *temp_r2_4 = -1;
        }
        var_r1_2 -= 1;
        if (var_r1_2 != 0) {
            continue;
        }
        return;
block_25:
        sub_00126174(0, 0, 0);
        var_r0_3 = 0;
        var_r1_3 = 8;
        *arg3_l = -1;
        for (;;) {
            temp_r2_5 = (&sp10[0])[var_r0_3];
            if (!(temp_r2_5 == 0)) {
                *temp_r2_5 = -1;
            }
            temp_r2_6 = (&sp30[0])[var_r0_3];
            var_r0_3 += 1;
            if (!(temp_r2_6 == 0)) {
                *temp_r2_6 = -1;
            }
            var_r1_3 -= 1;
            if (var_r1_3 != 0) {
                continue;
            }
            return;
        }
    }
}
