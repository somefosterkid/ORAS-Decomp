//! DllBattle:0x0006D9E0 sub_DllBattle_0006D9E0
// fuzzy twin of DllBattle:0x00071748 sub_DllBattle_00071748 (tools/g6/fuzzytwin.py, similarity 0.825)
// fuzzy twin of DllBattle:0x0007180C sub_DllBattle_0007180C (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllBattle:0x0007126C sub_DllBattle_0007126C (tools/g6/fuzzytwin.py, similarity 0.926)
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

#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

extern u32 data_DllBattle_000073D4;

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
extern uint * data_00071468;
static inline void Part_sub_DllBattle_0006D9E0(s32 arg1, s32 arg0_s, u32 *temp_r0_2, u32 var_r4) {
    M2C_FIELD(((u32 *)((u8 *)(&data_DllBattle_000073D4) + (var_r4 * 2))), s16 *, 4) = arg0_s;
    M2C_FIELD(temp_r0_2, s32 *, 0xC4) = arg1;
}
extern "C" void sub_DllBattle_0006D9E0(s16 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 arg0_s = arg0;
    u16 temp_r0;
    u32 *temp_r0_2;
    u32 var_r4;
    const int kHeld0 = 0;
    if (arg0 != kHeld0 && arg0 != 1) {
    } else {
        goto block_11;
    }
block_4:;
    var_r4 = data_DllBattle_000073D4;
    if (!(var_r4 >= 0x60U)) {
loop_5:;
        temp_r0 = M2C_FIELD(((u32 *)((u8 *)(&data_DllBattle_000073D4) + (var_r4 * 2))), u16 *, 4);
        const int &k0 = kHeld0;
        if (!(temp_r0 == kHeld0)) {
            if (temp_r0 != arg0) {
                goto block_12;
            }
            sub_DllBattle_000003A8(kHeld0, kHeld0, kHeld0);
        }
        if (var_r4 < 0x60U) {
            goto block_10;
        }
    }
block_9:;
    sub_DllBattle_000003A8(kHeld0, kHeld0, kHeld0);
    var_r4 = kHeld0;
block_10:;
    temp_r0_2 = &(&data_DllBattle_000073D4)[var_r4];
    Part_sub_DllBattle_0006D9E0(arg1, arg0_s, temp_r0_2, var_r4);
    M2C_FIELD(temp_r0_2, s32 *, 0x3C4) = arg2;
    M2C_FIELD(temp_r0_2, s32 *, 0x244) = arg3;
    M2C_FIELD(((u8 *)(&data_DllBattle_000073D4) + var_r4), s8 *, 0x544) = 3;
    return;
block_11:;
    sub_DllBattle_000003A8(kHeld0, kHeld0, kHeld0);
    goto block_4;
block_12:;
    var_r4 += 1;
    if (var_r4 < 0x60U) {
        goto loop_5;
    }
    goto block_9;
}