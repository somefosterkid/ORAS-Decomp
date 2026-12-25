//@flags: O2
//! 0x00191978 sub_main_00191978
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



extern s32 data_0062B488;

extern "C" void sub_main_00191978(u8 *arg0) {
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    u8 *temp_ip;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;

    M2C_FIELD(arg0, s32 *, 0xB18) = (s32) (arg0 + 0x94);
    M2C_FIELD(arg0, s32 **, 0xB20) = &data_0062B488;
    temp_ip = (u8 *) (&data_0062B488 + 0x14);
    M2C_FIELD(arg0, u8 **, 0xB2C) = temp_ip;
    M2C_FIELD(arg0, u8 **, 0xB24) = (u8 *) (arg0 + 0x800 + 0x188);
    M2C_FIELD(arg0, u8 **, 0xB30) = (u8 *) (arg0 + 0x800 + 0x27C);
    M2C_FIELD(arg0, u8 **, 0xB38) = (u8 *) (temp_ip + 0x14);
    temp_r2 = 0x16B8 | (8 >> 1);
    M2C_FIELD(arg0, s16 *, 0x16B8) = 0;
    *(temp_r2 + arg0) = 0;
    *((temp_r2 - 8) + arg0) = 8;
    var_r3 = 0;
    var_r2 = 0;
    do {
        temp_r3 = var_r3 + 1;
        var_r2 += 2;
        temp_r5 = arg0 + (temp_r3 * 4);
        M2C_FIELD((arg0 + (var_r3 * 4)), s16 *, 0x94) = 0;
        var_r3 = temp_r3 + 1;
        M2C_FIELD(temp_r5, s16 *, 0x94) = 0;
    } while (var_r2 < 0x11E);
    var_r3_2 = 0;
    var_r2_2 = 0;
    do {
        temp_r3_2 = var_r3_2 + 1;
        temp_r4 = arg0 + (temp_r3_2 * 4) + 0x900;
        var_r2_2 += 2;
        M2C_FIELD((arg0 + (var_r3_2 * 4)), s16 *, 0x988) = 0;
        var_r3_2 = temp_r3_2 + 1;
        M2C_FIELD(temp_r4, s16 *, 0x88) = 0;
    } while (var_r2_2 < 0x1E);
    var_r3_3 = 1;
    var_r2_3 = 1;
    M2C_FIELD(arg0, s16 *, 0xA7C) = 0;
    do {
        temp_r3_3 = var_r3_3 + 1;
        temp_r4_2 = arg0 + (temp_r3_3 * 4) + 0xA00;
        var_r2_3 += 2;
        M2C_FIELD((arg0 + (var_r3_3 * 4)), s16 *, 0xA7C) = 0;
        var_r3_3 = temp_r3_3 + 1;
        M2C_FIELD(temp_r4_2, s16 *, 0x7C) = 0;
    } while (var_r2_3 < 0x13);
    M2C_FIELD(arg0, s16 *, 0x494) = 1;
    M2C_FIELD((arg0 + 0x1400), s32 *, 0x2AC) = 0;
    M2C_FIELD((arg0 + 0x1400), s32 *, 0x2A8) = 0;
    M2C_FIELD((arg0 + 0x1000), s32 *, 0x6B0) = 0;
    M2C_FIELD((arg0 + 0x1000), s32 *, 0x6A0) = 0;
}
