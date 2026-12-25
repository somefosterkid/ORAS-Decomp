//@flags: fpreg
//! DllBattleVideoPlayer:0x000019F4 sub_DllBattleVideoPlayer_000019F4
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


extern "C" s32 sub_DllBattleVideoPlayer_00000208(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000218(int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000238(int);
extern "C" s32 sub_DllBattleVideoPlayer_00000240(...);
extern "C" u8 *sub_DllBattleVideoPlayer_00000248(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000250(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000258(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000260(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000268(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_00000270(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_00000278(s32, s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000280(s32, s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000288(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000290(s32, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000298(s32, int);
extern "C" s32 sub_DllBattleVideoPlayer_000002A0(s32, int);
extern "C" s32 sub_DllBattleVideoPlayer_000002A8(s32, int);
extern "C" s32 sub_DllBattleVideoPlayer_000002B0(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_000002B8(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_000002C0(s32);
extern "C" s32 sub_DllBattleVideoPlayer_000002C8(...);
extern "C" u8 *sub_DllBattleVideoPlayer_000002D0(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_000002D8(u8 *, u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_000002E0(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_000002E8(...);
extern "C" s32 sub_DllBattleVideoPlayer_0000CE7C(u8 *, u8 *, s32);


























extern s32 data_DllBattleVideoPlayer_00002AB8;

extern "C" void sub_DllBattleVideoPlayer_000019F4(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    s32 temp_r6;
    s32 temp_sb;
    s32 temp_sl;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r5_3;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;

    temp_r5 = sub_DllBattleVideoPlayer_00000238(0x17);
    temp_r5_c = temp_r5;
    temp_sl = 0x1AC - (0x120000 >> 0x14);
    temp_r0 = arg0 + 0x400 + 0xFC;
    sub_DllBattleVideoPlayer_00000240(temp_r0, sub_DllBattleVideoPlayer_00000238(0x16), temp_r5_c, temp_sl, 0x120000, 0x1AC, 0x300000);
    var_r0 = sub_DllBattleVideoPlayer_00000248((s32 *)0x410, M2C_FIELD(arg0, s32 *, 0x500));
    if (var_r0 != 0) {
        var_r0 = (u8 *) (sub_DllBattleVideoPlayer_00000258(sub_DllBattleVideoPlayer_00000250(sub_DllBattleVideoPlayer_00000250(var_r0 + 0xB0) + 8) + 0x1C0) - 0x278);
    }
    M2C_FIELD(arg0, u8 **, 0x4F8) = var_r0;
    sub_DllBattleVideoPlayer_00000260(var_r0, 0x410);
    var_r0_2 = sub_DllBattleVideoPlayer_00000248((s32 *)0x15C, M2C_FIELD(arg0, s32 *, 0x500));
    if (var_r0_2 != 0) {
        M2C_FIELD(var_r0_2, s8 *, 0xC) = 0;
        M2C_FIELD(var_r0_2, s8 *, 0x14) = 0;
        M2C_FIELD(var_r0_2, s32 *, 0x154) = 0;
        M2C_FIELD(var_r0_2, s8 *, 0x158) = 0;
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), u8 **, 0) = var_r0_2;
    temp_sb = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(var_r0_2, u8 **, 0) = temp_r0;
    sub_DllBattleVideoPlayer_00000268(arg0);
    temp_r0_2 = sub_DllBattleVideoPlayer_00000270(arg0);
    M2C_FIELD(var_r0_2, s32 *, 4) = temp_r0_2;
    sub_DllBattleVideoPlayer_00000278(temp_r0_2, M2C_FIELD(temp_r0, s32 *, 0x10));
    sub_DllBattleVideoPlayer_00000280(M2C_FIELD(temp_r0, s32 *, 0xC), M2C_FIELD(temp_r0, s32 *, 0x10));
    sub_DllBattleVideoPlayer_0000CE7C(var_r0_2, temp_r0, temp_sb);
    temp_r0_3 = sub_DllBattleVideoPlayer_00000248((s32 *)0x194, M2C_FIELD(arg0, s32 *, 0x500));
    if (temp_r0_3 != 0) {
        u8 *temp_r0_3_s8 = temp_r0_3 + 0x8;
        temp_r6 = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(temp_r0_3, s32 *, 0x18) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), u8 **, 0), s32 *, 0x18);
        M2C_FIELD(temp_r0_3, s32 *, 0x14) = sub_DllBattleVideoPlayer_00000288(sub_DllBattleVideoPlayer_00000238(temp_sl), 0x1AD, 0x3000, 0, 0);
        M2C_FIELD(temp_r0_3, s32 *, 0) = temp_r6;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = sub_DllBattleVideoPlayer_00000290(temp_r6, 0);
        M2C_FIELD(temp_r0_3, s32 *, 4) = sub_DllBattleVideoPlayer_00000298(M2C_FIELD(temp_r0_3, s32 *, 0), 1);
        M2C_FIELD(temp_r0_3_s8, s32 *, 0x0) = sub_DllBattleVideoPlayer_000002A0(M2C_FIELD(temp_r0_3, s32 *, 0), 0);
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = sub_DllBattleVideoPlayer_000002A8(M2C_FIELD(temp_r0_3, s32 *, 0), 0);
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), u8 **, 4) = temp_r0_3;
    temp_r0_4 = sub_DllBattleVideoPlayer_00000248((s32 *)0x2E40, M2C_FIELD(arg0, s32 *, 0x500));
    M2C_FIELD(M2C_FIELD((arg0 + 0x400), u8 **, 0xF8), u8 **, 0x98) = temp_r0_4;
    sub_DllBattleVideoPlayer_00000260(temp_r0_4, 0x2E40);
    if (sub_DllBattleVideoPlayer_00000208(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 *, 0x24)) != 0) {
        temp_r5_2 = sub_DllBattleVideoPlayer_000002B0(arg0);
        temp_r5_2_c = temp_r5_2;
        if (sub_DllBattleVideoPlayer_000002B8(arg0) != 0) {
            sub_DllBattleVideoPlayer_000002C8(sub_DllBattleVideoPlayer_000002C0(temp_r5_2_c), arg0);
        } else {
            sub_DllBattleVideoPlayer_00000218(0, 0, 0);
        }
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x4F8);
        if ((var_r0_3 = M2C_FIELD(temp_r5_3, u8 **, 0x80)) != 0) {

        } else {
            var_r0_3 = sub_DllBattleVideoPlayer_00000248(&data_DllBattleVideoPlayer_00002AB8, M2C_FIELD(arg0, s32 *, 0x500));
            if (var_r0_3 != 0) {
                var_r0_3 = sub_DllBattleVideoPlayer_000002D0(arg0);
            }
            M2C_FIELD(temp_r5_3, u8 **, 0x80) = var_r0_3;
        }
        sub_DllBattleVideoPlayer_000002D8(var_r0_3, arg0 + 4);
        M2C_FIELD(temp_r5_3, s8 *, 0x88) = 0;
        sub_DllBattleVideoPlayer_000002B0(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), u8 **, 0x80) != 0) {
            temp_r4 = arg0 + 0x4F8;
            u8 *temp_r4_s8 = temp_r4 + 0x8;
            sub_DllBattleVideoPlayer_000002E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), u8 **, 0x80), M2C_FIELD(temp_r4_s8, s32 *, 0x0), M2C_FIELD((temp_r4 + 8), s32 *, 4), sub_DllBattleVideoPlayer_000002E0(arg0), 0xA00);
        }
    }
}
