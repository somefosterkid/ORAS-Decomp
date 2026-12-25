//@flags: fpreg
//! DllField:0x0002DF70 sub_DllField_0002DF70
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


extern "C" s32 sub_DllField_00000E68(u16 *, u8 *, int);
extern "C" s32 sub_DllField_00001AF0(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllField_00087CF8(u8 *, u16 *, u8 *, f32);
extern "C" s32 sub_DllField_00088874(u16 *);



extern "C" void sub_DllField_0002DF70(u8 *arg0, u8 *arg1, s8 *arg2, u8 *arg3) {
    u16 rec[0x22];
    f32 temp_s2;
    s32 var_r0;
    s8 var_r0_2;
    u8 temp_r1;
    u8 temp_r7;
    u8 *temp_r2;
    temp_r7 = M2C_FIELD(arg0, u8 *, 0x91);
    sub_DllField_00088874(rec);
    if (!(!(M2C_FIELD(arg3, s32 *, 0x58) & 2))) {
        var_r0 = 1;
        goto block_3;
    }
    var_r0 = 0;
    M2C_FIELD(arg0, u8 **, 0xD8) = (u8 *) M2C_FIELD(arg3, u8 **, 0xC);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg3, f32 *, 0x14);
block_3:
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x92);
    if (temp_r1 == 2) {
        goto block_12;
    }
    if (!(temp_r1 != 1)) {
        if (M2C_FIELD(arg3, u8 **, 0xC) == (u8 *)-1) {
            goto block_12;
        }
    }
    M2C_FIELD(arg0, u8 *, 0x91) = 0U;
    if (!(var_r0 == 0)) {
        temp_r2 = M2C_FIELD(arg0, u8 **, 0xD8);
        if (temp_r2 == (u8 *)-2) {
            goto block_9;
        }
        goto block_10;
    }
block_9:
    goto block_30;
block_10:
    sub_DllField_00087CF8(arg3, rec, temp_r2, M2C_FIELD(arg0, f32 *, 0xDC));
    if (M2C_FIELD(arg0, u8 *, 0x91) == temp_r7) {
        goto block_14;
    }
    goto block_13;
block_12:
    sub_DllField_00000E68(rec, arg0 + 0x94, 0x44);
    M2C_FIELD(arg0, u8 *, 0x91) = 1U;
    if (temp_r7 == 1) {
        goto block_14;
    }
block_13:
    var_r0_2 = 1;
    goto block_15;
block_14:
    var_r0_2 = 0;
block_15:
    *arg2 = var_r0_2;
    M2C_FIELD(arg1, s32 *, 0) = M2C_FIELD(rec, s32 *, 0x38);
    M2C_FIELD(arg1, f32 *, 4) = M2C_FIELD(rec, f32 *, 0x20) * 0.017453292f;
    M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(rec, f32 *, 0x10) * 0.017453292f;
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(rec, f32 *, 0xC) * 0.017453292f;
    M2C_FIELD(arg1, f32 *, 0x10) = M2C_FIELD(rec, f32 *, 0x14) * 0.017453292f;
    sub_DllField_00001AF0(arg1 + 8, arg1 + 0xC, arg1 + 0x10);
    {
        f32 hi = 1.4835298f;
        f32 lo = -1.4835298f;
        f32 hi_in = hi;
        temp_s2 = M2C_FIELD(arg1, f32 *, 0xC);
        if (temp_s2 > hi_in) {
            M2C_FIELD(arg1, f32 *, 0xC) = hi_in;
        } else if (temp_s2 < lo) {
            M2C_FIELD(arg1, f32 *, 0xC) = lo;
        }
    }
    if (M2C_FIELD(rec, s32 *, 0x3C) == 0) {
        M2C_FIELD(arg1, s32 *, 0x14) = M2C_FIELD(rec, s32 *, 4);
        M2C_FIELD(arg1, f32 *, 0x18) = 0.0f;
    } else {
        M2C_FIELD(arg1, f32 *, 0x14) = 0.0f;
        M2C_FIELD(arg1, s32 *, 0x18) = M2C_FIELD(rec, s32 *, 4);
    }
    if (rec[0] == 0) {
        M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(arg1, s32 *, 0x20) = M2C_FIELD(rec, s32 *, 8);
    } else {
        M2C_FIELD(arg1, s32 *, 0x1C) = M2C_FIELD(rec, s32 *, 8);
        M2C_FIELD(arg1, f32 *, 0x20) = 0.0f;
    }
    M2C_FIELD(arg1, s32 *, 0x24) = M2C_FIELD(rec, s32 *, 0x24);
    M2C_FIELD(arg1, s8 *, 0x28) = (s8) (M2C_FIELD(rec, s32 *, 0x40) & 1);
    return;
block_30:
    sub_DllField_00000E68(rec, arg3 + 0x18, 0x44);
    if (M2C_FIELD(arg3, u8 *, 0x10) == 1) {
        goto block_13;
    }
    if (temp_r7 == 0) {
        goto block_14;
    }
    goto block_13;
}
