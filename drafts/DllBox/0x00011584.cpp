//@flags: fpreg
//! DllBox:0x00011584 sub_DllBox_00011584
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


extern "C" s32 sub_DllBox_000003A0(s32);
extern "C" s32 sub_DllBox_000107D4(...);
extern "C" s32 sub_DllBox_00010BC0(s32, int, int);
extern "C" s32 sub_DllBox_000118B4(u8 *, int, s32);




extern "C" void sub_DllBox_00011584(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r4;
    s32 var_z;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r6 = arg0 + 4;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x50);
    u8 **pp = (u8 **)temp_r6;
    sub_DllBox_00010BC0(M2C_FIELD(temp_r5, s32 *, 0), 0, 0);
    temp_r4 = sub_DllBox_000003A0(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 *, 0));
    temp_r2 = M2C_FIELD(*pp, s32 *, 0x24);
    temp_r0 = arg0 + 0x2C;
    temp_r1 = arg0 + 8;
    var_z = (!(temp_r2 == 4)) ? temp_r2 == 5 : temp_r2 == 4;
    temp_r2_2 = M2C_FIELD(temp_r6, s32 *, 0x34);
    if (!(var_z)) {
        sub_DllBox_000107D4(M2C_FIELD(temp_r5, s32 *, 0), temp_r5 + 0x400 + 0x104, M2C_FIELD(temp_r5, s32 *, 0x520), temp_r5 + 8, temp_r4, temp_r1, temp_r0, temp_r2_2, 1);
block_4:
        temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 *, 0x24);
        if (temp_r0_2 == 3) {
            goto block_16;
        }
        if (!(temp_r0_2 == 4)) {
            if (temp_r0_2 == 5) {
                goto block_8;
            }
        } else {
block_8:
            goto block_25;
        }
        if (temp_r0_2 == 6) {
            goto block_34;
        }
        if (temp_r4 == 7) {
            goto block_43;
        }
        if (temp_r4 == 0xF) {
            goto block_44;
        }
        if (temp_r4 == 0x17) {
            goto block_45;
        }
        if (temp_r4 == 0x1E) {
            goto block_46;
        }
    sub_DllBox_000118B4(arg0, 9, arg1);
        return;
    }
    sub_DllBox_000107D4(M2C_FIELD(temp_r5, s32 *, 0), temp_r5 + 0x400 + 0x104, M2C_FIELD(temp_r5, s32 *, 0x520), temp_r5 + 8, temp_r4, temp_r1, temp_r0, temp_r2_2, 0);
    goto block_4;
block_16:
    if (!(temp_r4 == 7)) {
        if (temp_r4 == 0xF) {
            goto block_22;
        }
        if (temp_r4 == 0x17) {
            goto block_23;
        }
        if (temp_r4 == 0x1E) {
            goto block_24;
        }
        sub_DllBox_000118B4(arg0, 0x1B, arg1);
        return;
    }
    sub_DllBox_000118B4(arg0, 0x17, arg1);
    return;
block_22:
    sub_DllBox_000118B4(arg0, 0x18, arg1);
    return;
block_23:
    sub_DllBox_000118B4(arg0, 0x19, arg1);
    return;
block_24:
    sub_DllBox_000118B4(arg0, 0x1A, arg1);
    return;
block_25:
    if (!(temp_r4 == 7)) {
        if (temp_r4 == 0xF) {
            goto block_31;
        }
        if (temp_r4 == 0x17) {
            goto block_32;
        }
        if (temp_r4 == 0x1E) {
            goto block_33;
        }
        sub_DllBox_000118B4(arg0, 0x23, arg1);
        return;
    }
    sub_DllBox_000118B4(arg0, 0x1F, arg1);
    return;
block_31:
    sub_DllBox_000118B4(arg0, 0x20, arg1);
    return;
block_32:
    sub_DllBox_000118B4(arg0, 0x21, arg1);
    return;
block_33:
    sub_DllBox_000118B4(arg0, 0x22, arg1);
    return;
block_34:
    if (!(temp_r4 == 7)) {
        if (temp_r4 == 0xF) {
            goto block_40;
        }
        if (temp_r4 == 0x17) {
            goto block_41;
        }
        if (temp_r4 == 0x1E) {
            goto block_42;
        }
        sub_DllBox_000118B4(arg0, 0x2A, arg1);
        return;
    }
    sub_DllBox_000118B4(arg0, 0x26, arg1);
    return;
block_40:
    sub_DllBox_000118B4(arg0, 0x27, arg1);
    return;
block_41:
    sub_DllBox_000118B4(arg0, 0x28, arg1);
    return;
block_42:
    sub_DllBox_000118B4(arg0, 0x29, arg1);
    return;
block_43:
    sub_DllBox_000118B4(arg0, 5, arg1);
    return;
block_44:
    sub_DllBox_000118B4(arg0, 6, arg1);
    return;
block_45:
    sub_DllBox_000118B4(arg0, 7, arg1);
    return;
block_46:
    sub_DllBox_000118B4(arg0, 8, arg1);
    return;
}
