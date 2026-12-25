//! DllTrialDownload:0x00003DF0 sub_DllTrialDownload_00003DF0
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


extern "C" s32 sub_DllTrialDownload_00000338(u8 *);
extern "C" s32 sub_DllTrialDownload_00000440(u8 *, int);
extern "C" s32 sub_DllTrialDownload_00000448(...);
extern "C" s32 sub_DllTrialDownload_00000480(f32 *, s32, s32, s32);
extern "C" s32 sub_DllTrialDownload_00000488(...);
extern "C" s32 sub_DllTrialDownload_00000490(...);
extern "C" s32 sub_DllTrialDownload_00000498(f32 *, u8 *, s32, s32);
extern "C" s32 sub_DllTrialDownload_000004A0(s32, s32, s32);
extern "C" s32 sub_DllTrialDownload_00004520(u8 *);
extern "C" s32 sub_DllTrialDownload_00006264(u8 *);










extern s32 data_DllTrialDownload_00008408;
extern s32 data_DllTrialDownload_00008424;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x5c, 0x60, 0x6c, 0x70, 0x74, 0x78, 0x7c, 0x80, 0x84, 0x88, 0x8c], gap at: 0x64. */
extern "C" void sub_DllTrialDownload_00003DF0(u8 *arg0, f32 arg1) {
    s32 sp38;
    s32 sp68;
    f32 sp10;
    f32 sp14;
    f32 sp1C;
    s32 *sp24;
    u8 *sp30;
    f32 sp34;
    s32 sp40;
    f32 sp44;
    f32 sp4C;
    s32 var_r2;
    f32 temp_r1_10;
    f32 temp_r1_2;
    f32 temp_r1_3;
    f32 temp_r1_5;
    f32 temp_r1_7;
    f32 temp_r1_8;
    f32 var_s0;
    f32 var_s1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1_4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_s1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r7;
    u32 temp_r1_6;
    u32 temp_r1_9;
    u32 var_r5_3;
    u32 var_r5_4;
    u32 var_r5_5;
    u32 var_r5_6;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r8;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xB8);
    var_r7 = M2C_FIELD(arg0, s32 *, 0xBC) - temp_r0;
    M2C_FIELD(arg0, s32 *, 0xBC) = temp_r0;
    if (var_r7 >= 0) {
        var_r0 = var_r7;
    } else {
        var_r0 = 0 - var_r7;
    }
    if (var_r0 > 0x20) {
        if (var_r7 > 0) {
            var_r7 = 0x20;
        } else {
            var_r7 = -0x20;
        }
    }
    sp30 = arg0 + 0x800;
    temp_r8 = arg0 + 0x800;
    if (M2C_FIELD(arg0, u8 *, 0x8F1) == 0) {
        var_r7 = (s32) ((f32) M2C_FIELD(arg0, s32 *, 0x8F4) * 0.9090909f);
        if ((var_r7 == 0) && (M2C_FIELD(arg0, u8 *, 0xAA8) != 0)) {
            M2C_FIELD(arg0, u8 *, 0xAA8) = 0U;
            if (M2C_FIELD(arg0, u8 *, 0xAA9) == 0) {
                sp24 = (s32 *)(arg0 + 0xA40);
                var_r5 = M2C_FIELD(arg0, s32 *, 0xA40);
loop_12:
                temp_r6 = var_r5 - M2C_FIELD(arg0, s32 *, 0xA4C);
                if (temp_r6 >= 0) {
                    if ((u32) temp_r6 < 7U) {
                        sub_DllTrialDownload_00000490(&sp40, arg0, 1, *(&data_DllTrialDownload_00008408 + (temp_r6 * 4)));
                        sub_DllTrialDownload_00000498(&sp34, arg0, 1, *(&data_DllTrialDownload_00008408 + (temp_r6 * 4)));
                        var_s0 = sp4C - sp44;
                        var_s1 = var_s0;
                        if (!(var_s0 >= 0.0f)) {
                            var_s0 = -var_s0;
                            var_s1 = -var_s1;
                        }
                        temp_s1 = (s32) (sp38 + (var_s1 * 0.5f));
                        if (temp_s1 >= 0x5A) {
                            goto block_17;
                        }
                        if ((s32) ((f32) temp_s1 - var_s0) <= -0x5A) {
                            goto block_19;
                        }
                    } else {
block_19:
                        var_r5 -= 1;
                        goto block_20;
                    }
                } else {
block_17:
                    var_r5 += 1;
block_20:
                    if (1 != 0) {
                        goto loop_12;
                    }
                }
                M2C_FIELD(arg0, s32 *, 0xA40) = var_r5;
                temp_r5 = var_r5 - M2C_FIELD(arg0, s32 *, 0xA4C);
                sub_DllTrialDownload_00000448(M2C_FIELD(arg0, s32 *, 0x80), sub_DllTrialDownload_00000440(arg0, 1), *(&data_DllTrialDownload_00008408 + (temp_r5 * 4)));
                M2C_FIELD(arg0, s32 *, 0xA44) = (s32) (*sp24 - M2C_FIELD(arg0, s32 *, 0xA4C));
                sub_DllTrialDownload_00004520(arg0);
            }
        }
    }
    var_r5_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x8FC) == 6) {
        var_r5_2 = -0x1E;
    }
    sub_DllTrialDownload_00000480(&sp10, M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x60);
    temp_r0_2 = var_r5_2 - 0x3C;
    if (((sp14 + (f32) var_r7) > (f32) temp_r0_2) && ((sp68 == 0) || (temp_r1 = arg0 + 0x800, ((s32) M2C_FIELD(temp_r1, s32 *, 0x248) <= (s32) M2C_FIELD((temp_r1 + 0x248), s32 *, 4))))) {
        var_r7 = (s32) ((f32) temp_r0_2 - sp14);
    }
    sub_DllTrialDownload_00000480(&arg1, M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x2B);
    temp_r1_2 = M2C_FIELD(&arg1, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&arg1, f32 *, 0);
    M2C_FIELD(&sp10, f32 *, 4) = temp_r1_2;
    M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&arg1, s32 *, 8);
    if (M2C_BITWISE(s32, (temp_r1_2 + (f32) var_r7)) < 0x42700000) {
        var_r7 = (s32) (60.0f - temp_r1_2);
    }
    var_r5_3 = 0;
    do {
        sub_DllTrialDownload_00000480(&sp1C, M2C_FIELD(arg0, s32 *, 0x5C), 1, *(&data_DllTrialDownload_00008424 + (var_r5_3 * 4)));
        temp_r1_3 = M2C_FIELD(&sp1C, f32 *, 4);
        M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&sp1C, f32 *, 0);
        M2C_FIELD(&sp10, f32 *, 4) = temp_r1_3;
        M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&sp1C, s32 *, 8);
        sp14 = temp_r1_3 + (f32) var_r7;
        sub_DllTrialDownload_00000488(M2C_FIELD(arg0, s32 *, 0x5C), 1, *(&data_DllTrialDownload_00008424 + (var_r5_3 * 4)));
        var_r5_3 += 1;
    } while (var_r5_3 < 7U);
    temp_r0_3 = arg0 + 0x800;
    if ((s32) M2C_FIELD((temp_r0_3 + 0x248), s32 *, 4) < (s32) M2C_FIELD(temp_r0_3, s32 *, 0x248)) {
        sub_DllTrialDownload_00000480(&sp4C, M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x2B);
        temp_r1_4 = M2C_FIELD(&sp4C, s32 *, 4);
        M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&sp4C, f32 *, 0);
        M2C_FIELD(&sp10, f32 *, 4) = M2C_BITWISE(f32, temp_r1_4);
        M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&sp4C, s32 *, 8);
        if (temp_r1_4 >= 0x42D20000) {
            do {
                var_r5_4 = 0;
loop_35:
                sub_DllTrialDownload_00000480(&sp1C, M2C_FIELD(arg0, s32 *, 0x5C), 1, *(&data_DllTrialDownload_00008424 + (var_r5_4 * 4)));
                temp_r1_5 = M2C_FIELD(&sp1C, f32 *, 4);
                M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&sp1C, f32 *, 0);
                M2C_FIELD(&sp10, f32 *, 4) = temp_r1_5;
                M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&sp1C, s32 *, 8);
                sp14 = temp_r1_5 - 32.0f;
                sub_DllTrialDownload_00000488(M2C_FIELD(arg0, s32 *, 0x5C), 1, *(&data_DllTrialDownload_00008424 + (var_r5_4 * 4)));
                var_r5_4 += 1;
                if (var_r5_4 < 7U) {
                    goto loop_35;
                }
                sub_DllTrialDownload_00000480(&sp34, M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x2B);
                M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&sp34, f32 *, 0);
                M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(&sp34, f32 *, 4);
                M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&sp34, s32 *, 8);
                M2C_FIELD(temp_r8, s32 *, 0x24C) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4C) + 1);
                sub_DllTrialDownload_00006264(arg0);
            } while (M2C_BITWISE(s32, sp14) >= 0x42D20000);
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0xA4C) > 0) {
        sub_DllTrialDownload_00000480(&sp44, M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x60);
        temp_r1_6 = M2C_FIELD(&sp44, u32 *, 4);
        M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&sp44, f32 *, 0);
        M2C_FIELD(&sp10, f32 *, 4) = M2C_BITWISE(f32, temp_r1_6);
        M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&sp44, s32 *, 8);
        if (temp_r1_6 >= 0xC2D20000U) {
            do {
                var_r5_5 = 0;
loop_40:
                sub_DllTrialDownload_00000480(&sp34, M2C_FIELD(arg0, s32 *, 0x5C), 1, *(&data_DllTrialDownload_00008424 + (var_r5_5 * 4)));
                temp_r1_7 = M2C_FIELD(&sp34, f32 *, 4);
                M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&sp34, f32 *, 0);
                M2C_FIELD(&sp10, f32 *, 4) = temp_r1_7;
                M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&sp34, s32 *, 8);
                sp14 = temp_r1_7 + 32.0f;
                sub_DllTrialDownload_00000488(M2C_FIELD(arg0, s32 *, 0x5C), 1, *(&data_DllTrialDownload_00008424 + (var_r5_5 * 4)));
                var_r5_5 += 1;
                if (var_r5_5 < 7U) {
                    goto loop_40;
                }
                sub_DllTrialDownload_00000480(&sp1C, M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x60);
                M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&sp1C, f32 *, 0);
                M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(&sp1C, f32 *, 4);
                M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&sp1C, s32 *, 8);
                M2C_FIELD(temp_r8, s32 *, 0x24C) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4C) - 1);
                sub_DllTrialDownload_00006264(arg0);
            } while (M2C_BITWISE(u32, sp14) >= 0xC2D20000U);
        }
    }
    sub_DllTrialDownload_00000480(&arg1, M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x2B);
    temp_r1_8 = M2C_FIELD(&arg1, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&arg1, f32 *, 0);
    M2C_FIELD(&sp10, f32 *, 4) = temp_r1_8;
    M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x8F4) = var_r7;
    M2C_FIELD(arg0, f32 *, 0xA8) = (f32) ((M2C_FIELD(arg0, s32 *, 0xA48) << 5) + 0x40);
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) ((u32) (temp_r1_8 - (f32) M2C_FIELD(arg0, s32 *, 0xA50)) + (M2C_FIELD(arg0, s32 *, 0xA4C) << 5));
    if ((var_r7 == 0) && (M2C_FIELD(sp30, u8 *, 0xF1) == 0) && (M2C_FIELD(arg0, u8 *, 0xA81) != 0)) {
        temp_r1_9 = M2C_FIELD(arg0, u32 *, 0xA84);
        if (temp_r1_9 > 8U) {
            M2C_FIELD(arg0, u8 *, 0xA81) = 0U;
        } else {
            M2C_FIELD((arg0 + 0x800), s32 *, 0x284) = (s32) (temp_r1_9 + 1);
        }
    }
    var_r5_6 = 0;
    do {
        sub_DllTrialDownload_00000480(&sp1C, M2C_FIELD(arg0, s32 *, 0x5C), 1, *(&data_DllTrialDownload_00008424 + (var_r5_6 * 4)));
        temp_r1_10 = M2C_FIELD(&sp1C, f32 *, 4);
        M2C_FIELD(&sp10, f32 *, 0) = M2C_FIELD(&sp1C, f32 *, 0);
        M2C_FIELD(&sp10, f32 *, 4) = temp_r1_10;
        M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(&sp1C, s32 *, 8);
        if ((M2C_BITWISE(s32, temp_r1_10) > 0x42960000) || (M2C_BITWISE(u32, temp_r1_10) > (u32) (0x42960000 | 0x852C0000000))) {
            var_r0_2 = sub_DllTrialDownload_00000338(arg0);
            var_r1 = *(&data_DllTrialDownload_00008424 + (var_r5_6 * 4));
            var_r2 = 0;
        } else {
            var_r0_2 = sub_DllTrialDownload_00000338(arg0);
            var_r1 = *(&data_DllTrialDownload_00008424 + (var_r5_6 * 4));
            var_r2 = 1;
        }
        sub_DllTrialDownload_000004A0(var_r0_2, var_r1, var_r2);
        var_r5_6 += 1;
    } while (var_r5_6 < 7U);
}
