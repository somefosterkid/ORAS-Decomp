//! DllStrInput:0x00000734 sub_DllStrInput_00000734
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


extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" s32 sub_DllStrInput_00000188(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStrInput_000037C0(u8 *);
extern "C" s32 sub_DllStrInput_000039D4(u8 *);
extern "C" s32 sub_DllStrInput_00003BEC(u8 *, int, s32);
extern "C" s32 sub_DllStrInput_00003C8C(u8 *, s32);






static inline s32 Part_llStrInput_00000734_body(u8 *arg0) {
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    u8 *temp_r4;
    temp_r4 = arg0 + 4;
    if (M2C_FIELD(temp_r4, s32 *, 0x48) == 0) {
        goto block_39;
    }
    temp_r0_5 = M2C_FIELD(temp_r4, s32 *, 0x4C);
    if (!(temp_r0_5 != 0)) {
        M2C_FIELD(temp_r4, s32 *, 0x4C) = 2;
        goto block_32;
    }
    if (!(temp_r0_5 != 2)) {
        M2C_FIELD(temp_r4, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x5C) = 1;
        goto block_33;
    }
    sub_DllStrInput_00000188(0, 0, 0);
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 0;
block_32:;
    M2C_FIELD(temp_r4, s32 *, 0x5C) = 0;
block_33:;
    temp_r0_6 = sub_DllStrInput_00000180();
    if (temp_r0_6 == 1) {
        goto block_44;
    }
    if (!(temp_r0_6 != 8)) {
        goto block_37;
    }
    goto block_38;
block_37:;
    sub_DllStrInput_000039D4(arg0);
block_38:;
    goto block_45;
block_39:;
    temp_r0_7 = M2C_FIELD(temp_r4, s32 *, 0x4C) + 1;
    {
        *(&M2C_FIELD(temp_r4, s32 *, 0x4C)) = temp_r0_7;
    }
    if (!(temp_r0_7 != 1)) {
        M2C_FIELD(temp_r4, s32 *, 0x4C) = 2;
        goto block_33;
    }
    if (!(temp_r0_7 != 4)) {
        M2C_FIELD(temp_r4, s32 *, 0x4C) = 0;
    }
    goto block_33;
block_44:;
    sub_DllStrInput_000037C0(arg0);
block_45:;
    sub_DllStrInput_00003C8C(arg0, M2C_FIELD(temp_r4, s32 *, 0x48));
    return 1;
}
static s32 sub_DllStrInput_00000734_body(u8 *arg0, s32 k0) {
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    temp_r0 = sub_DllStrInput_00000180();
    switch (temp_r0) {
    case 0:
        goto block_11;
    case 1:
        goto block_12;
    case 8:
        goto block_26;
    }
    temp_r0_2 = arg0 + 4;
    if (!(M2C_FIELD(arg0, s32 *, 0x4C) == 0)) {
        var_r0 = 0;
        return var_r0;
    }
    temp_r1 = M2C_FIELD(temp_r0_2, s32 *, 0x4C) + 1;
    M2C_FIELD(temp_r0_2, s32 *, 0x4C) = temp_r1;
    if (!(temp_r1 != 2)) {
        M2C_FIELD(temp_r0_2, s32 *, 0x4C) = 3;
        goto block_9;
    }
    if (!(temp_r1 != 4)) {
        M2C_FIELD(temp_r0_2, s32 *, 0x4C) = 0;
    }
block_9:;
    sub_DllStrInput_00003C8C(arg0, M2C_FIELD(temp_r0_2, s32 *, 0x48));
    var_r0 = k0;
    return var_r0;
block_11:;
    sub_DllStrInput_00000188(0, 0, 0);
block_12:;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x4C);
    temp_r0_3 = arg0 + 4;
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x50) + 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r1_2;
    if (temp_r2 == 0) {
        goto block_21;
    }
    if (!(temp_r1_2 != 3)) {
        M2C_FIELD(temp_r0_3, s32 *, 0x4C) = 0;
    }
    sub_DllStrInput_00003BEC(arg0, 1, temp_r2);
    temp_r0_4 = sub_DllStrInput_00000180();
    if (temp_r0_4 == 1) {
    } else {
        if (!(temp_r0_4 != 8)) {
            goto block_19;
        }
        goto block_20;
block_19:;
        sub_DllStrInput_000039D4(arg0);
block_20:;
        goto block_25;
block_21:;
        if (!(temp_r1_2 != 4)) {
            { s32 *at_12 = &M2C_FIELD(temp_r0_3, s32 *, 0x4C); *at_12 = 0; }
        }
        sub_DllStrInput_00003C8C(arg0, (M2C_FIELD(arg0, s32 *, 0x4C)));
        goto block_25;
    }
    sub_DllStrInput_000037C0(arg0);
block_25:;
    return 1;
block_26:;
    return Part_llStrInput_00000734_body(arg0);
}

extern "C" s32 sub_DllStrInput_00000734(u8 *arg0) {
    const s32 &k = 1;
    return sub_DllStrInput_00000734_body(arg0, k);
}
