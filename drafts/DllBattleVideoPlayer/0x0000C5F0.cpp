//! DllBattleVideoPlayer:0x0000C5F0 sub_DllBattleVideoPlayer_0000C5F0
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


extern "C" s32 sub_DllBattleVideoPlayer_000001C8(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000248(int, s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000848(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000850(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000858(s32 *, s32, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000860(s32, s32 *);






extern s32 data_DllBattleVideoPlayer_00000000;
extern s32 data_DllBattleVideoPlayer_00012D10;

extern "C" void sub_DllBattleVideoPlayer_0000C5F0(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 sp28;
    M2C_UNK32 sp2C;
    f32 sp30;
    f32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s8 sp48;
    s32 sp4C;
    s8 sp50;
    s8 sp51;
    s32 sp54;
    s32 var_r0;

    if (!(data_DllBattleVideoPlayer_00012D10 & 1) && (sub_DllBattleVideoPlayer_00000848(&data_DllBattleVideoPlayer_00012D10) != 0)) {
        M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0) = 0.0f;
        M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 4) = -290.0f;
        M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 8) = 0.0f;
        M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0xC) = 1.0f;
        M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0x10) = 1.0f;
        M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0x14) = 0.0f;
        M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0x18) = 0.0f;
        M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0x1C) = 0.0f;
        sub_DllBattleVideoPlayer_00000850(&data_DllBattleVideoPlayer_00012D10);
    }
    if (M2C_FIELD(arg0_c, s32 *, 0x154) == 0) {
        sp2C = 0;
        sp30 = 0.0f;
        sp34 = 0.0f;
        sp50 = 1;
        sp48 = 1;
        sp51 = 1;
        sp44 = 0x10;
        sp4C = -1;
        sub_DllBattleVideoPlayer_00000858(&sp54, M2C_FIELD(arg0_c, s32 *, 8), 0, 0xCB);
        sp38 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 *, 4);
        sp3C = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 *, 8);
        sp40 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 *, 0x10);
        sp0 = M2C_FIELD(arg0_c, s32 *, 4);
        sp4 = sub_DllBattleVideoPlayer_000001C8(M2C_FIELD(arg0_c, s32 *, 8));
        M2C_FIELD(&sp8, f32 *, 0) = (f32) M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0);
        M2C_FIELD(&sp8, f32 *, 4) = (f32) M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 4);
        M2C_FIELD(&sp8, f32 *, 8) = (f32) M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 8);
        M2C_FIELD(&sp8, f32 *, 0xC) = (f32) M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0xC);
        M2C_FIELD(&sp8, f32 *, 0x10) = (f32) M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0x10);
        M2C_FIELD(&sp8, f32 *, 0x14) = (f32) M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0x14);
        M2C_FIELD(&sp8, f32 *, 0x18) = (f32) M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0x18);
        M2C_FIELD(&sp8, f32 *, 0x1C) = (f32) M2C_FIELD(&data_DllBattleVideoPlayer_00000000, f32 *, 0x1C);
        sp44 = 0x10;
        sp28 = M2C_FIELD(&data_DllBattleVideoPlayer_00000000, s32 *, 0x20);
        M2C_FIELD(&sp2C, M2C_UNK32 *, 0) = M2C_FIELD(&sp54, M2C_UNK32 *, 0);
        M2C_FIELD(&sp2C, s32 *, 4) = (s32) M2C_FIELD(&sp54, s32 *, 4);
        M2C_FIELD(&sp2C, s32 *, 8) = (s32) M2C_FIELD(&sp54, s32 *, 8);
        sp48 = 0;
        sp50 = 0;
        var_r0 = sub_DllBattleVideoPlayer_00000248(0x80, M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 *, 4));
        if (var_r0 != 0) {
            var_r0 = sub_DllBattleVideoPlayer_00000860(var_r0, &sp0);
        }
        M2C_FIELD(arg0_c, s32 *, 0x154) = var_r0;
    }
}
