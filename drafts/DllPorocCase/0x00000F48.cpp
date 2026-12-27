//! DllPorocCase:0x00000F48 sub_DllPorocCase_00000F48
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


extern "C" s32 sub_DllPorocCase_0000018C(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllPorocCase_00000194(int);
extern "C" u32 sub_DllPorocCase_00000CB8(s32, u8 *, s32);
extern "C" u8 sub_DllPorocCase_000096C4(...);




static inline void TwinHeld(s32 *sp0, int kHeld)
{
    sp0[0] = kHeld;
}

extern "C" u8 sub_DllPorocCase_00000F48(s32 arg0, u8 *arg1, s32 arg2) {
    s32 sp0[2];
    s32 var_r2;
    s32 var_sl;
    s8 temp_r3;
    s8 temp_r3_2;
    u32 temp_r0_2;
    u32 temp_r4;
    u8 *temp_r0;
    u8 temp_r1;
    s32 var_r1;
    u8 var_r6;
    u8 var_r8;
    u8 var_sb;
    u8 *var_r0;
    var_r6 = 0;
    var_r8 = 0;
    var_sl = 0;
    TwinHeld(sp0, 0);
    var_sb = 0;
    sp0[1] = 0;
    s32 h4 = (s32)((s64) arg2);
    s32 * h1 = &sp0[0];
    if (!(h4 <= (s32)0)) {
loop_1:
        temp_r0 = sub_DllPorocCase_000096C4(arg2, M2C_FIELD((arg1 + (var_sl * 4)), s32 *, 0)) + ((u8 *) h1);
        temp_r1 = *temp_r0;
        var_sl += 1;
        *temp_r0 = temp_r1 + 1;
        s32 h2 = var_sl;
        if (arg2 > h2) {
            goto loop_1;
        }
    }
    if ((*(s8 *)&sp0[0]) == 0) {
        var_r8 = 1;
    }
    var_r0 = ((u8 *) &sp0[0]) - 1;
    if (!((s32) (*(s8 *)&sp0[0]) <= 0)) {
        var_sb = (*(u8 *)&sp0[0]);
        var_r6 = 0;
        var_r8 = 1;
    }
    var_r1 = 1;
    var_r2 = 2;
loop_7:
    temp_r3 = M2C_FIELD(var_r0, s8 *, 1);
    if (temp_r3 == var_sb) {
        var_r8 += 1;
    }
    if (!((s32) temp_r3 <= (s32) var_sb)) {
        var_sb = (u8) M2C_FIELD(var_r0, s8 *, 1);
        var_r8 = 1;
        var_r6 = var_r1;
    }
    temp_r3_2 = M2C_FIELD(var_r0, s8 *, 2);
    if (var_sb == temp_r3_2) {
        var_r8 += 1;
    }
    if (!((s32) temp_r3_2 <= (s32) var_sb)) {
        var_sb = (u8) M2C_FIELD(var_r0, s8 *, 2);
        var_r8 = 1;
        var_r6 = var_r1 + 1;
    }
    var_r2 -= 1;
    var_r0 += 2;
    var_r1 += 2;
    if (var_r2 != 0) {
        goto loop_7;
    }
    if (arg2 != 1) {
        if (arg2 == 2) {
            goto block_24;
        }
        if (arg2 == 3) {
            goto block_26;
        }
        s32 h0 = arg2;
        if (h0 == 4) {
            goto block_32;
        }
        sub_DllPorocCase_0000018C(0, 0, 0);
    }
block_21:
    if (!((temp_r4 = sub_DllPorocCase_00000CB8(arg0, arg1, arg2)) <= sub_DllPorocCase_00000194(0x64))) {
        var_r6 += 6;
    }
    return var_r6;
block_24:
    if (sub_DllPorocCase_00000194(0x64) < 0x3CU) {
        goto block_28;
    }
    goto block_30;
block_26:
    if (var_sb != 1) {
        goto block_21;
    }
    temp_r0_2 = sub_DllPorocCase_00000194(0x64);
    if (!(temp_r0_2 >= 0x28U)) {
block_28:
        var_r6 = sub_DllPorocCase_000096C4(arg0, M2C_FIELD(arg1, s32 *, 0));
        goto block_21;
    }
    if (!(temp_r0_2 >= 0x46U)) {
block_30:
        var_r6 = sub_DllPorocCase_000096C4(arg0, M2C_FIELD(arg1, s32 *, 4));
        goto block_21;
    }
    var_r6 = sub_DllPorocCase_000096C4(arg0, M2C_FIELD(arg1, s32 *, 8));
    goto block_21;
block_32:
    if (var_sb == 1) {
        var_r6 = 5;
        goto block_21;
    }
    if (var_sb == 2) {
        u8 h3 = var_r8;
        if (h3 != 2) {
            goto block_37;
        }
    } else {
block_37:
        goto block_21;
    }
    u32 h5 = sub_DllPorocCase_00000194(4);
    var_r6 = sub_DllPorocCase_000096C4(arg0, M2C_FIELD((arg1 + (h5 * 4)), s32 *, 0));
    goto block_21;
}
