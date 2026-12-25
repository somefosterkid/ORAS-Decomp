//@flags: fpreg
//! 0x0015EC54 sub_main_0015EC54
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



extern s32 data_005AB0FC;
extern s32 data_005AB114;

extern "C" void sub_main_0015EC54(u8 *arg0, u8 *arg1, u32 arg2, u8 *arg3) {
    s16 temp_fp;
    s16 temp_fp_2;
    s16 temp_fp_3;
    s16 temp_fp_4;
    s16 temp_fp_5;
    s16 temp_lr;
    s16 temp_r5;
    s16 temp_r6;
    s16 temp_r6_2;
    s16 temp_r8;
    s16 temp_r8_3;
    s16 temp_sb_2;
    s16 temp_sl;
    s16 temp_sl_2;
    s16 temp_sl_3;
    s16 temp_sl_4;
    s32 var_ip;
    s32 var_ip_10;
    s32 var_ip_11;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_ip_4;
    s32 var_ip_5;
    s32 var_ip_6;
    s32 var_ip_8;
    s32 var_ip_9;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    s32 var_r2_5;
    s32 var_r2_6;
    s32 var_r5;
    s32 var_r5_10;
    s32 var_r5_11;
    s32 var_r5_12;
    s32 var_r5_13;
    s32 var_r5_14;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r5_7;
    s32 var_r5_8;
    s32 var_r5_9;
    s32 var_sb;
    s32 var_sb_3;
    s32 var_sl;
    s32 var_sl_2;
    s32 var_sl_3;
    s32 var_sl_4;
    s32 var_sl_5;
    s32 var_sl_6;
    u32 var_r7;
    u8 temp_r5_2;
    u8 temp_r8_2;
    u8 temp_sb;
    u8 var_ip_7;
    u8 var_sb_2;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r1_6;
    u8 *var_r0;
    u8 *var_r1;

    var_r0 = arg0;
    var_r1 = arg1;


    var_r7 = 0;
    if ((u32) (arg2 >> 3) > 0U) {
        do {
            temp_sb = M2C_FIELD(arg3, u8 *, 2);
            temp_r8 = M2C_FIELD(arg3, s16 *, 0);
            temp_r1 = var_r1 + 2;
            var_ip = M2C_FIELD(var_r1, s16 *, 0) - temp_r8;
            temp_r5 = M2C_FIELD((&data_005AB114 + (temp_sb * 2)), s16 *, 0);
            if (var_ip < 0) {
                var_r2 = 4;
                var_ip = 0 - var_ip;
            } else {
                var_r2 = 0;
            }
            if (var_ip >= (s32) temp_r5) {
                var_r2 |= 2;
                var_ip -= temp_r5;
            }
            if (var_ip >= (s32) (temp_r5 >> 1)) {
                var_r2 |= 1;
            }
            var_ip_2 = temp_r5 >> 2;
            if (var_r2 & 2) {
                var_ip_2 += temp_r5;
            }
            if (var_r2 & 1) {
                var_ip_2 += temp_r5 >> 1;
            }
            if (var_r2 & 4) {
                var_ip_2 = 0 - var_ip_2;
            }
            var_r5 = temp_r8 + var_ip_2;
            if (var_r5 < -0x8000) {
                var_r5 = -0x8000;
            } else if (var_r5 >= 0x8000) {
                var_r5 = 0x7FFF;
            }
            var_ip_3 = M2C_FIELD((&data_005AB0FC + var_r2), s8 *, 0) + temp_sb;
            if (var_ip_3 < 0) {
                var_ip_3 = 0;
            } else if (var_ip_3 > 0x58) {
                var_ip_3 = 0x58;
            }
            temp_sl = (s16) var_r5;
            M2C_FIELD(arg3, s16 *, 0) = temp_sl;
            M2C_FIELD(arg3, u8 *, 2) = (u8) var_ip_3;
            temp_r1_2 = temp_r1 + 2;
            var_ip_4 = M2C_FIELD(var_r1, s16 *, 2) - temp_sl;
            temp_fp = M2C_FIELD((&data_005AB114 + ((u8) var_ip_3 * 2)), s16 *, 0);
            if (var_ip_4 < 0) {
                var_r5_2 = 4;
                var_ip_4 = 0 - var_ip_4;
            } else {
                var_r5_2 = 0;
            }
            if (var_ip_4 >= (s32) temp_fp) {
                var_r5_2 |= 2;
                var_ip_4 -= temp_fp;
            }
            if (var_ip_4 >= (s32) (temp_fp >> 1)) {
                var_r5_2 |= 1;
            }
            var_ip_5 = temp_fp >> 2;
            if (var_r5_2 & 2) {
                var_ip_5 += temp_fp;
            }
            if (var_r5_2 & 1) {
                var_ip_5 += temp_fp >> 1;
            }
            if (var_r5_2 & 4) {
                var_ip_5 = 0 - var_ip_5;
            }
            var_ip_6 = var_ip_5 + temp_sl;
            if (var_ip_6 < -0x8000) {
                var_ip_6 = -0x8000;
            } else if (var_ip_6 >= 0x8000) {
                var_ip_6 = 0x7FFF;
            }
            var_r2_2 = M2C_FIELD((&data_005AB0FC + var_r5_2), s8 *, 0) + (u8) var_ip_3;
            if (var_r2_2 < 0) {
                var_r2_2 = 0;
            } else if (var_r2_2 > 0x58) {
                var_r2_2 = 0x58;
            }
            temp_sl_2 = (s16) var_ip_6;
            M2C_FIELD(arg3, s16 *, 0) = temp_sl_2;
            M2C_FIELD(arg3, u8 *, 2) = (u8) var_r2_2;
            temp_r1_3 = temp_r1_2 + 2;
            var_r5_3 = M2C_FIELD(temp_r1, s16 *, 2) - temp_sl_2;
            temp_fp_2 = M2C_FIELD((&data_005AB114 + ((u8) var_r2_2 * 2)), s16 *, 0);
            if (var_r5_3 < 0) {
                var_ip_7 = 4;
                var_r5_3 = 0 - var_r5_3;
            } else {
                var_ip_7 = 0;
            }
            if (var_r5_3 >= (s32) temp_fp_2) {
                var_ip_7 |= 2;
                var_r5_3 -= temp_fp_2;
            }
            if (var_r5_3 >= (s32) (temp_fp_2 >> 1)) {
                var_ip_7 |= 1;
            }
            var_r5_4 = temp_fp_2 >> 2;
            if (var_ip_7 & 2) {
                var_r5_4 += temp_fp_2;
            }
            if (var_ip_7 & 1) {
                var_r5_4 += temp_fp_2 >> 1;
            }
            if (var_ip_7 & 4) {
                var_r5_4 = 0 - var_r5_4;
            }
            var_r2_3 = temp_sl_2 + var_r5_4;
            if (var_r2_3 < -0x8000) {
                var_r2_3 = -0x8000;
            } else if (var_r2_3 >= 0x8000) {
                var_r2_3 = 0x7FFF;
            }
            var_r5_5 = M2C_FIELD((&data_005AB0FC + var_ip_7), s8 *, 0) + (u8) var_r2_2;
            if (var_r5_5 < 0) {
                var_r5_5 = 0;
            } else if (var_r5_5 > 0x58) {
                var_r5_5 = 0x58;
            }
            M2C_FIELD(arg3, s16 *, 0) = (s16) var_r2_3;
            M2C_FIELD(arg3, u8 *, 2) = (u8) var_r5_5;
            M2C_FIELD(var_r0, s8 *, 0) = (s8) ((u8) ((u8) (var_r2 << 5) | (var_r5_2 * 4)) | (var_ip_7 >> 1));
            temp_r0 = var_r0 + 1;
            temp_sb_2 = M2C_FIELD(arg3, s16 *, 0);
            temp_r1_4 = temp_r1_3 + 2;
            temp_r5_2 = M2C_FIELD(arg3, u8 *, 2);
            var_sl = M2C_FIELD(temp_r1_2, s16 *, 2) - temp_sb_2;
            temp_fp_3 = M2C_FIELD((&data_005AB114 + (temp_r5_2 * 2)), s16 *, 0);
            if (var_sl < 0) {
                var_ip_8 = 4;
                var_sl = 0 - var_sl;
            } else {
                var_ip_8 = 0;
            }
            if (var_sl >= (s32) temp_fp_3) {
                var_ip_8 |= 2;
                var_sl -= temp_fp_3;
            }
            if (var_sl >= (s32) (temp_fp_3 >> 1)) {
                var_ip_8 |= 1;
            }
            var_sl_2 = temp_fp_3 >> 2;
            if (var_ip_8 & 2) {
                var_sl_2 += temp_fp_3;
            }
            if (var_ip_8 & 1) {
                var_sl_2 += temp_fp_3 >> 1;
            }
            if (var_ip_8 & 4) {
                var_sl_2 = 0 - var_sl_2;
            }
            var_r2_4 = temp_sb_2 + var_sl_2;
            if (var_r2_4 < -0x8000) {
                var_r2_4 = -0x8000;
            } else if (var_r2_4 >= 0x8000) {
                var_r2_4 = 0x7FFF;
            }
            var_r5_6 = temp_r5_2 + M2C_FIELD((&data_005AB0FC + var_ip_8), s8 *, 0);
            if (var_r5_6 < 0) {
                var_r5_6 = 0;
            } else if (var_r5_6 > 0x58) {
                var_r5_6 = 0x58;
            }
            temp_sl_3 = (s16) var_r2_4;
            M2C_FIELD(arg3, s16 *, 0) = temp_sl_3;
            M2C_FIELD(arg3, u8 *, 2) = (u8) var_r5_6;
            temp_r1_5 = temp_r1_4 + 2;
            var_r5_7 = M2C_FIELD(temp_r1_3, s16 *, 2) - temp_sl_3;
            temp_r6 = M2C_FIELD((&data_005AB114 + ((u8) var_r5_6 * 2)), s16 *, 0);
            if (var_r5_7 < 0) {
                var_ip_9 = 4;
                var_r5_7 = 0 - var_r5_7;
            } else {
                var_ip_9 = 0;
            }
            if (var_r5_7 >= (s32) temp_r6) {
                var_ip_9 |= 2;
                var_r5_7 -= temp_r6;
            }
            if (var_r5_7 >= (s32) (temp_r6 >> 1)) {
                var_ip_9 |= 1;
            }
            var_r5_8 = temp_r6 >> 2;
            if (var_ip_9 & 2) {
                var_r5_8 += temp_r6;
            }
            if (var_ip_9 & 1) {
                var_r5_8 += temp_r6 >> 1;
            }
            if (var_ip_9 & 4) {
                var_r5_8 = 0 - var_r5_8;
            }
            var_r5_9 = var_r5_8 + temp_sl_3;
            if (var_r5_9 < -0x8000) {
                var_r5_9 = -0x8000;
            } else if (var_r5_9 >= 0x8000) {
                var_r5_9 = 0x7FFF;
            }
            var_sb = (u8) var_r5_6 + M2C_FIELD((&data_005AB0FC + var_ip_9), s8 *, 0);
            if (var_sb < 0) {
                var_sb = 0;
            } else if (var_sb > 0x58) {
                var_sb = 0x58;
            }
            temp_r6_2 = (s16) var_r5_9;
            M2C_FIELD(arg3, s16 *, 0) = temp_r6_2;
            M2C_FIELD(arg3, u8 *, 2) = (u8) var_sb;
            temp_r1_6 = temp_r1_5 + 2;
            var_sl_3 = M2C_FIELD(temp_r1_4, s16 *, 2) - temp_r6_2;
            temp_fp_4 = M2C_FIELD((&data_005AB114 + ((u8) var_sb * 2)), s16 *, 0);
            if (var_sl_3 < 0) {
                var_sb_2 = 4;
                var_sl_3 = 0 - var_sl_3;
            } else {
                var_sb_2 = 0;
            }
            if (var_sl_3 >= (s32) temp_fp_4) {
                var_sb_2 |= 2;
                var_sl_3 -= temp_fp_4;
            }
            if (var_sl_3 >= (s32) (temp_fp_4 >> 1)) {
                var_sb_2 |= 1;
            }
            var_sl_4 = temp_fp_4 >> 2;
            if (var_sb_2 & 2) {
                var_sl_4 += temp_fp_4;
            }
            if (var_sb_2 & 1) {
                var_sl_4 += temp_fp_4 >> 1;
            }
            if (var_sb_2 & 4) {
                var_sl_4 = 0 - var_sl_4;
            }
            var_sl_5 = var_sl_4 + temp_r6_2;
            if (var_sl_5 < -0x8000) {
                var_sl_5 = -0x8000;
            } else if (var_sl_5 >= 0x8000) {
                var_sl_5 = 0x7FFF;
            }
            var_r5_10 = (u8) var_sb + M2C_FIELD((&data_005AB0FC + var_sb_2), s8 *, 0);
            if (var_r5_10 < 0) {
                var_r5_10 = 0;
            } else if (var_r5_10 > 0x58) {
                var_r5_10 = 0x58;
            }
            M2C_FIELD(arg3, s16 *, 0) = (s16) var_sl_5;
            M2C_FIELD(arg3, u8 *, 2) = (u8) var_r5_10;
            M2C_FIELD(var_r0, s8 *, 1) = (s8) ((u8) ((u8) (var_ip_8 * 0x10) | (var_ip_9 * 2)) | (var_ip_7 << 7) | (var_sb_2 >> 2));
            temp_r8_2 = M2C_FIELD(arg3, u8 *, 2);
            temp_sl_4 = M2C_FIELD(arg3, s16 *, 0);
            var_r5_11 = M2C_FIELD(temp_r1_5, s16 *, 2) - temp_sl_4;
            temp_fp_5 = M2C_FIELD((&data_005AB114 + (temp_r8_2 * 2)), s16 *, 0);
            if (var_r5_11 < 0) {
                var_ip_10 = 4;
                var_r5_11 = 0 - var_r5_11;
            } else {
                var_ip_10 = 0;
            }
            if (var_r5_11 >= (s32) temp_fp_5) {
                var_ip_10 |= 2;
                var_r5_11 -= temp_fp_5;
            }
            if (var_r5_11 >= (s32) (temp_fp_5 >> 1)) {
                var_ip_10 |= 1;
            }
            var_r5_12 = temp_fp_5 >> 2;
            if (var_ip_10 & 2) {
                var_r5_12 += temp_fp_5;
            }
            if (var_ip_10 & 1) {
                var_r5_12 += temp_fp_5 >> 1;
            }
            if (var_ip_10 & 4) {
                var_r5_12 = 0 - var_r5_12;
            }
            var_r2_5 = temp_sl_4 + var_r5_12;
            if (var_r2_5 < -0x8000) {
                var_r2_5 = -0x8000;
            } else if (var_r2_5 >= 0x8000) {
                var_r2_5 = 0x7FFF;
            }
            var_r5_13 = M2C_FIELD((&data_005AB0FC + var_ip_10), s8 *, 0) + temp_r8_2;
            if (var_r5_13 < 0) {
                var_r5_13 = 0;
            } else if (var_r5_13 > 0x58) {
                var_r5_13 = 0x58;
            }
            temp_r8_3 = (s16) var_r2_5;
            M2C_FIELD(arg3, s16 *, 0) = temp_r8_3;
            M2C_FIELD(arg3, u8 *, 2) = (u8) var_r5_13;
            var_r1 = temp_r1_6 + 2 + 2;
            var_sl_6 = M2C_FIELD(temp_r1_6, s16 *, 2) - temp_r8_3;
            temp_lr = M2C_FIELD((&data_005AB114 + ((u8) var_r5_13 * 2)), s16 *, 0);
            if (var_sl_6 < 0) {
                var_ip_11 = 4;
                var_sl_6 = 0 - var_sl_6;
            } else {
                var_ip_11 = 0;
            }
            if (var_sl_6 >= (s32) temp_lr) {
                var_ip_11 |= 2;
                var_sl_6 -= temp_lr;
            }
            if (var_sl_6 >= (s32) (temp_lr >> 1)) {
                var_ip_11 |= 1;
            }
            var_sb_3 = temp_lr >> 2;
            if (var_ip_11 & 2) {
                var_sb_3 += temp_lr;
            }
            if (var_ip_11 & 1) {
                var_sb_3 += temp_lr >> 1;
            }
            if (var_ip_11 & 4) {
                var_sb_3 = 0 - var_sb_3;
            }
            var_r2_6 = temp_r8_3 + var_sb_3;
            if (var_r2_6 < -0x8000) {
                var_r2_6 = -0x8000;
            } else if (var_r2_6 >= 0x8000) {
                var_r2_6 = 0x7FFF;
            }
            var_r5_14 = (u8) var_r5_13 + M2C_FIELD((&data_005AB0FC + var_ip_11), s8 *, 0);
            if (var_r5_14 < 0) {
                var_r5_14 = 0;
            } else if (var_r5_14 > 0x58) {
                var_r5_14 = 0x58;
            }
            M2C_FIELD(arg3, s16 *, 0) = (s16) var_r2_6;
            M2C_FIELD(arg3, u8 *, 2) = (u8) var_r5_14;
            M2C_FIELD(temp_r0, s8 *, 1) = (s8) (var_ip_11 | (u8) (var_ip_10 * 8) | (var_sb_2 << 6));
            var_r0 = temp_r0 + 1 + 1;
            var_r7 += 1;
        } while (var_r7 < (u32) (arg2 >> 3));
    }
}
