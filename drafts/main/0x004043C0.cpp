//! 0x004043C0 sub_main_004043C0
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_0010A350(...);
extern "C" s32 sub_main_0010E060(...);
extern "C" s32 sub_main_00111B94(...);
extern "C" s32 sub_main_00112090(...);
extern "C" s32 sub_main_001120AC(...);
extern "C" s32 sub_main_00117514(...);
extern "C" s32 sub_main_0011C844(...);
extern "C" s32 sub_main_0011CA2C(...);
extern "C" s32 sub_main_0011FCC4(...);
extern "C" s32 sub_main_001234B0(...);
extern "C" s32 sub_main_001235A8(...);
extern "C" s32 sub_main_0012BCA4(...);
extern "C" s32 sub_main_00139DA4(...);
extern "C" s32 sub_main_0019C8E0(...);
extern "C" s32 sub_main_0019C8E8(...);
extern "C" s32 sub_main_001EF078(...);
extern "C" s32 sub_main_001EF224(...);
extern "C" s32 sub_main_001EF26C(...);
extern "C" s32 sub_main_0036EF58(...);
extern "C" s32 sub_main_0037189C(...);
extern "C" s32 sub_main_003953D0(...);
extern "C" s32 sub_main_003A34B8(...);
extern "C" s32 sub_main_00404964(...);
extern "C" s32 sub_main_00404DC0(...);
extern "C" s32 sub_main_00404FE4(...);
extern "C" s32 sub_main_00405370(...);
extern "C" s32 sub_main_004055EC(...);
extern "C" s32 sub_main_0041951C(...);
extern "C" s32 sub_main_0044F264(...);






























extern s32 data_00581C14;

