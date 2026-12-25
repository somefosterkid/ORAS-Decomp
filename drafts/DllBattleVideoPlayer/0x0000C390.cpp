//@flags: fpreg
//! DllBattleVideoPlayer:0x0000C390 sub_DllBattleVideoPlayer_0000C390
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


extern "C" s8 *sub_DllBattleVideoPlayer_00000248(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000250(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000410(...);
extern "C" u8 *sub_DllBattleVideoPlayer_00000828(...);
extern "C" s8 *sub_DllBattleVideoPlayer_00000830(...);





extern "C" u8 *sub_DllBattleVideoPlayer_0000C390(s32 unused1, s32 unused, u8 *arg0, s8 *arg1, s32 arg2) {
    s8 *arg1_c2 = arg1;
    s8 *arg1_c = arg1_c2;
    s32 var_r0_2;
    s32 var_r1;
    s8 *var_r0;
    s8 *var_r0_3;
    u32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r4;

    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0) = 0xFE78;
    M2C_FIELD(arg0, s32 *, 4) = 0xFECC;
    temp_r0 = (u8 *) (sub_DllBattleVideoPlayer_00000250(sub_DllBattleVideoPlayer_00000250(arg0 + 0x2C0) + 0x230) - 0x4F0);
    M2C_FIELD(temp_r0, s32 *, 0x4F8) = 0;
    temp_r0_2 = sub_DllBattleVideoPlayer_00000828(temp_r0 + 0x4F8 + 4);
    M2C_FIELD(temp_r0_2, s8 **, -0x4EC) = arg1_c;
    *arg1_c = 0;
    M2C_FIELD(temp_r0_2, s32 *, -0x4DC) = 0;
    M2C_FIELD(temp_r0_2, s8 *, -0x4D0) = 0;
    temp_r4 = (temp_r0_2 - 0x400) - 0xFC;
    var_r5 = 0;
    M2C_FIELD(temp_r0_2, s32 *, -0x48C) = 0;
    do {
        var_r0 = sub_DllBattleVideoPlayer_00000248(0x1D0, M2C_FIELD(temp_r4, s32 *, 8));
        if (var_r0 != 0) {
            var_r0 = (s8 *) (sub_DllBattleVideoPlayer_00000250(sub_DllBattleVideoPlayer_00000250(var_r0 + 0x10) + 8) - 0x18);
        }
        temp_r1 = temp_r4 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, s8 **, 0x74) = var_r0;
        *var_r0 = 0;
    } while (var_r5 < 0x64U);
    M2C_FIELD(temp_r4, s8 *, 0x204) = 0;
    var_r0_2 = 0;
    var_r1 = 0xA;
    M2C_FIELD(temp_r4, s8 *, 0x205) = 0;
    do {
        temp_r2 = temp_r4 + (var_r0_2 * 0x10);
        M2C_FIELD(temp_r2, s8 *, 0x208) = 0;
        u8 *temp_r2_s210 = temp_r2 + 0x210;
        M2C_FIELD(temp_r2_s210, s32 *, 0x0) = 0;
        M2C_FIELD((temp_r2 + 0x210), s32 *, 4) = 0;
        var_r1 -= 1;
        var_r0_2 += 1;
    } while (var_r1 != 0);
    u8 *temp_r4_s2A8 = temp_r4 + 0x2A8;
    M2C_FIELD(temp_r4_s2A8, s32 *, 0x0) = 0;
    M2C_FIELD((temp_r4 + 0x2A8), s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x38) = 0;
    u8 *temp_r4_s10 = temp_r4 + 0x10;
    M2C_FIELD(temp_r4_s10, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r4_s10, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x6C) = 0;
    temp_r0_3 = temp_r4 + 0x10;
    M2C_FIELD(temp_r4, s32 *, 0x38) = 1;
    M2C_FIELD(temp_r4, s16 *, 0x3A) = 1;
    M2C_FIELD(temp_r0_3, s16 *, 0x2C) = 0;
    M2C_FIELD(temp_r0_3, s16 *, 0x38) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x4E0) = 0;
    var_r0_3 = sub_DllBattleVideoPlayer_00000248(0x1C, M2C_FIELD(temp_r4, s32 *, 8));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllBattleVideoPlayer_00000830(var_r0_3, M2C_FIELD(temp_r4, s32 *, 8));
    }
    M2C_FIELD(temp_r4, s8 **, 0x4E4) = var_r0_3;
    sub_DllBattleVideoPlayer_00000410();
    return temp_r4;
}
