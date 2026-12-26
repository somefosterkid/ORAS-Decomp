//! 0x00305C78 sub_main_00305C78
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


extern "C" f32 sub_main_0019BD60(s32);
extern "C" f32 sub_main_004F3E68(f32);
extern "C" f32 sub_main_004F42B0(f32);



static __forceinline bool Ask1(f32 arg_s0_in, f32 arg_s1) {
    if (arg_s1 == arg_s0_in) {
        return true;
    }
    return false;
}

static __forceinline void Step1(u8 *arg1, s32 arg2, s32 var_r7, f32 temp_s17, f32 temp_s18, u16 var_r5, f32 temp_s16_2) {
    u32 temp_r6_2 = M2C_FIELD(arg1, u16 *, 0x1A6) + 1;
    if ((u32) var_r5 < temp_r6_2) {
        do {
            u8 * temp_r4 = (u8 *) (var_r7 + (var_r5 * 0xC));
            M2C_FIELD(temp_r4, f32 *, 0) = (f32) (M2C_FIELD(temp_r4, f32 *, 0) + (temp_s16_2 * sub_main_0019BD60(arg2)));
            M2C_FIELD(temp_r4, f32 *, 4) = (f32) (M2C_FIELD(temp_r4, f32 *, 4) + (temp_s17 * sub_main_0019BD60(arg2)));
            M2C_FIELD(temp_r4, f32 *, 8) = (f32) (M2C_FIELD(temp_r4, f32 *, 8) + (temp_s18 * sub_main_0019BD60(arg2)));
        } while ((u32) var_r5 < temp_r6_2);
    }
}
static __forceinline s32 Step2(u8 *arg1_self, s32 var_r7, s32 temp_r1) {
    s32 var_r0 = 0;
        if (M2C_FIELD((arg1_self + temp_r1), u8 *, 0xD1) == 0) {
            var_r7 = 0;
        } else {
            if (M2C_FIELD(arg1_self, u8 *, 0xD0) != 0) {
                var_r0 = 1;
            }
            var_r7 = M2C_FIELD((arg1_self + (temp_r1 * 8) + (var_r0 * 4)), s32 *, 0xE4);
        }
    return var_r7;
}
static __forceinline void Step3(u8 *arg0, u8 *arg1, s32 arg2, f32 arg_s0, f32 arg_s1, u8 *arg1_self, u8 *arg1_self_self) {
    f32 arg_s0_in = arg_s0;
    s32 var_r7;
    s32 *var_sb;
    if (!Ask1(arg_s0_in, arg_s1)) {
        s32 var_r1 = 0;
        if (M2C_FIELD(arg1_self_self, u8 *, 0xDB) == 0) {
            var_sb = 0;
        } else {
            if (M2C_FIELD(arg1_self_self, u8 *, 0xD0) != 0) {
                var_r1 = 1;
            }
            u8 *arg1_50 = arg1_self_self + 0x50;
            var_sb = M2C_FIELD((arg1_50 + 0x50 + (var_r1 * 4)), s32 **, 0x94);
        }
        if ((M2C_FIELD(arg1_self_self, u8 *, 0xDC) == 0) && (M2C_FIELD(arg1_self_self, s32 **, 0x13C) != 0)) {
        }
        s32 temp_r1 = M2C_FIELD(arg0, s32 *, 8);
        var_r7 = Step2(arg1_self, var_r7, temp_r1);
        f32 temp_s16 = sub_main_004F42B0(arg_s0_in);
        f32 arg_s1_in = arg_s1;
        f32 arg3_0 = arg_s1_in;
        f32 temp_s0 = (temp_s16 - sub_main_004F3E68(arg3_0)) + 1.0f;
        if (temp_s0 > 0.0f) {
            s32 temp_r6 = M2C_FIELD(arg0, s32 *, 0x1C);
            f32 temp_s3 = M2C_FIELD(((u8 *) (arg0 + 0x10)), f32 *, 8);
            f32 temp_s1 = M2C_FIELD(arg0, f32 *, 0x10);
            f32 temp_s1_c = temp_s1;
            f32 temp_s2 = M2C_FIELD(((u8 *) (arg0 + 0x10)), f32 *, 4);
            if (temp_r6 <= 1) {
                f32 temp_s17 = temp_s2 * temp_s0;
                f32 temp_s18 = temp_s3 * temp_s0;
                u16 var_r5 = M2C_FIELD(arg1_self_self, u16 *, 0x1A4);
                f32 temp_s16_2 = temp_s1_c * temp_s0;
                Step1(arg1, arg2, var_r7, temp_s17, temp_s18, var_r5, temp_s16_2);
            } else {
                f32 temp_s20 = temp_s1_c * temp_s0;
                f32 temp_s21 = temp_s2 * temp_s0;
                f32 temp_s18b = temp_s3 * temp_s0;
                s32 var_r4 = M2C_FIELD(arg1_self_self, u16 *, 0x1A4);
                u32 temp_r8 = M2C_FIELD(arg1_self_self, u16 *, 0x1A6) + 1;
                if ((u32) var_r4 < temp_r8) {
                    do {
                        f32 temp_s0_2 = *(f32 *) &var_sb[var_r4];
                        f32 div0 = (arg_s0_in - temp_s0_2) / (f32) temp_r6;
                        f32 div1 = (arg_s1_in - temp_s0_2) / (f32) temp_r6;
                        f32 temp_s24 = sub_main_004F42B0(div0);
                        f32 temp_s16_3 = (temp_s24 - sub_main_004F3E68(div1)) + 1.0f;
                        if (temp_s16_3 > 0.0f) {
                            M2C_FIELD(((u8 *) (var_r7 + (var_r4 * 0xC))), f32 *, 0) = (f32) (M2C_FIELD(((u8 *) (var_r7 + (var_r4 * 0xC))), f32 *, 0) + (temp_s20 * (sub_main_0019BD60(arg2) * temp_s16_3)));
                            M2C_FIELD(((u8 *) (var_r7 + (var_r4 * 0xC))), f32 *, 4) = (f32) (M2C_FIELD(((u8 *) (var_r7 + (var_r4 * 0xC))), f32 *, 4) + (temp_s21 * (sub_main_0019BD60(arg2) * temp_s16_3)));
                            M2C_FIELD(((u8 *) (var_r7 + (var_r4 * 0xC))), f32 *, 8) = (f32) (M2C_FIELD(((u8 *) (var_r7 + (var_r4 * 0xC))), f32 *, 8) + (temp_s18b * (sub_main_0019BD60(arg2) * temp_s16_3)));
                        }
                        var_r4 += 1;
                    } while ((u32) var_r4 < temp_r8);
                }
            }
        }
    }
}
extern "C" void sub_main_00305C78(s32 unused, u8 *arg0, u8 *arg1, s32 arg2, f32 arg_s0, f32 arg_s1) {
    u8 * arg1_self = arg1;
    u8 * arg1_self_self = arg1_self;
    Step3(arg0, arg1, arg2, arg_s0, arg_s1, arg1_self, arg1_self_self);
}
