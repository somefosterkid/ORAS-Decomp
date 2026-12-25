//@flags: fpreg
//! DllBattleVideoPlayer:0x00005788 sub_DllBattleVideoPlayer_00005788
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


extern "C" s32 sub_DllBattleVideoPlayer_00000210(s32, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000218(int, int);
extern "C" s32 sub_DllBattleVideoPlayer_0000864C(...);
extern "C" s32 sub_DllBattleVideoPlayer_000002B0(void);
extern "C" s32 sub_DllBattleVideoPlayer_000002C0(void);
extern "C" s32 sub_DllBattleVideoPlayer_00000440(s32, int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_000004D0(s32, s32 *, s32 *);
extern "C" s32 sub_DllBattleVideoPlayer_000005E0(s32, u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_000082DC(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00008388(...);
extern "C" s32 sub_DllBattleVideoPlayer_00008C04(u8 *, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00008D0C(u8 *, u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_0000C338(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_0000D4C0(...);
















extern "C" s32 sub_DllBattleVideoPlayer_00005788(u8 *arg0) {
    s32 sp0;
    s32 sp8;
    s32 spC;
    s8 sp10;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *var_r1;
    u8 *var_r5;

    temp_r5 = arg0 + 0x10;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x4F8);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x24);
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            if (M2C_FIELD(temp_r4, u8 *, 0x29) != 1) {
                M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
                goto block_15;
            }
            M2C_FIELD(temp_r5, u8 *, 0x2A8) = 1U;
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return 0x18;
        }
        goto block_15;
    }
    if ((M2C_FIELD(temp_r5, u8 *, 0x23) == 1) && (M2C_FIELD(temp_r5, u8 *, 0x2A8) == 0)) {
        if (M2C_FIELD(temp_r5, u8 *, 0x40C) & 2) {
            sp10 = 0;
            sp0 = 0xFDC8;
            sp8 = 0;
            spC = 0;
            sp8 = M2C_FIELD(temp_r5, s32 *, 0x2A0);
            spC = M2C_FIELD((temp_r5 + 0x2A0), s32 *, 4);
            sp1C = 1;
            sp18 = 0xFDD8;
            sp20 = 0;
            sp24 = 0;
            sub_DllBattleVideoPlayer_000002B0();
            temp_r0_2 = sub_DllBattleVideoPlayer_000002C0();
            if ((temp_r0_2 != 0) && (sub_DllBattleVideoPlayer_000004D0(temp_r0_2, &sp0, &sp18) != 0)) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), s8 *, 0x29) = 1;
                M2C_FIELD(temp_r4, s32 *, 0x24) = 1;
                return 0x18;
            }
        }
        goto block_15;
    }
block_15:
    temp_r7 = arg0 + 0x10;
    if (M2C_FIELD(arg0, u8 *, 0x4E0) != 0) {
        sub_DllBattleVideoPlayer_000005E0(M2C_FIELD(temp_r7, s32 *, 0x60), temp_r7 + 0x2B8);
        M2C_FIELD(temp_r7, s8 *, 0x4D0) = 0;
    }
    sub_DllBattleVideoPlayer_0000864C(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r5, u8 *, 0x1E));
    if (M2C_FIELD(temp_r5, u8 *, 0x23) != 1) {
        if (M2C_FIELD(temp_r5, u8 *, 0x20) != 0) {
            sp0 = 1;
            sub_DllBattleVideoPlayer_0000864C(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0, 0xD, 1);
            sub_DllBattleVideoPlayer_0000D4C0(M2C_FIELD(temp_r4, s32 *, 4), sub_DllBattleVideoPlayer_00000210(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0));
            temp_r0_3 = M2C_FIELD(temp_r5, u8 *, 0x22);
            temp_r7_2 = arg0 + 0x10;
            if ((u32) temp_r0_3 < 0x64U) {
                var_r1 = M2C_FIELD((temp_r7_2 + (temp_r0_3 * 4)), u8 **, 0x64);
            } else {
                sub_DllBattleVideoPlayer_00000218(0, 0);
                var_r1 = M2C_FIELD(temp_r7_2, u8 **, 0x64);
            }
            sub_DllBattleVideoPlayer_00008D0C(M2C_FIELD(temp_r4, u8 **, 0), var_r1, 0);
            sub_DllBattleVideoPlayer_0000864C(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r5, u8 *, 0x1E));
            sub_DllBattleVideoPlayer_00000440(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0, 4, 1);
        } else {
            sp0 = 1;
            sub_DllBattleVideoPlayer_0000864C(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0, 0x13, 1);
            sub_DllBattleVideoPlayer_00008388(M2C_FIELD(temp_r4, s32 *, 4), sub_DllBattleVideoPlayer_00000210(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0), 1);
            sub_DllBattleVideoPlayer_000082DC(M2C_FIELD(temp_r4, u8 **, 0), 1);
            temp_r0_4 = M2C_FIELD(temp_r5, u8 *, 0x22);
            temp_r5_2 = arg0 + 0x10;
            if ((u32) temp_r0_4 < 0x64U) {
                var_r5 = M2C_FIELD((temp_r5_2 + (temp_r0_4 * 4)), u8 **, 0x64);
            } else {
                sub_DllBattleVideoPlayer_00000218(0, 0);
                var_r5 = M2C_FIELD(temp_r5_2, u8 **, 0x64);
            }
            sub_DllBattleVideoPlayer_00008D0C(M2C_FIELD(temp_r4, u8 **, 0), var_r5, 0);
            var_r2 = M2C_FIELD(var_r5, s32 *, 0x20);
            var_r3 = M2C_FIELD(var_r5, s32 *, 0x24);
            goto block_29;
        }
    } else {
        sub_DllBattleVideoPlayer_0000864C(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0, 0x13, 1);
        sp0 = 1;
        sub_DllBattleVideoPlayer_00008388(M2C_FIELD(temp_r4, s32 *, 4), sub_DllBattleVideoPlayer_00000210(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 0), 0);
        sub_DllBattleVideoPlayer_000082DC(M2C_FIELD(temp_r4, u8 **, 0), 0);
        sub_DllBattleVideoPlayer_00008D0C(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 0xA0, 1);
        var_r2 = M2C_FIELD(temp_r4, s32 *, 0xC0);
        var_r3 = M2C_FIELD(temp_r4, s32 *, 0xC4);
block_29:
        sub_DllBattleVideoPlayer_00008388(M2C_FIELD(temp_r4, u8 **, 0), 1, var_r2, var_r3);
    }
    sub_DllBattleVideoPlayer_00008C04(arg0, 0x20000000, 1);
    return sub_DllBattleVideoPlayer_0000C338(arg0, 0xD);
}