static void sub_main_004043C0_body(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3, s32 k0) {
    s32 var_r0_9;
    s32 temp_fp_in_2;
    u8 *arg0_c2 = arg0;
    u8 *arg0_c = arg0_c2;
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s8 sp38;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    u32 var_r5;
    u8 temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6;
    u8 *temp_sl;
    temp_fp = sub_main_0012BCA4(0xC);
    if ((sub_main_0011FCC4(8) != M2C_FIELD(arg0_c, s32 *, 0x64)) && (M2C_FIELD(arg0_c, u8 *, 7) == 2)) {
        spC = sub_main_0010E060(M2C_FIELD(arg0_c, u8 **, 8));
        if (M2C_FIELD(arg0_c, s32 *, 0x40) != 0) {
            sub_main_001EF26C(*(u32 *)((u8 *)arg0 + 0x40));
            _ZdlPv(*(u32 *)((u8 *)arg0 + 0x40));
            M2C_FIELD(arg0_c, s32 *, 0x40) = 0;
        }
        sp4 = M2C_FIELD(arg0_c, s32 *, 0x64);
        sp8 = M2C_FIELD(arg0_c, s32 *, 0x68);
        sp0 = sub_main_0010E060(M2C_FIELD(arg0_c, u8 **, 8));
        var_r5 = 0;
        do {
            temp_r6 = arg0_c + (var_r5 * 4);
            if (M2C_FIELD(temp_r6, s32 *, 0x94) != 0) {
                sub_main_00139DA4(M2C_FIELD(temp_r6, s32 *, 0x94));
                M2C_FIELD(temp_r6, s32 *, 0x94) = 0;
            }
            var_r5 += 1;
        } while (var_r5 < 3U);
        if (sub_main_001234B0(sp0, sp4) != 0) {
            sub_main_0010A350(sp0, sp4);
        }
        if (sub_main_001234B0(sp0, sp8) != 0) {
            sub_main_0010A350(sp0, sp8);
        }
        sub_main_00404DC0(arg0_c, spC);
        var_r0 = sub_main_001235A8(0x20, M2C_FIELD(arg0_c, s32 *, 0x14));
        if (var_r0 != 0) {
            var_r0 = sub_main_001EF224(var_r0, temp_fp, sub_main_0010E060(M2C_FIELD(arg0_c, u8 **, 8)), 0x621);
        }
        M2C_FIELD(arg0_c, s32 *, 0x40) = var_r0;
        s32 var_r0_in = var_r0;
        sub_main_001EF078(var_r0_in, 0);
    }
    if ((u32) M2C_FIELD(arg0_c, u8 *, 7) < 2U) {
        sp4 = sub_main_0010E060(M2C_FIELD(arg0_c, u8 **, 8));
        sp0 = 0;
        s32 arg1_in = arg1;
        M2C_FIELD(arg0_c, s32 *, 0x14) = sub_main_001120AC(arg1_in, 0x19B, 0x20000, 0);
        sp0 = 0;
        temp_r0 = sub_main_001120AC(arg2, 0x19C, 0x4F0000, 0);
        M2C_FIELD(arg0_c, s32 *, 0x18) = temp_r0;
        var_r0_2 = sub_main_001235A8(0xC, temp_r0);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_main_00112090(var_r0_2, M2C_FIELD(arg0_c, s32 *, 0x18));
        }
        M2C_FIELD(arg0_c, s32 *, 0x3C) = var_r0_2;
        s32 zero_c844 = 0;
        sub_main_0011C844(sp4, M2C_FIELD(arg0_c, s32 *, 0x14), 0xB0, zero_c844);
        sub_main_0011C844(sp4, M2C_FIELD(arg0_c, s32 *, 0x14), 0x40, zero_c844);
        sub_main_004055EC(arg0_c);
        sub_main_00404DC0(arg0_c, sp4);
        var_r0_3 = sub_main_001235A8(0x20, M2C_FIELD(arg0_c, s32 *, 0x14));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_main_001EF224(var_r0_3, temp_fp, sub_main_0010E060(M2C_FIELD(arg0_c, u8 **, 8)), 0x621);
        }
        M2C_FIELD(arg0_c, s32 *, 0x40) = var_r0_3;
        s32 var_r0_3_in = var_r0_3;
        sub_main_001EF078(var_r0_3_in, 0);
        M2C_FIELD(arg0_c, s8 *, 4) = 1;
    }
    if ((u32) M2C_FIELD(arg0_c, u8 *, 7) < 3U) {
        sub_main_0010E060(M2C_FIELD(arg0_c, u8 **, 8));
        if (M2C_FIELD(arg0_c, s32 *, 0x58) == 0) {
            sub_main_00404964(arg0_c, arg1, arg2);
            M2C_FIELD(arg0_c, u8 **, 8) = arg3;
            sub_main_0037189C(sub_main_00117514(arg3), M2C_FIELD(arg0_c, s32 *, 0x30));
            sub_main_003A34B8(M2C_FIELD(arg0_c, s32 *, 0x28), M2C_FIELD(arg0_c, s32 *, 0x30));
            temp_r5 = M2C_FIELD(arg0_c, u8 **, 0x24);
            temp_r8 = M2C_FIELD(arg0_c, s32 *, 0x2C);
            temp_sb = M2C_FIELD(temp_r5, s32 *, 4);
            sp8 = 0x100;
            sp1C = 0x40;
            sp4 = 8;
            sp14 = 0x40;
            sp10 = 0x40;
            spC = 0x100;
            sp18 = 0x40;
            sp30 = 0x100;
            sp0 = 0x708;
            sp38 = k0;
            sp20 = 0x2D0;
            sp24 = 0x2D0;
            sp28 = 0x2D0;
            sp34 = 0x2D0;
            sp2C = 0x80;
            const s32 &k_3 = 0x100;
            var_r0_4 = sub_main_001235A8(k_3, temp_sb, 8, 0x80);
            if (var_r0_4 != 0) {
                var_r0_4 = sub_main_003953D0(var_r0_4, temp_r5, temp_r8, &sp0);
            }
            M2C_FIELD(arg0_c, s32 *, 0x44) = var_r0_4;
            sub_main_00404FE4(arg0_c, temp_sb, temp_r8);
            sub_main_00405370(arg0_c, temp_r5, temp_r8);
            temp_r5_2 = M2C_FIELD(arg0_c, u8 **, 0x24);
            temp_r6_2 = M2C_FIELD(arg0_c, s32 *, 0x2C);
            temp_sb_2 = M2C_FIELD(arg0_c, s32 *, 0x38);
            temp_r8_2 = M2C_FIELD(temp_r5_2, s32 *, 4);
            temp_sl = M2C_FIELD(arg0_c, u8 **, 0x34);
            sp0 = M2C_FIELD(&data_00581C14, s32 *, 0xC);
            sp4 = M2C_FIELD(&data_00581C14, s32 *, 0x10);
            var_r0_5 = sub_main_001235A8(4, temp_r8_2);
            if (var_r0_5 != 0) {
                var_r0_5 = sub_main_00111B94(var_r0_5, &sp0, temp_r5_2, temp_r6_2);
            }
            M2C_FIELD(arg0_c, s32 *, 0x4C) = var_r0_5;
            var_r0_6 = sub_main_001235A8(4, temp_r8_2);
            if (var_r0_6 != 0) {
                var_r0_6 = sub_main_00111B94(var_r0_6, &sp4, temp_sl, temp_sb_2);
            }
            M2C_FIELD(arg0_c, s32 *, 0x50) = var_r0_6;
            var_r0_7 = sub_main_001235A8(0x18, M2C_FIELD(arg0_c, s32 *, 0x1C));
            if (var_r0_7 != 0) {
                var_r0_7 = sub_main_0019C8E0(var_r0_7);
            }
            M2C_FIELD(arg0_c, s32 *, 0x58) = var_r0_7;
        }
        M2C_FIELD(arg0_c, s32 *, 0x64) = sub_main_0011FCC4(8);
        M2C_FIELD(arg0_c, s32 *, 0x68) = sub_main_0041951C(8);
        var_r0_8 = sub_main_001235A8(0xAC, M2C_FIELD(arg0_c, s32 *, 0x14));
        if (var_r0_8 != 0) {
            var_r0_8 = sub_main_0019C8E8(var_r0_8, M2C_FIELD(arg0_c, s32 *, 0xC));
        }
        M2C_FIELD(arg0_c, s32 *, 0x5C) = var_r0_8;
        sub_main_0044F264(var_r0_8);
    }
    temp_r0_2 = M2C_FIELD(arg0_c, u8 *, 7);
    if ((temp_r0_2 != 4 && temp_r0_2 != 2) || M2C_FIELD(arg0_c, u8 **, 0x54) == 0) {
        temp_r5_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 8), u8 **, 0x1C), u8 **, 0x2C);
        M2C_FIELD(arg0_c, u8 **, 0x54) = temp_r5_3;
        temp_r6_3 = M2C_FIELD(arg0_c, s32 *, 0x14);
        temp_fp_in_2 = temp_fp;
        if (M2C_FIELD(temp_r5_3, s32 *, 0x34) == 0) {
            var_r0_9 = sub_main_001235A8(0x78, temp_r6_3);
            if (var_r0_9 != 0) {
                const s32 &k = 0xE;
                const s32 &k_2 = 0;
                var_r0_9 = sub_main_0011CA2C(var_r0_9, temp_r6_3, k, k_2);
            }
            M2C_FIELD(temp_r5_3, s32 *, 0x34) = var_r0_9;
            s32 temp_fp_in = temp_fp_in_2;
            sub_main_0036EF58(var_r0_9, temp_fp_in, temp_r6_3);
        }
    }
    M2C_FIELD(arg0_c, s8 *, 6) = 0;
}

extern "C" void sub_main_004043C0(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    u8 * h4_1 = arg0;
    u8 * h2 = arg3;
    u8 * h3;
    s32 h0 = arg2;
    arg2 = h0;
    s32 h5 = arg2;
    s32 h1 = h5;
    h3 = h2;
    s32 h4_0 = arg1;
    sub_main_004043C0_body(h4_1, h4_0, h1, h3, 1);
}
