//! DllField:0x00037E64 sub_DllField_00037E64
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


extern "C" s32 sub_DllField_00000AE8(...);
extern "C" s32 sub_DllField_00001E08(s32, int);
extern "C" s32 sub_DllField_00001E40(s32, s32 *, s32, s32);
extern "C" s32 sub_DllField_00001E48(u8 *);
extern "C" s32 sub_DllField_00001E50(u8 *);
extern "C" s32 sub_DllField_00001E58(s32 *, u8 *, int);
extern "C" s32 sub_DllField_00001E60(s32);







extern "C" void sub_DllField_00037E64(u8 *arg0) {
    s32 var_r1;
    s32 temp_r2;
    s32 temp_r5_2;
    s32 var_gt;
    u32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r7;
    s32 var_r8;
    u8 *temp_r4;
    u8 *temp_r5;
    if (!(M2C_FIELD(arg0, s32 *, 0x34) == 0)) {
        var_r4 = 0;
    } else {
        return;
    }
loop_3:
    if (!(sub_DllField_00000AE8(arg0 + (var_r4 * 0xF4) + 0x15C) == 0)) {
        var_r7 = 0;
        var_r8 = -1;
        var_r4_2 = 0;
    } else {
        var_r4 += 1;
        if (var_r4 < 6) {
            goto loop_3;
        }
        s32 held1 = M2C_FIELD(arg0, s32 *, 0x34);
        sub_DllField_00001E08(held1, 0);
        return;
    }
loop_7:
    temp_r5 = arg0 + (var_r4_2 * 0xF4);
    {
        var_r0 = sub_DllField_00000AE8((temp_r5 + 0x15C));
    }
    var_gt = var_r0 > 0;
    if (!(var_r0 == 0)) {
        s32 held1 = M2C_FIELD(temp_r5, s32 *, 0x1DC);
        var_gt = (held1) > var_r7;
    }
    if (!(!var_gt)) {
        var_r8 = var_r4_2;
        s32 held1 = M2C_FIELD(temp_r5, s32 *, 0x1DC);
        var_r7 = (held1);
    }
    var_r4_2 += 1;
    if (var_r4_2 < 5) {
        goto loop_7;
    }
    if (var_r8 != -1) {
        s32 sp14[3];
        s32 sp8;
        temp_r4 = arg0 + (var_r8 * 0xF4);
        if (sub_DllField_00001E48(temp_r4 + 0x13C) != 4) {
            goto block_18;
        }
        temp_r5_2 = sub_DllField_00001E50(temp_r4 + 0x13C);
        s32 *sp8_at = &sp8;
        s32 r_ = sub_DllField_00001E58(sp8_at, temp_r4 + 0x15C, 1);
        temp_r2 = M2C_FIELD(sp8_at, s32 *, 4);
        M2C_FIELD(sp14, s32 *, 0) = (s32) M2C_FIELD(sp8_at, s32 *, 0);
        M2C_FIELD(sp14, s32 *, 4) = temp_r2;
        M2C_FIELD(sp14, s32 *, 8) = (s32) M2C_FIELD(sp8_at, s32 *, 8);
        u8 *arg0_14 = arg0 + 0x14;
        sub_DllField_00001E40(r_, sp14, temp_r2, M2C_FIELD(sp8_at, s32 *, 8));
        if (!(temp_r5_2 != 2)) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        sub_DllField_00001E08(M2C_FIELD(arg0_14, s32 *, 0x34), var_r1);
    }
block_18:
    sub_DllField_00001E60(M2C_FIELD(arg0, s32 *, 0x34));
    return;
}
