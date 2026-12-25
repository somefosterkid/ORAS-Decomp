//@flags: fpreg
#include <math.h>
//! 0x001DAA88 sub_main_001DAA88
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


extern "C" s32 sub_main_00102D02(...);
extern "C" s32 sub_main_00133218(int, int);
extern "C" s32 sub_main_001D42E4(...);
extern "C" s32 sub_main_001DA72C(u8 *, s32, s32, s32);
extern "C" f32 sub_main_004F34B0(...);





extern s32 sub_main_001D5A1C;

extern "C" s32 sub_main_001DAA88(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_2_c;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s0_5;
    f32 temp_s0_6;
    f32 temp_s19;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s1_4;
    f32 temp_s1_5;
    f32 temp_s1_6;
    f32 temp_s1_7;
    f32 temp_s2;
    f32 temp_s2_2;
    f32 temp_s2_3;
    f32 temp_s2_4;
    f32 temp_s2_5;
    f32 temp_s3;
    f32 temp_s3_2;
    f32 temp_s3_3;
    f32 temp_s3_4;
    f32 temp_s4;
    f32 temp_s5;
    f32 var_s0;
    f32 var_s16;
    f32 var_s17;
    f32 var_s18;
    s32 temp_ip;
    s32 temp_r4;
    s32 var_fp;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    s32 var_r8;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;

    var_r8 = 0;
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if ((*(u8 *)0x5F63FF == 0) && (*(u8 *)0x5F63FE != 0)) {
        sub_main_00133218(0xF42400, 0);
        *(u8 *)0x5F63FE = 0;
    }
    sub_main_00102D02(M2C_FIELD(arg0, u8 **, 8), temp_r4, 0x10, &sub_main_001D5A1C);
    temp_ip = temp_r4 + 1;
    var_r0 = 1;
    if (temp_ip > 1) {
        temp_r3 = M2C_FIELD(arg0, u8 **, 8);
loop_6:
        if ((s32) *(temp_r3 + ((var_r8 * 0x10) + 0xC)) >= 1) {
            var_r0 += 1;
            var_r8 += 1;
            if (temp_ip > var_r0) {
                goto loop_6;
            }
        }
        if (var_r8 < 3) {
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return 0;
        }
        if (var_r8 > 3) {
            sub_main_001DA72C(arg0, var_r8, arg2, arg3);
            temp_r1 = M2C_FIELD(arg0, u8 **, 8);
            temp_s1 = M2C_FIELD(temp_r1, f32 *, 0x18);
            temp_s0 = M2C_FIELD(temp_r1, f32 *, 8);
            temp_s2 = M2C_FIELD(temp_r1, f32 *, 0x28);
            temp_s3 = fabsf(temp_s0 - temp_s1);
            temp_s4 = fabsf(temp_s1 - temp_s2);
            temp_s5 = fabsf(temp_s0 - temp_s2);
            if (!(temp_s4 > temp_s3) && !(temp_s4 > temp_s5)) {
                var_s17 = (temp_s1 + temp_s2) * 0.5f;
                var_s18 = var_s17 * 0.3f;
                if (fabsf(temp_s0 - var_s17) > var_s18) {
                    var_fp = 1;
                    sp0 = 2;
                    goto block_25;
                }
                goto block_39;
            }
            if (!(temp_s5 > temp_s3) && !(temp_s5 > temp_s4)) {
                var_s17 = (temp_s0 + temp_s2) * 0.5f;
                var_s18 = var_s17 * 0.3f;
                if (fabsf(temp_s1 - var_s17) > var_s18) {
                    var_fp = 0;
                    var_r0_2 = 2;
                    goto block_24;
                }
                goto block_39;
            }
            if (!(temp_s3 > temp_s5) && !(temp_s3 > temp_s4)) {
                var_s17 = (temp_s0 + temp_s1) * 0.5f;
                var_s18 = var_s17 * 0.3f;
                if (fabsf(temp_s2 - var_s17) > var_s18) {
                    var_fp = 0;
                    var_r0_2 = 1;
block_24:
                    sp0 = var_r0_2;
block_25:
                    var_r4 = 3;
                    sub_main_001D42E4(arg1, temp_r1 + (var_fp * 0x10), M2C_FIELD(arg1, s32 *, 4));
                    sub_main_001D42E4(arg1, M2C_FIELD(arg0, u8 **, 8) + (sp0 * 0x10), M2C_FIELD(arg1, s32 *, 4));
loop_26:
                    temp_r0 = M2C_FIELD(arg0, u8 **, 8);
                    if (!(fabsf(*((var_r4 * 0x10) + 8 + temp_r0) - var_s17) >= var_s18)) {
                        temp_r5 = temp_r0 + (var_fp * 0x10);
                        temp_s0_2 = M2C_FIELD(temp_r5, f32 *, 0);
                        temp_s0_2_c = temp_s0_2;
                        temp_r7 = temp_r0 + (var_r4 * 0x10);
                        temp_s1_2 = M2C_FIELD(temp_r5, f32 *, 4);
                        temp_r6 = temp_r0 + (sp0 * 0x10);
                        temp_s3_2 = M2C_FIELD(temp_r7, f32 *, 0) - temp_s0_2_c;
                        temp_s2_2 = M2C_FIELD(temp_r6, f32 *, 0) - temp_s0_2_c;
                        temp_s0_3 = M2C_FIELD(temp_r6, f32 *, 4) - temp_s1_2;
                        temp_s1_3 = M2C_FIELD(temp_r7, f32 *, 4) - temp_s1_2;
                        var_s16 = sub_main_004F34B0(((temp_s2_2 * temp_s3_2) + (temp_s0_3 * temp_s1_3)) / (sqrtf((temp_s2_2 * temp_s2_2) + (temp_s0_3 * temp_s0_3)) * sqrtf((temp_s3_2 * temp_s3_2) + (temp_s1_3 * temp_s1_3))));
                        temp_s0_4 = M2C_FIELD(temp_r6, f32 *, 0);
                        temp_s1_4 = M2C_FIELD(temp_r6, f32 *, 4);
                        temp_s2_3 = M2C_FIELD(temp_r5, f32 *, 0) - temp_s0_4;
                        temp_s3_3 = M2C_FIELD(temp_r7, f32 *, 0) - temp_s0_4;
                        temp_s0_5 = M2C_FIELD(temp_r5, f32 *, 4) - temp_s1_4;
                        temp_s1_5 = M2C_FIELD(temp_r7, f32 *, 4) - temp_s1_4;
                        temp_s1_6 = M2C_FIELD(temp_r7, f32 *, 0);
                        temp_s19 = sub_main_004F34B0(((temp_s2_3 * temp_s3_3) + (temp_s0_5 * temp_s1_5)) / (sqrtf((temp_s2_3 * temp_s2_3) + (temp_s0_5 * temp_s0_5)) * sqrtf((temp_s3_3 * temp_s3_3) + (temp_s1_5 * temp_s1_5))));
                        temp_s2_4 = M2C_FIELD(temp_r7, f32 *, 4);
                        temp_s0_6 = M2C_FIELD(temp_r5, f32 *, 0) - temp_s1_6;
                        temp_s3_4 = M2C_FIELD(temp_r6, f32 *, 0) - temp_s1_6;
                        temp_s1_7 = M2C_FIELD(temp_r5, f32 *, 4) - temp_s2_4;
                        temp_s2_5 = M2C_FIELD(temp_r6, f32 *, 4) - temp_s2_4;
                        var_s0 = sub_main_004F34B0(((temp_s0_6 * temp_s3_4) + (temp_s1_7 * temp_s2_5)) / (sqrtf((temp_s0_6 * temp_s0_6) + (temp_s1_7 * temp_s1_7)) * sqrtf((temp_s3_4 * temp_s3_4) + (temp_s2_5 * temp_s2_5))));
                        if (!(var_s16 > temp_s19)) {
                            var_s16 = temp_s19;
                        }
                        if (!(var_s0 > var_s16)) {
                            var_s0 = var_s16;
                        }
                        if (M2C_BITWISE(s32, fabsf(var_s0 - 1.5707964f)) < 0x3E65C8FA) {
                            sub_main_001D42E4(arg1, M2C_FIELD(arg0, u8 **, 8) + (var_r4 * 0x10), M2C_FIELD(arg1, s32 *, 4));
                        } else {
                            goto block_40;
                        }
                    } else {
block_40:
                        var_r4 += 1;
                        if (var_r4 >= var_r8) {
                            goto block_41;
                        }
                        goto loop_26;
                    }
                } else {
                    goto block_39;
                }
            } else {
block_39:
                sub_main_001D42E4(arg1, temp_r1, M2C_FIELD(arg1, s32 *, 4));
                sub_main_001D42E4(arg1, M2C_FIELD(arg0, u8 **, 8) + 0x10, M2C_FIELD(arg1, s32 *, 4));
                goto block_41;
            }
        } else {
            sub_main_001D42E4(arg1, temp_r3, M2C_FIELD(arg1, s32 *, 4));
            sub_main_001D42E4(arg1, M2C_FIELD(arg0, u8 **, 8) + 0x10, M2C_FIELD(arg1, s32 *, 4));
block_41:
            sub_main_001D42E4(arg1, M2C_FIELD(arg0, u8 **, 8) + 0x20, M2C_FIELD(arg1, s32 *, 4));
        }
        return 1;
    }
    return 0;
}
