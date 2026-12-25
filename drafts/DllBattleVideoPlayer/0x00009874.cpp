//@flags: fpreg
//! DllBattleVideoPlayer:0x00009874 sub_DllBattleVideoPlayer_00009874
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


extern "C" s32 sub_DllBattleVideoPlayer_00000248(int, s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000478(...);
extern "C" s32 sub_DllBattleVideoPlayer_000006C8(s32, u8 *, u32, s32, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000758(s32, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00006FF8(u8 *, s32);





extern s32 data_DllBattleVideoPlayer_0000F070;
extern s32 data_DllBattleVideoPlayer_0000F0D0;
extern s32 data_DllBattleVideoPlayer_0000F1D4;

extern "C" void sub_DllBattleVideoPlayer_00009874(u8 *arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 arg3_c = arg3;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_3;
    u32 temp_r1;
    u32 temp_r2;
    u32 var_r0_2;
    u32 var_r4;

    var_r4 = arg2;
    M2C_FIELD(arg0, u32 *, 0x88) = 0xCU;
    sub_DllBattleVideoPlayer_00000478(arg0 + 0x28, &data_DllBattleVideoPlayer_0000F070, 0x60);
    temp_r0 = arg3_c | var_r4;
    if (temp_r0 == 0) {
        var_r0 = 2;
    } else {
        var_r0 = 0xD;
    }
    M2C_FIELD(arg0, s32 *, 0x190) = var_r0;
    if (temp_r0 != 0) {
        sub_DllBattleVideoPlayer_00000478(arg0 + 0x8C, &data_DllBattleVideoPlayer_0000F0D0, 0x104);
    } else {
        sub_DllBattleVideoPlayer_00000478(arg0 + 0x8C, &data_DllBattleVideoPlayer_0000F1D4, 0x28);
    }
    if (arg3_c != 0) {
        temp_r2 = M2C_FIELD(arg0, u32 *, 0x88);
        var_r0_2 = 0;
        if (temp_r2 > 0U) {
loop_7:
            temp_r1 = M2C_FIELD((arg0 + (var_r0_2 * 8)), u32 *, 0x28);
            if ((temp_r1 >= 0x10000004U) && ((temp_r1 - 0x10000004) == var_r4)) {
                var_r4 += 1;
                M2C_FIELD((arg0 + (var_r0_2 * 8)), s32 *, 0x28) = 0x10000003;
            } else {
                var_r0_2 += 1;
                if (temp_r2 > var_r0_2) {
                    goto loop_7;
                }
            }
        }
    }
    var_r0_3 = sub_DllBattleVideoPlayer_00000248(0x38, M2C_FIELD(arg0, s32 *, 0x14));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllBattleVideoPlayer_000006C8(var_r0_3, arg0 + 0x28, M2C_FIELD(arg0, u32 *, 0x88), M2C_FIELD(arg0, s32 *, 0x14), 0, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0_3;
    sub_DllBattleVideoPlayer_00006FF8(arg0, arg1);
    if (var_r4 < 0xAU) {
        do {
            sub_DllBattleVideoPlayer_00000758(M2C_FIELD(arg0, s32 *, 0x20), (u8) var_r4, 0);
            var_r4 += 1;
        } while (var_r4 < 0xAU);
    }
}
