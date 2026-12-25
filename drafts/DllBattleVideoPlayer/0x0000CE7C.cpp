//! DllBattleVideoPlayer:0x0000CE7C sub_DllBattleVideoPlayer_0000CE7C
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


extern "C" s32 sub_DllBattleVideoPlayer_000001C0(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_000001C8(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_00000210(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000220(u8 *, int, int, int, int);
extern "C" u8 *sub_DllBattleVideoPlayer_00000248(int, s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000268(void);
extern "C" s32 sub_DllBattleVideoPlayer_00000368(u8 *, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000480(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000700(...);
extern "C" u8 *sub_DllBattleVideoPlayer_00000908(u8 *, u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_00000910(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000918(u8 *, u8 *, int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000920(u8 *, int, u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_00000928(u8 *, int, u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_00000930(u8 *, int, int, int, u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_00000938(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000940(u8 *, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000948(u8 *, int, int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000950(u8 *, int, int, u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000958(u8 *, int, int, int);
extern "C" u8 *sub_DllBattleVideoPlayer_00000960(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000968(u8 *, s32, s32, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000970(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000978(u8 *, int);
extern "C" u8 *sub_DllBattleVideoPlayer_00000980(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000988(u8 *, u8 *);
extern "C" u8 *sub_DllBattleVideoPlayer_00000990(u8 *, s32, s32, int, s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000998(u8 *, u32);
extern "C" s32 sub_DllBattleVideoPlayer_000009A0(u8 *, int);
extern "C" u8 *sub_DllBattleVideoPlayer_000009A8(u8 *, s32, s32, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_000009B0(void);
extern "C" s32 sub_DllBattleVideoPlayer_000009B8(u8 *, s32, int, int, s32);
extern "C" s32 sub_DllBattleVideoPlayer_000009C0(u8 *, s32, int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_0000C5F0(u8 *, int, int, int);


































extern "C" void sub_DllBattleVideoPlayer_0000CE7C(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_fp;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    u32 var_r5;
    u32 var_r5_2;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;

    var_r0 = sub_DllBattleVideoPlayer_00000248(0x40, M2C_FIELD(arg1, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllBattleVideoPlayer_00000908(var_r0, arg1);
    }
    M2C_FIELD(arg0, u8 **, 8) = var_r0;
    sub_DllBattleVideoPlayer_00000910(var_r0, arg1, 0x80, 0xA);
    sub_DllBattleVideoPlayer_00000918(M2C_FIELD(arg0, u8 **, 8), arg1, 0, 0, 0);
    sub_DllBattleVideoPlayer_00000920(M2C_FIELD(arg0, u8 **, 8), 2, arg1);
    sub_DllBattleVideoPlayer_00000928(M2C_FIELD(arg0, u8 **, 8), 3, arg1);
    sp4 = 1;
    sub_DllBattleVideoPlayer_00000930(M2C_FIELD(arg0, u8 **, 8), 0, 0xF714, 3, arg1);
    sub_DllBattleVideoPlayer_00000938(M2C_FIELD(arg0, u8 **, 8), 0x10000);
    sub_DllBattleVideoPlayer_00000940(M2C_FIELD(arg0, u8 **, 8), 0xF714, 3);
    sp4 = 0;
    sub_DllBattleVideoPlayer_00000948(M2C_FIELD(arg0, u8 **, 8), 0xF750, 0, 2, 1);
    sub_DllBattleVideoPlayer_00000950(M2C_FIELD(arg0, u8 **, 8), 0xA0, 1, arg1, 8);
    sub_DllBattleVideoPlayer_00000958(M2C_FIELD(arg0, u8 **, 8), 0, 0xF780, 8);
    sub_DllBattleVideoPlayer_00000958(M2C_FIELD(arg0, u8 **, 8), 1, 0xF820, 1);
    if ((var_r0_2 = sub_DllBattleVideoPlayer_00000248(0x18, M2C_FIELD(arg1, s32 *, 4))) != 0) {
        var_r0_2 = sub_DllBattleVideoPlayer_00000960(var_r0_2, sub_DllBattleVideoPlayer_000001C8(M2C_FIELD(arg0, u8 **, 8)));
    }
    M2C_FIELD(arg0, u8 **, 0x10) = var_r0_2;
    sub_DllBattleVideoPlayer_00000968(var_r0_2, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x10), 1);
    sub_DllBattleVideoPlayer_00000970(M2C_FIELD(arg0, u8 **, 0x10), sub_DllBattleVideoPlayer_000001C0(M2C_FIELD(arg0, u8 **, 8), 1), 0);
    sub_DllBattleVideoPlayer_00000978(M2C_FIELD(arg0, u8 **, 0x10), 0);
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    sub_DllBattleVideoPlayer_00000480(M2C_FIELD(arg0, u8 **, 0x10), 0);
    var_r0_3 = sub_DllBattleVideoPlayer_00000248(0x8C, M2C_FIELD(arg1, s32 *, 4));
    if (var_r0_3 != 0) {
        temp_fp = M2C_FIELD(arg0, s32 *, 4);
        spC = sub_DllBattleVideoPlayer_000001C8(M2C_FIELD(arg0, u8 **, 8));
        sp4 = 0xF000;
        sp8 = 1;
        temp_r0 = sub_DllBattleVideoPlayer_00000980(var_r0_3, arg1, temp_fp, spC, sub_DllBattleVideoPlayer_00000210(M2C_FIELD(arg0, u8 **, 8), 0));
        temp_r0_c = temp_r0;
        M2C_FIELD(temp_r0_c, s32 *, 0) = 0xFF10;
        M2C_FIELD(temp_r0_c, s32 *, 0x74) = 0xFF58;
        M2C_FIELD(temp_r0_c, s32 *, 0x84) = 0xFF7C;
        M2C_FIELD((temp_r0_c + 0x84), s32 *, 4) = 0;
        sub_DllBattleVideoPlayer_00000988(temp_r0_c, temp_r0_c + 0x84);
        var_r0_3 = temp_r0_c;
    }
    M2C_FIELD(arg0, u8 **, 0x18) = var_r0_3;
    if ((var_r0_4 = sub_DllBattleVideoPlayer_00000248(0x24, M2C_FIELD(arg1, s32 *, 4))) != 0) {
        sp4 = 1;
        var_r0_4 = sub_DllBattleVideoPlayer_00000990(var_r0_4, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD((arg1 + 4), s32 *, 4), 0xC, arg2);
    }
    var_r5 = 0;
    M2C_FIELD(arg0, u8 **, 0x1C) = var_r0_4;
    do {
        sub_DllBattleVideoPlayer_00000998(M2C_FIELD(arg0, u8 **, 0x1C), var_r5);
        var_r5 += 1;
    } while (var_r5 < 0xCU);
    sub_DllBattleVideoPlayer_000009A0(M2C_FIELD(arg0, u8 **, 0x1C), 0);
    sub_DllBattleVideoPlayer_00000368(arg0 + 0x20, 0xF0, 0);
    var_r0_5 = sub_DllBattleVideoPlayer_00000248(0x10, M2C_FIELD(arg1, s32 *, 4));
    if (var_r0_5 != 0) {
        sp4 = 0;
        var_r0_5 = sub_DllBattleVideoPlayer_000009A8(var_r0_5, arg2, M2C_FIELD(arg1, s32 *, 4), 4, 4);
    }
    M2C_FIELD(arg0, u8 **, 0x110) = var_r0_5;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    sub_DllBattleVideoPlayer_0000C5F0(arg0, 0, 0, 0);
    sub_DllBattleVideoPlayer_00000268();
    temp_r0_2 = sub_DllBattleVideoPlayer_000009B0();
    temp_r0_2_c = temp_r0_2;
    sp4 = 1;
    sub_DllBattleVideoPlayer_000009B8(M2C_FIELD(arg0, u8 **, 8), temp_r0_2_c, 0, 0xF008, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(&sp4, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&sp4, s32 *, 4) = 0;
    sub_DllBattleVideoPlayer_000009C0(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(arg0, s32 *, 4), 1, 0, 0xF010);
    sub_DllBattleVideoPlayer_00000700(M2C_FIELD(arg0, u8 **, 8), 0, 0x26, 0x1C, 0);
    sub_DllBattleVideoPlayer_00000700(M2C_FIELD(arg0, u8 **, 8), 0, 0xAA, 0x1C, 0);
    sub_DllBattleVideoPlayer_00000700(M2C_FIELD(arg0, u8 **, 8), 0, 0xA5, 0);
    sub_DllBattleVideoPlayer_00000700(M2C_FIELD(arg0, u8 **, 8), 1, 0x137, 0x25, 0);
    sub_DllBattleVideoPlayer_00000700(M2C_FIELD(arg0, u8 **, 8), 1, 0x133, 0x23);
    sub_DllBattleVideoPlayer_00000700(M2C_FIELD(arg0, u8 **, 8), 1, 0x128, 0x28, 0);
    sub_DllBattleVideoPlayer_00000700(M2C_FIELD(arg0, u8 **, 8), 1, 0x142, 0x29, 0);
    sub_DllBattleVideoPlayer_00000220(M2C_FIELD(arg0, u8 **, 8), 0, 5, 1, 1);
    sub_DllBattleVideoPlayer_00000220(M2C_FIELD(arg0, u8 **, 8), 0, 0, 1, 1);
    var_r5_2 = 0;
    do {
        sub_DllBattleVideoPlayer_00000220(M2C_FIELD(arg0, u8 **, 8), 1, var_r5_2 + 2, 1, 1);
        var_r5_2 += 1;
    } while (var_r5_2 < 4U);
}
