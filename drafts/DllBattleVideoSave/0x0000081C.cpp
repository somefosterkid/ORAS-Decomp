//@flags: O2
//! DllBattleVideoSave:0x0000081C sub_DllBattleVideoSave_0000081C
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


extern "C" s32 sub_DllBattleVideoSave_00000180(u8 *, int);
extern "C" s32 sub_DllBattleVideoSave_000001A0(s32, int);
extern "C" s32 sub_DllBattleVideoSave_000001B0(u32 size, void* heap);
extern "C" s32 sub_DllBattleVideoSave_000001D0(s32, int);
extern "C" s32 sub_DllBattleVideoSave_000001D8(s32, int);
extern "C" s32 sub_DllBattleVideoSave_000001F8(s32, int, int);
extern "C" u8 *sub_DllBattleVideoSave_00000240(s32, u8 *, int, s32);
extern "C" s32 sub_DllBattleVideoSave_00000248(u8 *, u8 *, int);
extern "C" s32 sub_DllBattleVideoSave_00000250(...);
extern "C" s32 sub_DllBattleVideoSave_00000258(u8 *, int, int, int);
extern "C" s32 sub_DllBattleVideoSave_00000260(...);
extern "C" s32 sub_DllBattleVideoSave_00000268(...);
extern "C" s32 sub_DllBattleVideoSave_00000270(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBattleVideoSave_00000278(u8 *);
extern "C" s32 sub_DllBattleVideoSave_00000280(...);
extern "C" s32 sub_DllBattleVideoSave_00000288(s32, s32, s32, int);
extern "C" s32 sub_DllBattleVideoSave_00000290(...);
extern "C" s32 sub_DllBattleVideoSave_00000298(s32, int);
extern "C" s32 sub_DllBattleVideoSave_000002A0(u8 *, u8 *);
extern "C" s32 sub_DllBattleVideoSave_0000045C(u8 *, u8 *);




















extern s32 data_DllBattleVideoSave_00003000;
extern s32 data_DllBattleVideoSave_00003090;
extern s32 data_DllBattleVideoSave_00003104;
extern s32 data_DllBattleVideoSave_00003134;
extern s32 data_DllBattleVideoSave_000032BC;
extern s32 data_DllBattleVideoSave_000032E8;

extern "C" u8 *sub_DllBattleVideoSave_0000081C(s32 arg0, u8 *arg1) {
    s32 var_r0;
    u8 *temp_r0;
    u64 pair;
    temp_r0 = sub_DllBattleVideoSave_00000240(arg0, arg1, 0, 0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllBattleVideoSave_000032E8;
    M2C_FIELD(temp_r0, s8 *, 0x78) = 0;
    pair = M2C_FIELD(&data_DllBattleVideoSave_00003000, u64 *, 0x80);
    M2C_FIELD(temp_r0, u32 *, 0x7C) = (u32) pair;
    M2C_FIELD(temp_r0, u32 *, 0x80) = (u32) (pair >> 32);
    M2C_FIELD(temp_r0, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r0, u64 *, 0x88) = 0;
    s8 const &c0 = 0;
    M2C_FIELD(temp_r0, s8 *, 0x90) = c0;
    M2C_FIELD(temp_r0, s32 *, 0x94) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xA4) = 0;
    u8 * h0 = temp_r0;
    M2C_FIELD(h0, s32 **, 0xA8) = &data_DllBattleVideoSave_000032BC;
    M2C_FIELD((temp_r0 + 0xA8), u8 **, 4) = temp_r0;
    int kHeld1 = 1;
    sub_DllBattleVideoSave_00000248(temp_r0, arg1, kHeld1);
    s32 val = 0;
    sub_DllBattleVideoSave_00000250(temp_r0, arg1, val, 2, (s32 *)((u8 *)&data_DllBattleVideoSave_00003104 - 0x3C), 3, &data_DllBattleVideoSave_00003104, 2, 0x9E, 1, 0, 8);
    sub_DllBattleVideoSave_00000258(temp_r0, 0, 0x25, 0xE);
    sub_DllBattleVideoSave_00000258(temp_r0, 1, 0xA, 0xC);
    sub_DllBattleVideoSave_00000258(temp_r0, 1, 0x18, 0xD);
    sub_DllBattleVideoSave_00000260(M2C_FIELD(temp_r0, s32 *, 0x5C), 1, &data_DllBattleVideoSave_00003134, 6);
    sub_DllBattleVideoSave_00000268(temp_r0, arg1, sub_DllBattleVideoSave_00000180(temp_r0, 1), &data_DllBattleVideoSave_00003090, 2);
    s32 zero = 0;
    sub_DllBattleVideoSave_00000270(M2C_FIELD(temp_r0, void **, 0x5C), 1, 2, zero);
    sub_DllBattleVideoSave_00000270(M2C_FIELD(temp_r0, void **, 0x5C), 1, 0x10, zero);
    sub_DllBattleVideoSave_000001D8(M2C_FIELD(temp_r0, s32 *, 0x10), 0);
    sub_DllBattleVideoSave_000001F8(M2C_FIELD(temp_r0, s32 *, 0x10), 2, 0x60001);
    sub_DllBattleVideoSave_000001F8(M2C_FIELD(temp_r0, s32 *, 0x10), 0x10, 0x60003);
    var_r0 = sub_DllBattleVideoSave_000001B0(0x18, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllBattleVideoSave_00000280(var_r0, sub_DllBattleVideoSave_00000278(temp_r0));
    }
    s32 var_r0_in = var_r0;
    M2C_FIELD(temp_r0, s32 *, 0x74) = var_r0_in;
    sub_DllBattleVideoSave_00000288(var_r0_in, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x10), 1);
    sub_DllBattleVideoSave_00000290(M2C_FIELD(temp_r0, s32 *, 0x74), sub_DllBattleVideoSave_000001A0(M2C_FIELD(temp_r0, s32 *, 0x5C), 1), 0);
    sub_DllBattleVideoSave_00000298(M2C_FIELD(temp_r0, s32 *, 0x74), 0);
    sub_DllBattleVideoSave_000001D0(M2C_FIELD(temp_r0, s32 *, 0x74), 0);
    sub_DllBattleVideoSave_0000045C(temp_r0, arg1);
    sub_DllBattleVideoSave_000002A0(temp_r0, temp_r0 + 0xA8);
    return temp_r0;
}
