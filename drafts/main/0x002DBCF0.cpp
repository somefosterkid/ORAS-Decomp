//@flags: O2
//! 0x002DBCF0 sub_main_002DBCF0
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


extern "C" s32 sub_main_0011A37C(...);

extern "C" void sub_main_002DBCF0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *temp_ip_4;
    s32 *temp_r2_4;
    s32 *temp_r4_3;
    s32 *temp_r4_4;
    s32 *temp_r6;
    s32 *temp_r7;
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_ip_3;
    s32 temp_lr;
    s32 temp_lr_2;
    s32 temp_lr_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_4;
    s32 temp_sl;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r8;
    u32 temp_lr_3;
    u32 temp_r5_3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0x8F7011EE;
    M2C_FIELD(arg0, s32 *, 8) = 0xFC78FF1F;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x3793FDFF;
    var_r3 = arg2 + 1;
    if (var_r3 < 8) {
        var_r3 = 8;
    }
    temp_lr = var_r3 - 1;
    temp_r4 = arg2 + 0x4033604E;
    M2C_FIELD(arg0, s32 *, 0) = temp_r4;
    M2C_FIELD(arg0, s32 *, 4) = 0xCFA3723C;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + temp_r4);
    var_r3_2 = 0;
    if (temp_lr > 0) {
        do {
            temp_ip = var_r3_2 + 1;
            temp_ip_2 = temp_ip - ((temp_ip + ((u32) (temp_ip >> 0x1F) >> 0x1E)) & ~3);
            temp_r4_2 = temp_ip_2 + 1;
            temp_r6 = (s32 *) (arg0 + (temp_ip_2 * 4));
            temp_r5 = temp_ip_2 + 2;
            temp_r4_3 = (s32 *) (arg0 + ((temp_r4_2 - ((temp_r4_2 + ((u32) (temp_r4_2 >> 0x1F) >> 0x1E)) & ~3)) * 4));
            temp_sl = *temp_r4_3;
            if (var_r3_2 < arg2) {
                var_r8 = *(s32 *)(arg1 + (var_r3_2 * 4));
            } else {
                var_r8 = 0;
            }
            temp_r7 = (s32 *)(arg0 + ((temp_r5 - ((temp_r5 + ((u32) (temp_r5 >> 0x1F) >> 0x1E)) & ~3)) * 4));
            temp_r5_2 = temp_ip_2 + 3;
            var_r3_2 += 1;
            temp_r5_3 = *(arg0 + ((temp_r5_2 - ((temp_r5_2 + ((u32) (temp_r5_2 >> 0x1F) >> 0x1E)) & ~3)) * 4)) ^ (*temp_r6 ^ temp_sl);
            temp_r5_4 = (temp_r5_3 ^ (temp_r5_3 >> 0x1B)) * 0x19660D;
            temp_ip_3 = temp_ip_2 + temp_r5_4 + var_r8;
            *temp_r6 = temp_ip_3;
            *temp_r4_3 += temp_r5_4;
            *temp_r7 += temp_ip_3;
        } while (var_r3_2 < temp_lr);
    }
    var_r3_3 = 0;
    do {
        temp_r1 = temp_lr + 1 + var_r3_3;
        temp_r2 = temp_r1 >> 0x1F;
        var_r3_3 += 1;
        temp_r1_2 = temp_r1 - ((temp_r1 + ((u32) temp_r2 >> 0x1E)) & ~3);
        temp_r2_2 = temp_r1_2 + 1;
        temp_r4_4 = (s32 *)(arg0 + (temp_r1_2 * 4));
        temp_ip_4 = (s32 *)(arg0 + ((temp_r2_2 - ((temp_r2_2 + ((u32) (temp_r2_2 >> 0x1F) >> 0x1E)) & ~3)) * 4));
        temp_r2_3 = temp_r1_2 + 2;
        temp_lr_2 = temp_r1_2 + 3;
        temp_r2_4 = (s32 *)(arg0 + ((temp_r2_3 - ((temp_r2_3 + ((u32) (temp_r2_3 >> 0x1F) >> 0x1E)) & ~3)) * 4));
        temp_lr_3 = *temp_r4_4 + *temp_ip_4 + *(arg0 + ((temp_lr_2 - ((temp_lr_2 + ((u32) (temp_lr_2 >> 0x1F) >> 0x1E)) & ~3)) * 4));
        temp_lr_4 = (temp_lr_3 ^ (temp_lr_3 >> 0x1B)) * 0x5D588B65;
        temp_r1_3 = temp_lr_4 - temp_r1_2;
        *temp_r4_4 = temp_r1_3;
        *temp_ip_4 ^= temp_lr_4;
        *temp_r2_4 ^= temp_r1_3;
    } while (var_r3_3 < 4);
    sub_main_0011A37C();
}
