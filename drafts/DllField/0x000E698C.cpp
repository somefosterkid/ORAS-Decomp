//! DllField:0x000E698C sub_DllField_000E698C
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


extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000DF0(s32);
extern "C" s32 sub_DllField_000652D0(u8 *, u8);
extern "C" s32 sub_DllField_000E8060(void);




static s32 sub_DllField_000E698C_body(u8 *arg0, u8 *arg1, s32 k0) {
    s32 var_r0;
    s32 var_r5;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r2;
    u8 temp_r2_2;
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x14);
    var_r5 = 2;
    var_r0 = 0;
    switch (temp_r2) {
    case 0:
        {
        goto block_6;
        }
        break;
    case 1:
        {
        goto block_10;
        }
        break;
    case 2:
        {
        goto block_15;
        }
        break;
    }
    if (!(temp_r2 != 3)) {
        sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        var_r0 = sub_DllField_00000DF0(M2C_FIELD(arg0, s32 *, 0xC));
        if (var_r0 != 0) {
            goto block_18;
        }
    }
block_5:
    return var_r0;
block_6:
    temp_r1 = *arg1;
    if (!(temp_r1 != 9)) {
        return 0;
    }
    if (sub_DllField_000652D0(arg0, temp_r1) != 0) {
        goto block_17;
    }
block_9:
    return var_r5;
block_10:
    temp_r2_2 = *arg1;
    if (!(temp_r2_2 == 9)) {
        if (!(sub_DllField_000652D0(arg0, temp_r2_2) == 0)) {
            var_r0 = k0;
            goto block_5;
        }
        goto block_9;
    }
    return sub_DllField_000E8060();
block_15:
    temp_r1_2 = *arg1;
    u8 * arg0_c = arg0;
    if (temp_r1_2 == 9) {
        goto block_18;
    }
    if (sub_DllField_000652D0(arg0_c, temp_r1_2) == 0) {
        goto block_9;
    }
block_17:
    var_r5 = k0;
    goto block_9;
block_18:
    return 1;
}

extern "C" s32 sub_DllField_000E698C(u8 *arg0, u8 *arg1) {
    return sub_DllField_000E698C_body(arg0, arg1, 4);
}
