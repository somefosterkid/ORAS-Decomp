//@flags: O2
//! 0x004CF43C sub_main_004CF43C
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



extern s32 data_005A439C;
extern s32 data_005A449C;

//! 0x004CF43C sub_main_004CF43C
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
extern int data_005A43B4;
extern "C" s32 sub_main_004CF43C(u8 *arg0, u32 arg1, s32 arg2) {
    u8 *arg0_c3 = arg0;
    int iVar10;
    u8 *arg0_c2 = arg0_c3;
    u8 *arg0_c_s = arg0_c2;
    u8 *arg0_c_s_s = arg0_c_s;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r6;
    s32 temp_sl;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r3;
    s32 var_r3_3;
    s32 var_r4;
    s32 var_r7;
    s32 var_r8;
    u32 temp_r0;
    u32 temp_r4;
    u8 temp_r2_2;
    s32 temp_r6_2;
    u8 var_r3_2;
    var_r2 = arg2;
    temp_r0 = M2C_FIELD(arg0_c2, u32 *, 0);
    if ((u32) (arg1 + var_r2) >= temp_r0) {
        var_r2 = temp_r0 - arg1;
    }
    if (var_r2 == 0) {
        var_r0 = 0;
    } else {
        temp_r0_2 = arg1 + var_r2;
        var_r8 = temp_r0_2 & 7;
        temp_r2 = 8 - (arg1 & 7);
        temp_r4 = arg1 >> 3;
        if (var_r8 == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        temp_r6 = var_r1 + ((u32) (temp_r0_2 - 1) >> 3);
        temp_r2 = 8 - (arg1 & 7);
        var_r7 = 1;
        var_r1_2 = 0;
        if (temp_r4 == temp_r6) {
            var_r8 = 0;
            var_r1_2 = 8 - (temp_r0_2 & 7);
        }
        var_r3 = temp_r2 - var_r1_2;
        var_r0 = 0;
        var_r1_3 = 0;
        if (var_r3 > 0) {
            var_ip = 0;
            do {
                if (*(u8 *)(M2C_FIELD(arg0_c2, s32 *, 0xC) + temp_r4) & (1 << ((temp_r2 - var_ip) - 1))) {
                    var_r1_3 = 0;
                } else {
                    var_r1_3 += 1;
                    if (var_r0 < var_r1_3) {
                        var_r0 = var_r1_3;
                    }
                }
                var_r3 -= 1;
                var_ip += 1;
            } while (var_r3 != 0);
        }
        var_r4 = temp_r4 + 1;
        if ((temp_sl = (temp_r6 - var_r4) + 1) > 1) {
            do {
                temp_r6_2 = *(u8 *)(M2C_FIELD(arg0_c_s, s32 *, 0xC) + var_r4);
                if (!(*((u8 *)&data_005A439C + temp_r6_2) != 8)) {
                    var_r1_3 += 8;
                    if (var_r0 < var_r1_3) {
                        var_r0 = var_r1_3;
                    }
                } else {
                    temp_r2_2 = *((u8 *)&data_005A449C + temp_r6_2);
                    if ((u32) temp_r2_2 <= 8U) {
                        var_r3_2 = temp_r2_2;
                    } else {
                        var_r3_2 = 8;
                    }
                    temp_r1 = var_r1_3 + var_r3_2;
                    if (var_r0 < temp_r1) {
                        var_r0 = temp_r1;
                    }
                    var_r1_3 = 0;
                    if ((s32) (8 - temp_r2_2) > 0) {
                        var_r3_3 = 0;
                        var_ip_2 = 8 - temp_r2_2;
                        do {
                            if ((0x80U >> (temp_r2_2 + var_r3_3)) & temp_r6_2) {
                                var_r1_3 = 0;
                            } else {
                                var_r1_3 += 1;
                                if (var_r0 < var_r1_3) {
                                    var_r0 = var_r1_3;
                                }
                            }
                            var_ip_2 -= 1;
                            var_r3_3 += 1;
                        } while (var_ip_2 != 0);
                    }
                }
                var_r7 += 1;
                var_r4 += 1;
            } while (temp_sl > var_r7);
        }
        if (var_r8 > 0) {
            var_r2_2 = 0;
            do {
                if (!(*(s32 *)(M2C_FIELD(arg0_c_s_s, s32 *, 0xC) + var_r4) & (0x80U >> var_r2_2))) {
                    var_r1_3 += 1;
                    if (var_r0 < var_r1_3) {
                        var_r0 = var_r1_3;
                    }
                } else {
                    var_r1_3 = 0;
                }
                var_r8 -= 1;
                var_r2_2 += 1;
            } while (var_r8 != 0);
        }
    }
    return var_r0;
}
