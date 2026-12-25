//@flags: fpregO2
#include <math.h>
//! DllSparring:0x00013170 sub_DllSparring_00013170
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


#undef M2C_BITWISE
template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
extern "C" f32 sub_DllSparring_000006A0(f32);
extern "C" f32 sub_DllSparring_000006A8(f32);


extern const f32 data_DllSparring_00018CC4[];

extern "C" s32 sub_DllSparring_00013170(u8 *arg0, u8 *arg1) {
    u8 *arg1_c = arg1;
    u8 *arg0_c = arg0;
    f32 temp_s0;
    f32 temp_s17;
    f32 temp_s0_4;
    f32 temp_s0_5;
    f32 temp_s1_3;
    f32 temp_s2_3;
    f32 var_s0;
    f32 var_s0_2;
    s32 temp_r0;
    u8 *temp_r5;
    temp_r0 = M2C_FIELD(arg0_c, s32 *, 4);
    temp_r5 = M2C_FIELD(arg1_c, u8 **, 0xC);
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            goto block_6;
        }
    } else {
        temp_s17 = sub_DllSparring_000006A0(data_DllSparring_00018CC4[M2C_FIELD(arg1_c, s32 *, 8)] * 0.7111111f) * M2C_FIELD(arg0_c, f32 *, 0xA8);
        temp_s0 = sub_DllSparring_000006A8(data_DllSparring_00018CC4[M2C_FIELD(arg1_c, s32 *, 8)] * 0.7111111f);
        f32 vs0 = temp_s17;
        f32 vs1 = 0.0f;
        f32 vs2 = (f32) (M2C_FIELD(arg0_c, f32 *, 0xA8) * temp_s0);
        M2C_FIELD(arg0_c, f32 *, 0x40) = vs0;
        M2C_FIELD(arg0_c, f32 *, 0x44) = vs1;
        M2C_FIELD(arg0_c, f32 *, 0x48) = vs2;
        if (M2C_FIELD(arg1_c, s32 *, 8) == 0) {
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *, s32, s32), 0xB4)(arg0_c, 0x100102, 1);
        }
        M2C_FIELD(arg0_c, s32 *, 4) = (s32) (M2C_FIELD(arg0_c, s32 *, 4) + 1);
block_6:
        if (M2C_FIELD(arg1_c, s32 *, 8) == 0) {
            f32 a0 = M2C_FIELD(temp_r5, f32 *, 0xB0);
            f32 a1 = M2C_FIELD(temp_r5, f32 *, 0xB4);
            f32 a2 = M2C_FIELD((temp_r5 + 0xB4), f32 *, 4);
            f32 lenA = sqrtf((a0 * a0) + (a1 * a1) + (a2 * a2));
            f32 b0 = M2C_FIELD(arg0_c, f32 *, 0x10);
            f32 b1 = M2C_FIELD(arg0_c, f32 *, 0x14);
            f32 b2 = M2C_FIELD((arg0_c + 0x14), f32 *, 4);
            f32 lenB = sqrtf((b0 * b0) + (b1 * b1) + (b2 * b2));
            var_s0 = lenA - lenB;
            var_s0 = var_s0 >= 0.0f ? var_s0 : -var_s0;
            if ((M2C_FIELD(temp_r5, f32 *, 0x2C) + M2C_FIELD(arg0_c, f32 *, 0xAC)) >= var_s0) {
                s32 *count = &M2C_FIELD(temp_r5, s32 *, 0x88);
                s32 cur = (*count);
                s32 add = M2C_FIELD(arg0_c, s32 *, 0xA4);
                (*count) = (s32) (cur + add);
                M2C_FIELD(temp_r5, u8 *, 0x84) = 1;
                M2C_FIELD(arg0_c, s32 *, 4) = (s32) (M2C_FIELD(arg0_c, s32 *, 4) + 1);
            }
        }
    }
    temp_s0_4 = M2C_FIELD(arg0_c, f32 *, 0x10);
    f32 temp_s0_4_s = temp_s0_4;
    temp_s0_5 = M2C_FIELD(arg0_c, f32 *, 0x14);
    temp_s1_3 = M2C_FIELD((arg0_c + 0x14), f32 *, 4);
    var_s0_2 = sqrtf((temp_s0_4 * temp_s0_4) + (temp_s0_5 * temp_s0_5) + (temp_s1_3 * temp_s1_3));
    temp_s2_3 = var_s0_2;
    f32 one = 1.0f;
    if (var_s0_2 == 0.0f) {
        var_s0_2 = one;
    }
    M2C_FIELD(arg0_c, f32 *, 0x34) = (f32) (var_s0_2 * 0.02f);
    M2C_FIELD((arg0_c + 0x34), f32 *, 4) = one;
    M2C_FIELD(arg0_c, f32 *, 0x3C) = one;
    if (M2C_BITWISE(s32, temp_s2_3) < 0x43960000) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *), 0xB8)(arg0_c);
    return 2;
}
