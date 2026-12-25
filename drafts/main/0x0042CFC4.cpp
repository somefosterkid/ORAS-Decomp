//! 0x0042CFC4 sub_main_0042CFC4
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


extern "C" s32 sub_main_0042AC30(s32, s32, int, int, int, int);
extern "C" s32 sub_main_0042C990(s32, int, int, int, int);
extern "C" s32 sub_main_0042CA94(s32, s32);



extern s32 data_00617970;
extern s32 data_00672EA0;

static void sub_main_0042CFC4_body(s32 arg0, s32 arg1, u8 k0) {
    s32 spC;
    s32 sp10;
    u8 *sp8;
    int sp8_s1;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_sb;
    u16 temp_r1_2;
    u8 *temp_r5;
    u8 *temp_r6_2;
    u8 *temp_sl;

    sp8_s1 = spC + 0x400;
    if ((M2C_FIELD(spC, u8 *, 0x461)) != 0) {
        M2C_FIELD((spC + 0x400), s8 *, 0x61) = (s8) ((M2C_FIELD(spC, u8 *, 0x461)) - 1);
    } else if ((M2C_FIELD(spC, u16 *, 0x414) != 0) && (sub_main_0042C990(spC, 2, k0, spC + 0x400 + 0x14, 2) != 0)) {
        M2C_FIELD(sp8_s1, u16 *, 0x12) = (u16) M2C_FIELD(sp8_s1, u16 *, 0x14);
        M2C_FIELD(sp8_s1, u16 *, 0x14) = k0;
    }
    var_sb = k0;
    if ((s32) M2C_FIELD(spC, s32 *, 0x41C) > 0) {
        do {
            temp_r6 = sp10 + (var_sb * 0x501C);
            var_r2 = k0;
            temp_sl = (u8 *) (spC + (var_sb * 2) + 0x400);
            var_r4 = k0;
loop_7:
            temp_r5 = (u8 *) (spC + (var_sb << 8) + (var_r4 * 8));
            if (M2C_FIELD(temp_r5, u8 *, 4) != 2) {

            } else {
                M2C_FIELD(temp_sl, u8 *, 8) = (u8) M2C_FIELD(((M2C_FIELD(temp_r5, u16 *, 0xA)) + ((0 - ((u32) MULTU_HI(0xCCCCCCCD, (M2C_FIELD(temp_r5, u16 *, 0xA))) >> 0xE)) * 0x5000) + temp_r6), u8 *, 4);
                temp_r0 = (M2C_FIELD(temp_r5, u16 *, 0xA)) + 1;
                M2C_FIELD((temp_sl + 8), u8 *, 1) = (u8) M2C_FIELD((temp_r0 + ((0 - ((u32) MULTU_HI(0xCCCCCCCD, temp_r0) >> 0xE)) * 0x5000) + temp_r6), u8 *, 4);
                if (var_r2 != 0) {

                }
                M2C_FIELD(temp_r5, u8 *, 4) = k0;
                var_r2 = 1;
            }
            var_r4 += 1;
            if (var_r4 < 0x20) {
                goto loop_7;
            }
            var_sb += 1;
        } while (var_sb < (s32) M2C_FIELD(spC, s32 *, 0x41C));
    }
    if (M2C_FIELD(&data_00617970, u8 *, 4) != 0) {
        temp_r6_2 = (u8 *) (sp8_s1);
        if (M2C_FIELD(temp_r6_2, u16 *, 0x12) != 0) {
            var_r4_2 = k0;
            if ((s32) M2C_FIELD(spC, s32 *, 0x41C) > 0) {
                var_r0 = k0;
loop_25:
                if ((M2C_FIELD((&data_00672EA0 + (var_r0 * 0x501C)), s32 *, 0x5018) != 0) && (M2C_FIELD((spC + (var_r4_2 * 2)), u16 *, 0x408) == M2C_FIELD(temp_r6_2, u16 *, 0x12))) {
                    var_r4_2 += 1;
                    if ((s32) M2C_FIELD(spC, s32 *, 0x41C) <= var_r4_2) {
                        goto block_28;
                    }
                    var_r0 = var_r4_2;
                    if (var_r4_2 >= 4) {
                        var_r0 = k0;
                    }
                    goto loop_25;
                }
            } else {
block_28:
                if (M2C_FIELD(&data_00617970, s32 *, 8) != 0) {
                    sp8 = (u8 *)2;
                    if (sub_main_0042AC30(M2C_FIELD(&data_00617970, s32 *, 8), spC, 3, k0, k0, spC + 0x400 + 0x12) != 0) {
                        M2C_FIELD(temp_r6_2, u16 *, 0x12) = k0;
                    }
                }
            }
        }
    }
    sub_main_0042CA94(spC, sp10);
}

extern "C" void sub_main_0042CFC4(s32 arg0, s32 arg1) {
    sub_main_0042CFC4_body(arg0, arg1, 0);
}
