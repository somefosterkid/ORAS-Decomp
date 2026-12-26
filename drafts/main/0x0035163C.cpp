//! 0x0035163C sub_main_0035163C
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


extern "C" s32 sub_main_00355170(u8 *);
extern "C" s32 sub_main_00355968(u8 *);
extern "C" s32 sub_main_00355C34(u8 *);



static void sub_main_0035163C_body(u8 *arg0, s32 k0) {
    u8 *arg0_c = arg0;
    u8 *arg0_c_s = arg0_c;
    s32 (*var_r2)(u8 *, s32);
    u32 temp_r0_3;
    u32 temp_r2;
    u8 temp_r0_4;
    u8 var_r0;
    u8 var_r1;
    u8 *temp_r0_2;
    u8 *temp_r2_2;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r6;
    temp_r5 = M2C_FIELD(arg0_c, u8 **, 0x1C);
    u8 *temp_r5_s = temp_r5;
    temp_r6 = M2C_FIELD(temp_r5, u8 **, 0xC);
    if (!(M2C_FIELD(arg0_c_s, u8 *, 0x11) == 0)) {
        if (M2C_FIELD(arg0_c_s, u8 *, 0x11) == 1) {
            goto block_11;
        }
        if (M2C_FIELD(arg0_c_s, u8 *, 0x11) != 2) {
            return;
        }
        temp_r0_2 = M2C_FIELD(arg0_c_s, u8 **, 0x18);
        s32 cmp_2c = M2C_FIELD(temp_r6, s32 *, 0x2C);
        var_r1 = 0;
        temp_r2 = M2C_FIELD(temp_r0_2, u32 *, 0x190);
        if (temp_r2 > 0U) {
            goto loop_29;
        }
        goto block_28;
    }
    temp_r0_3 = M2C_FIELD(arg0_c_s, u32 *, 0x24);
    if ((u32) M2C_FIELD(arg0_c_s, u32 *, 0x20) <= temp_r0_3) {
    } else {
        M2C_FIELD(arg0_c_s, u32 *, 0x24) = (u32) (temp_r0_3 + 1);
        return;
    }
    var_r0 = 1;
block_9:
    M2C_FIELD(arg0_c_s, u8 *, 0x11) = var_r0;
    return;
block_11:
    { s8 *at_2 = &M2C_FIELD(temp_r5, s8 *, 0x25); *at_2 = 0; }
    if (temp_r6 == 0) {
        goto block_25;
    }
    if (M2C_FIELD(temp_r6, s8 *, 0x30) != 0) {
        goto block_25;
    }
    if (M2C_FIELD(temp_r6, s32 *, 4) != 1) {
        goto block_20;
    }
    temp_r0_4 = M2C_FIELD(temp_r5, u8 *, 0x10);
    if (temp_r0_4 == 0) {
    } else {
        if (temp_r0_4 != 1) {
            goto block_20;
        }
        goto block_19;
    }
    if (sub_main_00355C34(temp_r5) != 0) {
        goto block_25;
    }
    goto block_20;
block_19:
    if (sub_main_00355968(temp_r5) != 0) {
        goto block_25;
    }
block_20:
    if (M2C_FIELD(temp_r5, u8 *, 0x11) != 0) {
        goto block_25;
    }
    if (M2C_FIELD(temp_r5, u8 *, 0x24) == 0) {
    } else {
        goto block_24;
    }
    goto block_25;
block_24:
    sub_main_00355170(temp_r5_s);
block_25:
    if (M2C_FIELD(temp_r6, u8 *, 0x30) == 0) {
        return;
    }
    if (M2C_FIELD(arg0_c_s, u8 *, 0x10) != 1) {
        M2C_FIELD(arg0_c_s, u8 *, 0x11) = 3;
        return;
    }
    var_r0 = 2;
    goto block_9;
block_28:
    M2C_FIELD(arg0_c_s, u8 *, 0x11) = 3;
    return;
loop_29:
    temp_r3 = temp_r0_2 + (var_r1 * 0x18);
    if (M2C_FIELD(temp_r3, u8 **, 0x18) != temp_r6) {
    } else if (M2C_FIELD(temp_r3, s32 *, 0x1C) != M2C_FIELD(temp_r6, s32 *, 0x2C)) {
    } else {
        goto block_33;
    }
    goto block_38;
block_33:
    if (M2C_FIELD(temp_r6, u8 *, 0x31) == 1) {
        var_r2 = M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *, s32), 0x5C);
    } else {
        var_r2 = M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *, s32), 0x60);
    }
block_36:
    if (var_r2(temp_r0_2, M2C_FIELD((temp_r0_2 + (var_r1 * 0x18)), s32 *, 0x10)) == 0) {
        return;
    }
    goto block_28;
block_38:
    var_r1 += 1;
    if (temp_r2 > (u32) var_r1) {
        goto loop_29;
    }
    goto block_28;
}

extern "C" void sub_main_0035163C(u8 *arg0) {
    sub_main_0035163C_body(arg0, 3);
}
