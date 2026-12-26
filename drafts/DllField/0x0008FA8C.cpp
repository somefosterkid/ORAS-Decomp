//@flags: fpreg
#include <math.h>
//! DllField:0x0008FA8C sub_DllField_0008FA8C
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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


extern "C" u8 *sub_DllField_00000B78(u8);
extern "C" s32 sub_DllField_00000E50(u8 *, u8 *);
extern "C" s32 sub_DllField_00001D20(int);
extern "C" s32 sub_DllField_0009224C(u8 *, u8 *);




extern "C" u8 *sub_DllField_0008FA8C(u8 *arg0, u8 *arg1, f32 *arg2, u8 *arg3) {
    u8 *arg1_s = arg1;
    int kHeld9 = 9;
    u8 k0 = kHeld9;
    u8 sp0;
    f32 temp_r3;
    s32 bits_75c;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s1;
    f32 var_s0;
    f32 var_s0_c;
    f32 var_s0_2;
    f32 var_s0_2_c;
    f32 var_s0_3;
    f32 var_s0_4;
    f32 var_s16;
    s32 temp_r0_3;
    u8 temp_r0;
    u8 var_r0_2;
    u32 var_r4;
    u8 var_r4_2;
    u8 var_r6;
    u8 *temp_r0_2;
    u8 *temp_r8;
    u8 *var_r0;
    u8 *base740;
    if (M2C_FIELD(arg0, s32 *, 0x758) == 0) {
        goto block_27;
    }
    sp0 = k0;
    {
        bits_75c = M2C_FIELD(arg0, s32 *, 0x75C);
    }
    base740 = arg0 + 0x740;
    M2C_FIELD(arg1_s, s32 *, 0) = bits_75c;
    temp_r3 = M2C_BITWISE(f32, bits_75c);
    {
        f32 *at_1 = &M2C_FIELD(arg1_s, f32 *, 4);
        *at_1 = 0.0f;
    }
    temp_s0 = -M2C_FIELD(base740, f32 *, 0x20);
    {
        f32 *at_2 = &M2C_FIELD(arg1_s, f32 *, 8);
        *at_2 = temp_s0;
    }
    {
        f32 fma0 = 0.0f * 0.0f;
        {
            f32 rc = sqrtf((temp_r3 * temp_r3) + (fma0) + (temp_s0 * temp_s0));
            var_s0 = rc;
        }
    }
    *arg2 = var_s0;
    if (var_s0 != 0.0f) {
        goto block_3;
    }
    var_r0_2 = k0;
    goto block_6;
block_3:
    var_s0_c = var_s0;
    if (M2C_BITWISE(s32, var_s0) <= 0x3F800000) {
    } else {
        var_s0_c = 1.0f;
    }
    *arg2 = var_s0_c;
    sub_DllField_0009224C(arg1, arg1);
    sub_DllField_00000E50(arg1, &sp0);
    var_r0_2 = sp0;
block_6:
    *arg3 = var_r0_2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x24);
    switch (temp_r0) {
    default:
        if (temp_r0 == 7) {
            goto block_13;
        }
        if (temp_r0 == kHeld9) {
            goto block_13;
        }
        goto block_14;
block_14:
        if (temp_r0 == 0xB) {
            goto block_17;
        }
        if (temp_r0 == 0xA) {
            goto block_17;
        }
        return arg0 + 0x740;
    case 0:
    case 5:
block_17:
block_13:
        f32 vl0 = M2C_FIELD(arg1, f32 *, 0);
        f32 vl1 = M2C_FIELD(arg1, f32 *, 4);
        temp_s0_2 = vl0;
        {
            f32 rc = M2C_FIELD((arg1 + 4), f32 *, 4);
            temp_s1 = rc;
        }
        temp_s0_3 = vl1;
        if (!(((temp_s0_2 * temp_s0_2) + (temp_s0_3 * temp_s0_3) + (temp_s1 * temp_s1)) > 0.0f)) {
        } else {
            var_s16 = 0.0f;
            var_r4 = 0;
            do {
                temp_r0_2 = sub_DllField_00000B78(var_r4);
                f32 held1 = M2C_FIELD(arg1, f32 *, 4);
                f32 held2 = M2C_FIELD(temp_r0_2, f32 *, 0);
                var_s0_2 = (M2C_FIELD(arg1, f32 *, 0) * held2) + (held1 * M2C_FIELD(temp_r0_2, f32 *, 4)) + (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(temp_r0_2, f32 *, 8));
                var_s0_2_c = var_s0_2;
                if (var_r4 >= 4U) {
                    var_s0_2_c += (1.0f - var_s0_2_c) * 0.6f;
                }
                if (var_s0_2_c > var_s16) {
                    var_s16 = var_s0_2_c;
                    *arg3 = var_r4;
                }
                var_r4 += 1;
            } while (var_r4 < 8U);
            goto block_25;
        }
        *arg3 = k0;
block_25:
        return arg0 + 0x740;
block_27:
        temp_r8 = arg0 + 0x400 + 0x37C;
        var_s0_3 = M2C_FIELD(temp_r8, f32 *, 0x2C);
        if (var_s0_3 >= 0.0f) {
        } else {
            var_s0_3 = -var_s0_3;
        }
        if (var_s0_3 > 0.0f) {
            goto block_34;
        }
        var_s0_4 = M2C_FIELD(temp_r8, f32 *, 0x30);
        if (var_s0_4 >= 0.0f) {
        } else {
            var_s0_4 = -var_s0_4;
        }
        if (var_s0_4 > 0.0f) {
            goto block_34;
        }
        *arg3 = k0;
        var_r0 = 0;
        return var_r0;
block_34:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x7A4);
        if (!(!nw::ut::CheckFlag<u32>(temp_r0_3, 1U))) {
            var_r6 = 2;
        } else {
            if (!(!nw::ut::CheckFlag<u32>(temp_r0_3, 2U))) {
                var_r6 = 3;
                goto block_39;
            }
            var_r6 = kHeld9;
        }
block_39:
        if (!nw::ut::CheckFlag<u32>(temp_r0_3, 4U)) {
            break;
        }
        var_r4_2 = 0;
        goto block_44;
    }
    if (!(!nw::ut::CheckFlag<u32>(temp_r0_3, 8U))) {
        var_r4_2 = 1;
        goto block_44;
    }
    var_r4_2 = kHeld9;
block_44:
    *arg2 = 1.0f;
    if (var_r6 == kHeld9) {
        goto block_49;
    }
    if (var_r4_2 == kHeld9) {
        goto block_50;
    }
    switch (var_r6) {
    case 2:
        goto block_51;
    case 3:
        goto block_55;
    }
    goto block_56;
block_49:
    sub_DllField_00001D20(var_r4_2);
    goto block_57;
block_50:
    sub_DllField_00001D20(var_r6);
    var_r4_2 = var_r6;
    goto block_57;
block_51:
    if (var_r4_2 == 0) {
        goto block_54;
    }
    if (var_r4_2 == 1) {
        goto block_59;
    }
    goto block_56;
block_54:
    sub_DllField_00001D20(4U);
    var_r4_2 = 4;
    goto block_57;
block_55:
    if (var_r4_2 == 0) {
        goto block_58;
    }
block_56:
    sub_DllField_00001D20(7U);
    var_r4_2 = 7;
block_57:
    *arg3 = var_r4_2;
    return temp_r8;
block_58:
    sub_DllField_00001D20(5U);
    var_r4_2 = 5;
    goto block_57;
block_59:
    sub_DllField_00001D20(6U);
    var_r4_2 = 6;
    goto block_57;
}
