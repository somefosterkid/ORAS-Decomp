//@flags: O2
//! 0x00191AC8 sub_main_00191AC8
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



typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern int data_00191E6C;
extern int data_00191E70;
extern int data_00191E74;
extern "C" s32 sub_main_00191AC8(u16 arg0, u8 *arg1, u32 arg2) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_19;
    s32 temp_r0_20;
    s32 temp_r0_21;
    s32 temp_r0_22;
    s32 temp_r0_23;
    s32 temp_r0_24;
    s32 temp_r0_25;
    s32 temp_r0_26;
    s32 temp_r0_27;
    s32 temp_r0_28;
    s32 temp_r0_29;
    s32 temp_r0_2;
    s32 temp_r0_30;
    s32 temp_r0_31;
    s32 temp_r0_32;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_r0_3;
    s32 var_r4;
    s32 var_r4_2;
    u16 var_r0_2;
    u32 temp_ip;
    u32 temp_ip_2;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 var_r0;
    u32 var_r1;
    u32 var_r2;
    u32 var_r3;
    u8 *var_r1_2;
    u8 *var_r2_2;
    u8 *var_r2_3;
    u8 var_r5;
    u8 var_r5_2;

    var_r1_2 = arg1;
    var_r2 = arg2;
    var_r3 = arg0 >> 0x10;
    var_r0_2 = arg0;
    if (var_r2 != 1) {
        if (var_r1_2 == 0) {
            var_r0_3 = 1;
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_r0_3;
        }
        if (var_r2 < 0x10U) {
            temp_r8 = var_r2 - 1;
            if (temp_r8 > 0) {
                var_r2_2 = var_r1_2 - 1;
                if (temp_r8 & 1) {
                    var_r2_2 += 1;
                    var_r0_2 += *var_r2_2;
                    var_r3 += var_r0_2;
                }
                var_r5 = M2C_FIELD(var_r2_2, u8 *, 1);
                var_ip = temp_r8 >> 1;
                var_r4 = 0;
                if (var_ip != 0) {
                    do {
                        var_r2_2 += 2;
                        temp_r0 = var_r0_2 + var_r5;
                        var_r5 = M2C_FIELD(var_r2_2, u8 *, 1);
                        var_r3 += temp_r0;
                        var_r0_2 = temp_r0 + M2C_FIELD(var_r2_2, u8 *, 0);
                        var_ip -= 1;
                        var_r4 += var_r0_2;
                    } while (var_ip != 0);
                }
                var_r3 += var_r4;
            }
            if (temp_r8 >= 0) {
                var_r0_2 += *(var_r1_2 + temp_r8);
                var_r3 += var_r0_2;
            }
            if ((u32) var_r0_2 >= 0xFFF1U) {
                var_r0_2 = (var_r0_2 - 0xFF00) - 0xF1;
            }
            temp_r1 = (u32) MULTU_HI(0x80078071, var_r3) >> 0xF;
            var_r0_3 = var_r0_2 | ((((0 - temp_r1) * 0x10001) + (temp_r1 * 0x10) + var_r3) << 0x10);
            return var_r0_3;
        }
        if (var_r2 >= 0x15B0U) {
            do {
                var_ip_2 = 0x15B0 >> 4;
                var_r2 = (var_r2 - 0x1000) - 0x5B0;
loop_25:
                temp_r0_2 = var_r0_2 + M2C_FIELD(var_r1_2, u8 *, 0);
                temp_r0_3 = temp_r0_2 + M2C_FIELD(var_r1_2, u8 *, 1);
                temp_r0_4 = temp_r0_3 + M2C_FIELD(var_r1_2, u8 *, 2);
                temp_r0_5 = temp_r0_4 + M2C_FIELD(var_r1_2, u8 *, 3);
                temp_r0_6 = temp_r0_5 + M2C_FIELD(var_r1_2, u8 *, 4);
                temp_r0_7 = temp_r0_6 + M2C_FIELD(var_r1_2, u8 *, 5);
                temp_r0_8 = temp_r0_7 + M2C_FIELD(var_r1_2, u8 *, 6);
                temp_r0_9 = temp_r0_8 + M2C_FIELD(var_r1_2, u8 *, 7);
                temp_r0_10 = temp_r0_9 + M2C_FIELD(var_r1_2, u8 *, 8);
                temp_r0_11 = temp_r0_10 + M2C_FIELD(var_r1_2, u8 *, 9);
                temp_r0_12 = temp_r0_11 + M2C_FIELD(var_r1_2, u8 *, 0xA);
                temp_r0_13 = temp_r0_12 + M2C_FIELD(var_r1_2, u8 *, 0xB);
                temp_r0_14 = temp_r0_13 + M2C_FIELD(var_r1_2, u8 *, 0xC);
                temp_r0_15 = temp_r0_14 + M2C_FIELD(var_r1_2, u8 *, 0xD);
                temp_r0_16 = temp_r0_15 + M2C_FIELD(var_r1_2, u8 *, 0xE);
                temp_r3 = var_r3 + temp_r0_2 + temp_r0_3 + temp_r0_4 + temp_r0_5 + temp_r0_6 + temp_r0_7 + temp_r0_8 + temp_r0_9 + temp_r0_10 + temp_r0_11 + temp_r0_12 + temp_r0_13 + temp_r0_14 + temp_r0_15 + temp_r0_16;
                var_r0_2 = temp_r0_16 + M2C_FIELD(var_r1_2, u8 *, 0xF);
                var_ip_2 -= 1;
                var_r1_2 += 0x10;
          var_r3 = var_r3 + arg0;
                if (var_ip_2 != 0) {
                    goto loop_25;
                }
                temp_ip = (u32) MULTU_HI(0x80078071, var_r0_2) >> 0xF;
                var_r0_2 += ((0 - temp_ip) * 0x10001) + (temp_ip * 0x10);
                temp_ip_2 = (u32) MULTU_HI(0x80078071, var_r3) >> 0xF;
                var_r3 += ((0 - temp_ip_2) * 0x10001) + (temp_ip_2 * 0x10);
            } while (var_r2 >= 0x15B0U);
        }
        if (var_r2 != 0) {
            if (var_r2 >= 0x10U) {
                do {
                    temp_r0_17 = var_r0_2 + M2C_FIELD(var_r1_2, u8 *, 0);
                    temp_r0_18 = temp_r0_17 + M2C_FIELD(var_r1_2, u8 *, 1);
                    temp_r0_19 = temp_r0_18 + M2C_FIELD(var_r1_2, u8 *, 2);
                    temp_r0_20 = temp_r0_19 + M2C_FIELD(var_r1_2, u8 *, 3);
                    temp_r0_21 = temp_r0_20 + M2C_FIELD(var_r1_2, u8 *, 4);
                    temp_r0_22 = temp_r0_21 + M2C_FIELD(var_r1_2, u8 *, 5);
                    temp_r0_23 = temp_r0_22 + M2C_FIELD(var_r1_2, u8 *, 6);
                    temp_r0_24 = temp_r0_23 + M2C_FIELD(var_r1_2, u8 *, 7);
                    temp_r0_25 = temp_r0_24 + M2C_FIELD(var_r1_2, u8 *, 8);
                    temp_r0_26 = temp_r0_25 + M2C_FIELD(var_r1_2, u8 *, 9);
                    temp_r0_27 = temp_r0_26 + M2C_FIELD(var_r1_2, u8 *, 0xA);
                    temp_r0_28 = temp_r0_27 + M2C_FIELD(var_r1_2, u8 *, 0xB);
                    temp_r0_29 = temp_r0_28 + M2C_FIELD(var_r1_2, u8 *, 0xC);
                    temp_r0_30 = temp_r0_29 + M2C_FIELD(var_r1_2, u8 *, 0xD);
                    temp_r0_31 = temp_r0_30 + M2C_FIELD(var_r1_2, u8 *, 0xE);
                    temp_r3_2 = var_r3 + temp_r0_17 + temp_r0_18 + temp_r0_19 + temp_r0_20 + temp_r0_21 + temp_r0_22 + temp_r0_23 + temp_r0_24 + temp_r0_25 + temp_r0_26 + temp_r0_27 + temp_r0_28 + temp_r0_29 + temp_r0_30 + temp_r0_31;
                    var_r2 -= 0x10;
                    var_r0_2 = temp_r0_31 + M2C_FIELD(var_r1_2, u8 *, 0xF);
                    var_r1_2 += 0x10;
                    var_r3 = temp_r3_2 + var_r0_2;
                } while (var_r2 >= 0x10U);
            }
            temp_r7 = var_r2 - 1;
            if (temp_r7 > 0) {
                var_r2_3 = var_r1_2 - 1;
                if (temp_r7 & 1) {
                    var_r2_3 += 1;
                    var_r0_2 += *var_r2_3;
                    var_r3 += var_r0_2;
                }
                var_r5_2 = M2C_FIELD(var_r2_3, u8 *, 1);
                var_ip_3 = temp_r7 >> 1;
                var_r4_2 = 0;
                if (var_ip_3 != 0) {
                    do {
                        var_r2_3 += 2;
                        temp_r0_32 = var_r0_2 + var_r5_2;
                        var_r5_2 = M2C_FIELD(var_r2_3, u8 *, 1);
                        var_r3 += temp_r0_32;
                        var_r0_2 = temp_r0_32 + M2C_FIELD(var_r2_3, u8 *, 0);
                        var_ip_3 -= 1;
                        var_r4_2 += var_r0_2;
                    } while (var_ip_3 != 0);
                }
                var_r3 += var_r4_2;
            }
            if (temp_r7 >= 0) {
                var_r0_2 += *(var_r1_2 + temp_r7);
                var_r3 += var_r0_2;
            }
            temp_r1_2 = (u32) MULTU_HI(0x80078071, var_r0_2) >> 0xF;
            var_r0_2 += ((0 - temp_r1_2) * 0x10001) + (temp_r1_2 * 0x10);
            temp_r1_3 = (u32) MULTU_HI(0x80078071, var_r3) >> 0xF;
            var_r3 += ((0 - temp_r1_3) * 0x10001) + (temp_r1_3 * 0x10);
        }
    arg0 = arg0 | ((uint)((ulonglong)var_r3 * (ulonglong)data_00191E70 >> 0x2f) * -0xfff1 +
                        var_r3) * 0x10000;
    }
        arg0 = arg0 + *arg1;
    if (var_r0 >= 0xFFF1U) {
        var_r0 = (var_r0 - 0xFF00) - 0xF1;
    }
    var_r1 = var_r3 + var_r0;
    if (var_r1 >= 0xFFF1U) {
        var_r1 = (var_r1 - 0xFF00) - 0xF1;
    }
    return var_r0 | (var_r1 << 0x10);
}
