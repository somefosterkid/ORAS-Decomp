//@flags: fpreg
//! DllField:0x00017D04 sub_DllField_00017D04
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


extern "C" s32 sub_DllField_00000328(s32, int, int, int);
extern "C" s32 sub_DllField_00000BC8(int, int);
extern "C" s32 sub_DllField_0009058C(u8 *, s32);



extern "C" void sub_DllField_00017D04(u8 *arg0, s32 arg1, s8 arg2, s32 arg3, s32 arg4) {
    s32 var_r5;
    u16 temp_r2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 * arg0_l = arg0;
    sub_DllField_0009058C(arg0_l, arg1);
    temp_r0 = M2C_FIELD(arg0_l, u8 *, 0x14);
    if (temp_r0 == 3) {
        goto block_4;
    }
    if (temp_r0 == 0xD) {
        goto block_4;
    }
    if (temp_r0 == 0x11) {
        goto block_4;
    }
    goto block_10;
block_4:
    if ((u8)arg2 == 3) {
        goto block_8;
    }
    if (arg2 == 0xD) {
        goto block_8;
    }
    if (arg2 == 0x11) {
        goto block_8;
    }
    goto block_9;
block_8:
    goto block_10;
block_9:
    M2C_FIELD(arg0_l, s8 *, 0x7E8) = 1;
    goto block_63;
block_10:
    if (arg3 == 4) {
        goto block_14;
    }
    if (arg3 == 0x1C) {
        goto block_14;
    }
    if (arg3 == 0x23) {
        goto block_14;
    }
    goto block_41;
block_14:
    if (arg4 == 0x16) {
        goto block_24;
    }
    if (arg4 >= 0x16) {
        goto block_21;
    }
    if (arg4 == 1) {
        goto block_20;
    }
    if (arg4 == 0x11) {
        goto block_20;
    }
    if (arg1 == 0x15) {
        goto block_20;
    }
    goto block_41;
block_20:
    goto block_24;
block_21:
    if (arg1 == 0x17) {
        goto block_24;
    }
    if (arg4 == 0x20) {
        goto block_24;
    }
    goto block_41;
block_24:
    if (arg2 == 3) {
        goto block_27;
    }
    if (arg2 == 0xD) {
        goto block_27;
    }
    goto block_28;
block_27:
    goto block_41;
block_28:
    if (arg2 == 0x11) {
        goto block_31;
    }
    if (arg2 == 7) {
        goto block_31;
    }
    goto block_32;
block_31:
    goto block_41;
block_32:
    if ((s32) arg2 >= 7) {
        goto block_38;
    }
    if (arg2 == 0) {
        goto block_36;
    }
    if (arg2 == 6) {
        goto block_36;
    }
    goto block_37;
block_36:
    goto block_41;
block_37:
    goto block_9;
block_38:
    if (arg2 == 8) {
        goto block_41;
    }
    if (arg2 == 0xE) {
        goto block_41;
    }
    goto block_9;
block_41:
    temp_r0_2 = M2C_FIELD(arg0_l, u8 *, 0x24);
    if (temp_r0_2 == 0) {
        goto block_45;
    }
    if (temp_r0_2 == 0xB) {
        goto block_45;
    }
    if (temp_r0_2 == 0xC) {
        goto block_45;
    }
    goto block_52;
block_45:
    temp_r2 = M2C_FIELD(arg0_l, u16 *, 0x48C);
    if (temp_r2 == 0xE) {
        goto block_49;
    }
    if (temp_r2 == 0xA9) {
        goto block_49;
    }
    if (temp_r2 == 0xFF) {
        goto block_49;
    }
    goto block_52;
block_49:
    if (temp_r2 == arg1) {
        goto block_52;
    }
    var_r5 = 0xA00D5;
    if (sub_DllField_00000BC8(0xA00D5, -1) != 0) {
        goto block_62;
    }
block_51:
    s32 a_97 = var_r5;
    sub_DllField_00000328(a_97, 0, -1, 0);
    goto block_62;
block_52:
    if (temp_r0_2 == 0xE) {
        goto block_55;
    }
    if (temp_r0_2 == 1) {
        goto block_59;
    }
    goto block_63;
block_55:
    if (M2C_FIELD(arg0_l, u16 *, 0x48C) != 0x67) {
        goto block_63;
    }
    if (arg1 == 0x67) {
        goto block_63;
    }
    var_r5 = 0xA0119;
    if (sub_DllField_00000BC8(0xA0119, -1) != 0) {
        goto block_62;
    }
    goto block_51;
block_59:
    if (M2C_FIELD(arg0_l, u16 *, 0x48C) != 0x52) {
        goto block_63;
    }
    if (arg1 == 0x52) {
        goto block_63;
    }
    var_r5 = 0xA012F;
    if (sub_DllField_00000BC8(0xA012F, -1) == 0) {
        goto block_51;
    }
block_62:
    M2C_FIELD(arg0_l, s8 *, 0x7E1) = 0;
block_63:
    if (arg1 != 1) {
        goto block_65;
    }
    M2C_FIELD(arg0_l, s8 *, 0x7E1) = 1;
block_65:
    return;
}
