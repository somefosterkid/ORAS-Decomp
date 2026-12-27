//@flags: fpreg
#include <math.h>
//! 0x002FAD38 sub_main_002FAD38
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_00164584(float *, float *, float);
extern "C" f32 sub_main_0019BDA8(u32 *);


//! 0x002FAD38 sub_main_002FAD38
extern "C" void sub_main_002FAD38(u8 **arg0, s32 arg1, u32 *arg2, s32 arg3) {
    f32 h4 = 0.000015258789f;
    arg0 = arg0;
    float k49 = 0.00001f;
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 temp_s0;
    f32 temp_s18;
    f32 var_s16;
    f32 var_s18;
    f32 var_s19;
    f32 var_s19_c;
    s32 var_r5;
    f32 var_s21;
    f32 var_s22;
    s32 temp_r0_5;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 temp_r0_4;
    f32 var_s20;
    u8 *temp_r0_6;
    u8 *temp_r1 = *arg0;
    if (M2C_FIELD(temp_r1, u8 *, 0x24) != 0) {
        var_s21 = M2C_FIELD(temp_r1, f32 *, 0x10);
    } else {
        temp_r0 = (*arg2 * 0x343FD) + 0x269EC3;
        *arg2 = temp_r0;
        f32 h8 = (f32) (temp_r0 >> 0x10) * 0.000015258789f * 3.1415927f;
        var_s21 = h8 * 2.0f;
    }
    u8 *temp_r0_2 = *arg0;
    var_r5 = 0;
    f32 var_z0 = M2C_FIELD(temp_r0_2, f32 *, 0x20);
    var_s16 = M2C_FIELD(temp_r0_2, f32 *, 0x18);
    var_s22 = var_z0;
    f32 var_s17 = M2C_FIELD((temp_r0_2 + 0x18), f32 *, 4);
    if (fabsf(var_s16) < 1e-05f) {
        var_s16 = 0.00001f;
    }
    if (fabsf(var_s17) < 1e-05f) {
        var_s17 = 0.00001f;
    }
    if (fabsf(var_s22) < 1e-05f) {
        var_s22 = 0.00001f;
    }
    if (arg1 > 0) {
        do {
            temp_r0_3 = (*arg2 * 0x343FD) + 0x269EC3;
            *arg2 = temp_r0_3;
            f32 h3 = 0.0f;
            u8 * h1 = *arg0;
            f32 temp_s1_3 = M2C_FIELD(h1, f32 *, 8);
            temp_s0 = (f32) (temp_r0_3 >> 0x10) * h4;
            const f32 kept1 = 1.0f;
            f32 h15 = temp_s0;
            if (temp_s1_3 == h3) {
                f32 h12 = h15;
                var_s18 = 1.0f - (h12 * h12 * h12);
            } else if (temp_s1_3 == 1.0f) {
                var_s18 = kept1;
            } else {
                temp_s18 = 1.0f - (temp_s0 * temp_s0 * temp_s0);
                var_s18 = temp_s18 + ((1.0f - temp_s18) * temp_s1_3);
            }
            temp_r0_4 = (temp_r0_3 * 0x343FD) + 0x269EC3;
            *arg2 = temp_r0_4;
            u8 * h9 = *arg0;
            var_s19 = var_s21 + ((f32) ((u32)temp_r0_4 >> 0x10) * 0.000015258789f * M2C_FIELD(h9, f32 *, 0xC));
            var_s19_c = var_s19;
            var_s20 = sub_main_0019BDA8(arg2) * 3.1415927f;
            if (M2C_FIELD(*arg0, f32 *, 0x14) != 0.0f) {
                var_s19_c += sub_main_0019BDA8(arg2) * M2C_FIELD(*arg0, f32 *, 0x14);
                var_s20 += sub_main_0019BDA8(arg2) * M2C_FIELD(*arg0, f32 *, 0x14);
            }
            sp0 = 0.0f;
            spC = kept1;
            sp4 = 0.0f;
            if (var_s19_c != 0.0f) {
                sub_main_00164584(&sp0, &spC, 40.743664f * var_s19_c);
            }
            sp8 = kept1;
            if (var_s20 != 0.0f) {
                sub_main_00164584(&sp4, &sp8, var_s20 * 40.743664f);
            }
            f32 first2 = (f32) (var_s18 * (-(sp0 * sp8) * var_s16));
            temp_r0_5 = var_r5 * 3;
            var_r5 += 1;
            u32 h7 = arg3 + (temp_r0_5 * 4);
            u8 * h5 = (u8 *) (h7);
            temp_r0_6 = h5;
            f32 h6 = var_s18;
            f32 first1 = (f32) (h6 * -sp4 * var_s17);
            M2C_FIELD(temp_r0_6, f32 *, 4) = first1;
            f32 h0 = spC * sp8;
            M2C_FIELD(temp_r0_6, f32 *, 0) = first2;
            M2C_FIELD(temp_r0_6, f32 *, 8) = (f32) (h0 * var_s22 * h6);
        } while (var_r5 < arg1);
    }
}
