//@flags: O2
//! 0x004C8304 sub_main_004C8304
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



//! 0x004C8304 sub_main_004C8304
static __forceinline void Part1(u8 *obj1, s32 var_r7_1, s32 val_1) { M2C_FIELD ( obj1 , s32 * , 0 ) = ( s32 ) ( var_r7_1 | val_1 ) ; }
extern "C" void sub_main_004C8304(u8 *arg0, u8 *arg1, s32 *arg2, s32 *arg3) {
    s32 h3 = 0;
    u8*arg1_c2 = arg1;
    u8 *arg1_c = arg1_c2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_3_c;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_r8_3_c;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_r4;
    s32 var_ip;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r8;
    s32 var_sb;
    s32 var_sb_2;
    s32 var_sb_3;
    s32 h10 = 0;
    u32 var_r5;
    s32 h6 = 0;
    u32 var_r5_2;
    u32 var_r5_3;
    var_ip = (s8)h10;
    var_r4 = h6;
    var_r5 = h3;
    do {
        s32 h4 = *arg2;
        if (M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x48) & h4) {
            var_r4 |= 1 << var_r5;
        }
        var_r5 += 1;
    } while (var_r5 < 0x12U);
    var_r5_2 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r5_2 * 4)), s32 *, 0x48) & *arg3) {
            var_ip |= 1 << var_r5_2;
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 0x12U);
    var_r5_3 = 0;
    do {
        var_ip_2 = 1 << var_r5_3;
        if (var_r4 & var_ip_2) {
            var_r7 = 1;
        } else {
            var_r7 = 0;
        }
        if (var_r4 & ~var_ip & var_ip_2) {
            var_r8 = 1;
        } else {
            var_r8 = 0;
        }
        u8 * h7 = M2C_FIELD(arg0, u8 **, 8);
        s32 h1 = M2C_FIELD(h7, s32 *, 0xC);
        var_r6 = var_ip & ~var_r4 & var_ip_2;
        if (var_r6) {
            var_r6 = 1;
        }
        if ((h1 == 0) && (var_r7 != 0)) {
            var_sb = 1;
        } else {
            var_sb = 0;
        }
        if (var_r6 != 0) {
            temp_r8 = M2C_FIELD(arg1_c, s32 *, 8);
            temp_r6 = M2C_FIELD(arg1_c, s32 *, 4);
            temp_sb = M2C_FIELD(arg1_c, s32 *, 0xC);
            temp_r7 = M2C_FIELD(arg1_c, s32 *, 0) & ~var_ip_2;
            s32 temp_sb_in = temp_sb;
            s32 h9 = temp_r6 & ~var_ip_2;
            M2C_FIELD(arg1_c, s32 *, 4) = (s32) (h9);
            s32 temp_r8_in = temp_r8;
            if (temp_r6 & var_ip_2) {
                M2C_FIELD(arg1_c, s32 *, 0) = temp_r7;
                M2C_FIELD(arg1_c, s32 *, 0xC) = (s32) (temp_sb_in & ~var_ip_2);
                M2C_FIELD(arg1_c, s32 *, 8) = (s32) (temp_r8_in & ~var_ip_2);
            } else {
                M2C_FIELD(arg1_c, s32 *, 0) = temp_r7;
                M2C_FIELD(arg1_c, s32 *, 8) = (s32) (temp_r8_in | var_ip_2);
                var_r6_2 = temp_sb_in & ~var_ip_2;
                goto block_30;
            }
            temp_r6_3 = *arg2;
        } else {
            temp_r6_2 = M2C_FIELD(arg1_c, s32 *, 8);
            s32 h2 = var_sb;
            if (!((temp_r6_2 & var_ip_2) && (var_r8 != 0))) {
                var_r7 = (s8)var_r7 != 0 ? (var_ip_2) : 0;
                Part1(arg1_c, var_r7, M2C_FIELD(arg1_c, s32 *, 0));
                if (var_r8 != 0) {
                    var_r8_2 = var_ip_2;
                } else {
                    var_r8_2 = 0;
                }
                M2C_FIELD(arg1_c, s32 *, 4) = (s32) (M2C_FIELD(arg1_c, s32 *, 4) | var_r8_2);
                if (h2 != 0) {
                    var_r6_3 = var_ip_2;
                } else {
                    var_r6_3 = 0;
                }
                var_r6_2 = var_r6_3 | M2C_FIELD(arg1_c, s32 *, 0xC);
            } else {
                s32 ahead_3 = M2C_FIELD(arg1_c, s32 *, 0);
                s32 ahead_4 = M2C_FIELD(arg1_c, s32 *, 4);
                s32 h8 = ~var_ip_2;
                M2C_FIELD(arg1_c, s32 *, 0) = (s32) (ahead_3 | var_ip_2);
                M2C_FIELD(arg1_c, s32 *, 8) = (s32) (temp_r6_2 & h8);
                M2C_FIELD(arg1_c, s32 *, 4) = (s32) (ahead_4 & ~var_ip_2);
                temp_r7_2 = M2C_FIELD(arg1_c, s32 *, 0xC);
                var_r6_2 = (h2 == 0) ? temp_r7_2 & ~var_ip_2 : var_ip_2 | temp_r7_2;
            }
block_30:
            M2C_FIELD(arg1_c, s32 *, 0xC) = var_r6_2;
            temp_r6_3 = *arg2;
        }
        temp_r8_2 = *arg3;
        if ((var_r7_2 = temp_r6_3 & var_ip_2) != 0) {
            s32 h0 = 1;
            var_r7_2 = h0;
        }
        if ((var_sb_2 = temp_r6_3 & ~temp_r8_2 & var_ip_2) != 0) {
            var_sb_2 = 1;
        }
        var_r6_4 = temp_r8_2 & ~temp_r6_3 & var_ip_2;
        if (var_r6_4 != 0) {
            var_r6_4 = 1;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0xC) == 0) {
            if (var_r7_2 != 0) {
                var_r8_3 = 1;
            } else {
                goto block_50;
            }
        } else {
block_50:
            var_r8_3 = 0;
        }
        u8 * h11 = arg1_c;
        if (var_r6_4 != 0) {
            temp_r6_4 = M2C_FIELD(h11, s32 *, 0x14);
            temp_r7_3 = M2C_FIELD(arg1_c, s32 *, 0x18);
            temp_r7_3_c = temp_r7_3;
            s32 h5 = temp_r6_4 & var_ip_2;
            temp_r8_3 = M2C_FIELD((arg1_c + 0x18), s32 *, 4);
            temp_r8_3_c = temp_r8_3;
            temp_sb_2 = M2C_FIELD(arg1_c, s32 *, 0x10) & ~var_ip_2;
            M2C_FIELD(arg1_c, s32 *, 0x14) = (s32) (temp_r6_4 & ~var_ip_2);
            if (h5) {
                {
                    s32 *at_13 = &M2C_FIELD(arg1_c, s32 *, 0x10);
                    *at_13 = temp_sb_2;
                }
                M2C_FIELD(arg1_c, s32 *, 0x18) = (s32) (temp_r7_3_c & ~var_ip_2);
                M2C_FIELD((arg1_c + 0x18), s32 *, 4) = (s32) (temp_r8_3_c & ~var_ip_2);
            } else {
                M2C_FIELD(arg1_c, s32 *, 0x10) = temp_sb_2;
                M2C_FIELD(arg1_c, s32 *, 0x18) = (s32) (temp_r7_3_c | var_ip_2);
                M2C_FIELD((arg1_c + 0x18), s32 *, 4) = (s32) (temp_r8_3_c & ~var_ip_2);
            }
            var_r5_3 += 1;
        } else {
            temp_r6_5 = M2C_FIELD(arg1_c, s32 *, 0x18);
            if ((temp_r6_5 & var_ip_2) && (var_sb_2 != 0)) {
                s32 ahead = M2C_FIELD(arg1_c, s32 *, 0x10);
                s32 ahead_2 = M2C_FIELD((arg1_c + 0x10), s32 *, 4);
                s32 word0 = (s32) ((s32) (temp_r6_5 & ~var_ip_2));
                s32 word1 = (s32) ((s32) (ahead | var_ip_2));
                s32 word2 = (s32) ((s32) (ahead_2 & ~var_ip_2));
                M2C_FIELD(arg1_c, s32 *, 0x18) = word0;
                {
                    s32 *at = &M2C_FIELD(arg1_c, s32 *, 0x10);
                    at[0] = word1;
                    at[1] = word2;
                }
                temp_r6_6 = M2C_FIELD(arg1_c, s32 *, 0x1C);
                if (var_r8_3 == 0) {
                    var_ip_3 = temp_r6_6 & ~var_ip_2;
                    goto block_70;
                }
                M2C_FIELD(arg1_c, s32 *, 0x1C) = (s32) (var_ip_2 | temp_r6_6);
            } else {
                if (var_r7_2 != 0) {
                    var_r7_2 = var_ip_2;
                }
                M2C_FIELD(arg1_c, s32 *, 0x10) = (s32) (var_r7_2 | M2C_FIELD(arg1_c, s32 *, 0x10));
                if (var_sb_2 != 0) {
                    var_sb_3 = var_ip_2;
                } else {
                    var_sb_3 = 0;
                }
                M2C_FIELD(arg1_c, s32 *, 0x14) = (s32) (M2C_FIELD(arg1_c, s32 *, 0x14) | var_sb_3);
                if (var_r8_3 == 0) {
                    var_ip_2 = 0;
                }
                var_ip_3 = var_ip_2 | M2C_FIELD(arg1_c, s32 *, 0x1C);
block_70:
                M2C_FIELD(arg1_c, s32 *, 0x1C) = var_ip_3;
            }
            var_r5_3 += 1;
        }
    } while (var_r5_3 < 0x12U);
}
