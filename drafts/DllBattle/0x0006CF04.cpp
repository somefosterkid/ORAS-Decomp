//! DllBattle:0x0006CF04 sub_DllBattle_0006CF04
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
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


extern "C" s32 sub_DllBattle_0006A408(s32, u8 *, int, int);
extern "C" s32 sub_DllBattle_0006B4CC(s32, u8 *, s32, int);
extern "C" s32 sub_DllBattle_0006B990(s32);
extern "C" s32 sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_000716F0(s32, int);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(s32);
extern "C" s32 sub_DllBattle_00071934(s32, u8 *);









static inline void TwinHeld(s32 arg0, u8 * arg1, s32 temp_r0_2, u8 * temp_r0, u8 * slot, u32 one, int kHeld)
{
    if (M2C_FIELD(arg1, u16 *, 0x12) != kHeld) {
        temp_r0 = (u8 *) (arg0 + 0x4000);
        slot = temp_r0 + 0x37C;
        temp_r0_2 = sub_DllBattle_00070FD0(slot);
        s32 ctx = arg0;
        sub_DllBattle_000718D0(temp_r0_2);
        sub_DllBattle_0007180C(2, M2C_FIELD(arg1, u8 *, 0x19));
        sub_DllBattle_0007180C(0x2F, one);
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(ctx, 0x9C));
        M2C_FIELD(slot, s32 *, 0) = temp_r0_2;
    }
}

static inline s32 Part_sub_DllBattle_0006CF04(s32 arg0, u8 *arg1, u8 *arg3, u8 *arg1_s, s32 temp_r2) {
    s32 temp_r0_2;
    u8 *temp_r0;
    u8 *slot;
    if (temp_r2 == 0) {
        return 0;
    }
    sub_DllBattle_0006B4CC(arg0, arg1, temp_r2, 1);
    {
        M2C_FIELD(arg1, u8 *, 0x166) = (u8) ((*(&M2C_FIELD(arg1, u8 *, 0x166))) | 4);
        {
            s32 zero = 0;
            if (arg3 != 0) {
                sub_DllBattle_00071934(arg0, arg3);
                s8 word0 = (s32) (zero);
                s32 word1 = (s32) (zero);
                s32 word2 = (s32) (zero);
                s32 word3 = (s32) (zero);
                s32 word4 = (s32) (zero);
                s32 word5 = (s32) (zero);
                M2C_FIELD(arg3, s32 *, 0) = word0;
                M2C_FIELD(arg3, s32 *, 4) = word1;
                M2C_FIELD(arg3, s32 *, 8) = word2;
                M2C_FIELD(arg3, s32 *, 0xC) = word3;
                M2C_FIELD(arg3, s32 *, 0x10) = word4;
                M2C_FIELD(arg3, s32 *, 0x14) = word5;
                M2C_FIELD(arg3, s32 *, 0x18) = zero;
                M2C_FIELD(arg3, s32 *, 0x1C) = zero;
                u16 ahead = M2C_FIELD(arg3, u16 *, 2);
                M2C_FIELD(arg3, s32 *, 0x20) = zero;
                M2C_FIELD(arg3, u16 *, 2) = (u16) (ahead & ~0x7F);
            }
        }
        TwinHeld(arg0, arg1, temp_r0_2, temp_r0, slot, 1U, 0);
        if (sub_DllBattle_0006A408(arg0, arg1_s, 0, 0) != 0) {
            sub_DllBattle_0006B990(arg0);
        }
        return 1;
    }
}
extern "C" s32 sub_DllBattle_0006CF04(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3) {
    u8 *arg1_s = arg1;
    s32 temp_r0_2;
    s32 temp_r2;
    u8 *temp_r0;
    u8 *slot;
    temp_r2 = 0 - arg2;
    return Part_sub_DllBattle_0006CF04(arg0, arg1, arg3, arg1_s, temp_r2);
}
