#include <math.h>
//! 0x002FB388 sub_main_002FB388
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


extern "C" f32 sub_main_0019BD60(u32 *);

extern "C" void sub_main_002FB388(u8 **arg0, s32 arg1, u32 *arg2, s32 arg3) {
    u32 * h3 = arg2;
    f32 temp_s0;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s0_2;
    f32 temp_s1;
    f32 temp_s0_4_c;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s20_c;
    f32 temp_s2;
    f32 temp_s1_2;
    f32 var_s0;
    f32 var_s16;
    f32 var_s17;
    f32 var_s19;
    f32 var_s1;
    f32 var_s1_2;
    s32 temp_r0_4;
    s32 var_r4;
    s32 abs_bits;
    u32 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    const int kHeld3727C5AC = 0x3727C5AC;
    var_r4 = 0;
    temp_r0 = *arg0;
    {
        f32 rc = M2C_FIELD(temp_r0, f32 *, 0xC);
        var_s16 = rc;
    }
    var_s17 = M2C_FIELD((temp_r0 + 0xC), f32 *, 4);
    {
        s32 rc = M2C_BITWISE(s32, fabsf(var_s16));
        abs_bits = rc;
    }
    temp_s0 = fabsf(var_s17);
    if (!(abs_bits >= kHeld3727C5AC)) {
        var_s16 = 0.00001f;
    }
    if (!(M2C_BITWISE(s32, temp_s0) >= kHeld3727C5AC)) {
        var_s17 = 0.00001f;
    }
    if (arg1 <= 0) {
        return;
    }
    for (;;) {
        {
            f32 rc = M2C_FIELD(*arg0, f32 *, 8);
            temp_s0_2 = rc;
        }
        if (!(temp_s0_2 != 0.0f)) {
            temp_s19 = sub_main_0019BD60(arg2);
            temp_s1 = sub_main_0019BD60(h3);
            var_s0 = temp_s19 * var_s16;
            var_s1 = temp_s1 * var_s17;
            goto block_16;
        }
        if (M2C_BITWISE(s32, temp_s0_2) == 0x3F800000) {
            goto block_18;
        }
        temp_r0_2 = (*arg2 * 0x343FD) + 0x269EC3;
        *arg2 = temp_r0_2;
        temp_s20 = (M2C_FIELD(*arg0, f32 *, 8) + 1.0f) * ((f32) (temp_r0_2 >> 0x10) * 0.000015258789f);
        temp_s20_c = temp_s20;
        var_s19 = sub_main_0019BD60(arg2);
        temp_s0_3 = sub_main_0019BD60(arg2);
        temp_r0_3 = *arg0;
        if (!(M2C_BITWISE(s32, temp_s20_c) >= 0x3F800000)) {
            temp_s0_4 = temp_s0_3 * (1.0f - (M2C_FIELD(temp_r0_3, f32 *, 8)));
            temp_s0_4_c = temp_s0_4;
            if (!(!(temp_s0_4_c >= 0.0f))) {
                var_s1_2 = 1.0f - temp_s0_4_c;
                goto block_13;
            }
            f32 h5 = -1.0f - temp_s0_4_c;
            var_s1_2 = h5;
block_13:
            var_s0 = var_s19 * var_s16;
            var_s1 = var_s1_2 * var_s17;
            f32 h0 = var_s1;
            if (!(var_s0 != 0.0f)) {
                if (h0 != 0.0f) {
                    goto block_16;
                }
                var_s0 = 0.00001f;
            }
block_16:
            temp_r0_4 = var_r4 * 3;
            var_r4 += 1;
            temp_r0_5 = (u8 *) (arg3 + (temp_r0_4 * 4));
            M2C_FIELD(temp_r0_5, f32 *, 0) = var_s0;
            M2C_FIELD(temp_r0_5, f32 *, 4) = 0.0f;
            u8 * h1 = temp_r0_5;
            M2C_FIELD(h1, f32 *, 8) = var_s1;
            if (var_r4 < arg1) {
                continue;
            }
            return;
block_18:
            temp_s1_2 = sub_main_0019BD60(arg2) * 2.0f * (var_s16 + var_s17);
            f32 h4 = 0.0f;
            if (!(!(temp_s1_2 >= h4))) {
                if (!(!((var_s16 * 2.0f) > temp_s1_2))) {
                    var_s0 = temp_s1_2 - var_s16;
                    var_s1 = var_s17;
                } else {
                    var_s0 = var_s16;
                    var_s1 = (temp_s1_2 - (var_s0 * 2.0f)) - var_s17;
                }
                goto block_16;
            }
            if (!((var_s16 * -2.0f) >= temp_s1_2)) {
                var_s0 = var_s16 + temp_s1_2;
                var_s1 = -var_s17;
                goto block_26;
            }
            var_s0 = -var_s16;
            f32 h2 = temp_s1_2;
            var_s1 = var_s17 + (h2 + (var_s16 * 2.0f));
block_26:
            goto block_16;
        }
        var_s1_2 = temp_s0_3 * M2C_FIELD(temp_r0_3, f32 *, 8);
        temp_s2 = var_s19 * (1.0f - (M2C_FIELD(temp_r0_3, f32 *, 8)));
        if (!(temp_s2 < 0.0f)) {
            var_s19 = 1.0f - temp_s2;
            goto block_30;
        }
        var_s19 = -1.0f - temp_s2;
block_30:
        goto block_13;
    }
}
