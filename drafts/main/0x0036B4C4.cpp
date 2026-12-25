//@flags: fpreg
//! 0x0036B4C4 sub_main_0036B4C4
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


extern "C" s32 sub_main_0012BB30(...);
extern "C" s32 sub_main_00132378(s32);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_001F1A38(s32, s32, s32);
extern "C" s32 sub_main_001F21B8(s32, s32, s32);
extern "C" s32 sub_main_001F248C(s32, s32, s32);
extern "C" s32 sub_main_001F2AB0(s32, s32, s32);
extern "C" s32 sub_main_001F3524(s32, s32, s32);
extern "C" s32 sub_main_0036B2B0(u8 *, s32);
extern "C" s32 sub_main_0036ECC4(u8 **);










extern "C" s32 sub_main_0036B4C4(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;
    int temp_r0_3;
    u8 **temp_r0_2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (!(temp_r0 == 0)) {
        if (temp_r0 == 1) {
            goto block_9;
        }
        if (!(temp_r0 != 2)) {
            return 0;
        }
        return 1;
    }
    if (sub_main_0036ECC4(M2C_FIELD(arg0, u8 ***, 0x14)) != 0) {
        return 1;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x14);
    if (!(temp_r0_2 == 0)) {
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
    }
    M2C_FIELD(arg0, u8 ***, 0x14) = 0;
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x18);
    *M2C_FIELD(arg0, s32 **, 0) = sub_main_0012BB30(temp_r5, sub_main_00132378(M2C_FIELD(arg0, s32 *, 4)), 0x80, 1);
    sub_main_0036B2B0(arg0, M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
block_9:
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xC);
    if (temp_r0_3 == 0x30) {
        goto block_19;
    }
    if (!((s32) temp_r0_3 > 0x30)) {
   if (temp_r0_3 != 0x10) {
   } else {
            goto block_17;
        }
        if (temp_r0_3 != 0x20) {
            goto block_24;
        }
        goto block_18;
    }
    if (temp_r0_3 != 0x40) {
        if (temp_r0_3 != 0x50) {
            goto block_24;
        }
        goto block_21;
block_17:
        var_r0 = sub_main_001F21B8(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((arg0 + 4), s32 *, 4));
        goto block_22;
block_18:
        var_r0 = sub_main_001F3524(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((arg0 + 4), s32 *, 4));
        goto block_22;
block_19:
        var_r0 = sub_main_001F248C(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((arg0 + 4), s32 *, 4));
        goto block_22;
    }
    var_r0 = sub_main_001F1A38(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((arg0 + 4), s32 *, 4));
    goto block_22;
block_21:
    var_r0 = sub_main_001F2AB0(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((arg0 + 4), s32 *, 4));
block_22:
    if (var_r0 == 0) {
        goto block_28;
    }
    if (var_r0 >= 0) {
        goto block_30;
    }
block_24:
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        goto block_26;
    }
    for (;;) {
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x10));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
block_26:
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 4));
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD((arg0 + 4), s32 *, 0x18) = 2;
        return 0;
block_28:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            goto block_26;
        }
        continue;
block_30:
        return 1;
    }
}
