#include <math.h>
//! 0x001DC2F8 sub_main_001DC2F8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/CtrStream.h"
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


extern "C" s32 sub_main_00133218(int, int);
extern "C" s32 sub_main_001D42E4(u8 *, u8 *, s32);
extern "C" s32 sub_main_001D89A4(s32 *);
extern "C" CtrConnState data_00687B20;



extern s32 data_0062C43C;

extern "C" s32 sub_main_001DC2F8(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    f32 temp_s18;
    f32 var_s16;
    s32 temp_r5;
    s32 temp_s16;
    s32 var_r4;

    var_r4 = arg1;
    temp_r5 = M2C_FIELD(&data_00687B20, s32 *, 0x58);
    temp_s18 = (f32) (arg2 - M2C_FIELD(arg0, s32 *, 8)) - ((f32) M2C_FIELD(arg0, s32 *, 4) * 0.5f);
    temp_s16 = (s32) temp_s18;
    if ((*(u8 *)0x5F63FF == 0) && (*(u8 *)0x5F63FE != 0)) {
        sub_main_00133218(0xF42400, 0);
        *(u8 *)0x5F63FE = 0;
    }
    sp0 = 0;
    sp4 = 0;
    sp8 = 0;
loop_4:
    if (var_r4 >= 0) {
        if ((temp_s16 >= 0) && ((s32) M2C_FIELD(&data_00687B20, s32 *, 0x54) >= temp_s16) && ((s32) M2C_FIELD(&data_00687B20, s32 *, 0x58) >= var_r4)) {
            u32 temp_ip;
            temp_ip = (var_r4 * M2C_FIELD(&data_00687B20, s32 *, 0x54)) + temp_s16;
            if (!(*(s32 *)(M2C_FIELD(&data_00687B20, s32 *, 0x5C) + ((temp_ip >> 5) * 4)) & (1 << (temp_ip & 0x1F)))) {
                goto block_11;
            }
            goto block_13;
        }
block_11:
        if (!((f32) sp4 > ((f32) M2C_FIELD(arg0, s32 *, 4) * 2.0f))) {
            var_r4 -= 1;
            sp4 += 1;
            goto loop_4;
        }
block_13:
        if (!((f32) sp4 > ((f32) M2C_FIELD(arg0, s32 *, 4) * 2.0f))) {
loop_14:
            if ((temp_s16 >= 0) && ((s32) M2C_FIELD(&data_00687B20, s32 *, 0x54) >= temp_s16) && ((s32) M2C_FIELD(&data_00687B20, s32 *, 0x58) >= var_r4)) {
                u32 temp_ip_2;
                temp_ip_2 = (var_r4 * M2C_FIELD(&data_00687B20, s32 *, 0x54)) + temp_s16;
                if ((*(s32 *)(M2C_FIELD(&data_00687B20, s32 *, 0x5C) + ((temp_ip_2 >> 5) * 4)) & (1 << (temp_ip_2 & 0x1F))) && !((f32) sp0 > ((f32) M2C_FIELD(arg0, s32 *, 0) * 2.0f))) {
                    var_r4 -= 1;
                    sp0 += 1;
                    if (var_r4 >= 0) {
                        goto loop_14;
                    }
                }
            }
            if (!((f32) sp0 > ((f32) M2C_FIELD(arg0, s32 *, 0) * 2.0f))) {
                s32 var_r4_2;
                var_r4_2 = arg1 + 1;
loop_25:
                if (var_r4_2 < temp_r5) {
                    if (temp_s16 >= 0) {
                        if (((s32) M2C_FIELD(&data_00687B20, s32 *, 0x54) >= temp_s16) && (var_r4_2 >= 0) && ((s32) M2C_FIELD(&data_00687B20, s32 *, 0x58) >= var_r4_2)) {
                            u32 temp_ip_3;
                            temp_ip_3 = (var_r4_2 * M2C_FIELD(&data_00687B20, s32 *, 0x54)) + temp_s16;
                            if (!(*(s32 *)(M2C_FIELD(&data_00687B20, s32 *, 0x5C) + ((temp_ip_3 >> 5) * 4)) & (1 << (temp_ip_3 & 0x1F)))) {
                                goto block_33;
                            }
                        } else {
                            goto block_33;
                        }
                    } else {
block_33:
                        if (!((f32) sp4 > ((f32) M2C_FIELD(arg0, s32 *, 4) * 2.0f))) {
                            var_r4_2 += 1;
                            sp4 += 1;
                            goto loop_25;
                        }
                    }
                }
                if ((var_r4_2 != temp_r5) && !((f32) sp4 > ((f32) M2C_FIELD(arg0, s32 *, 4) * 2.0f))) {
loop_37:
                    if ((var_r4_2 < temp_r5) && (temp_s16 >= 0)) {
                        if (((s32) M2C_FIELD(&data_00687B20, s32 *, 0x54) >= temp_s16) && (var_r4_2 >= 0) && ((s32) M2C_FIELD(&data_00687B20, s32 *, 0x58) >= var_r4_2)) {
                            u32 temp_ip_4;
                            temp_ip_4 = (var_r4_2 * M2C_FIELD(&data_00687B20, s32 *, 0x54)) + temp_s16;
                            if ((*(s32 *)(M2C_FIELD(&data_00687B20, s32 *, 0x5C) + ((temp_ip_4 >> 5) * 4)) & (1 << (temp_ip_4 & 0x1F))) && !((f32) sp8 > ((f32) M2C_FIELD(arg0, s32 *, 8) * 2.0f))) {
                                var_r4_2 += 1;
                                sp8 += 1;
                                goto loop_37;
                            }
                        }
                    }
                    if (!((f32) sp8 > ((f32) M2C_FIELD(arg0, s32 *, 8) * 2.0f)) && (sub_main_001D89A4(&sp0) != 0)) {
                        var_s16 = (f32) (var_r4_2 - sp8) - ((f32) sp4 * 0.5f);
                    } else {
                        goto block_50;
                    }
                } else {
                    goto block_50;
                }
            } else {
                goto block_50;
            }
        } else {
            goto block_50;
        }
    } else {
block_50:
        var_s16 = -0.0f;
    }
    if ((*(u8 *)0x5F63FF == 0) && (*(u8 *)0x5F63FE != 0)) {
        sub_main_00133218(0xF42400, 0);
        *(u8 *)0x5F63FE = 0;
    }
    M2C_FIELD(arg3, f32 *, 0) = 0.0f;
    M2C_FIELD(arg3, f32 *, 4) = 0.0f;
    M2C_FIELD(arg3, f32 *, 8) = 0.0f;
    M2C_FIELD(arg3, s32 *, 0xC) = 0;
    if (var_s16 != -0.0f) {
        s32 var_r1;
        s32 temp_r3;
        f32 temp_s0;
        var_r1 = 0;
        temp_r3 = M2C_FIELD(M2C_FIELD(&data_0062C43C, u8 **, 0x14), s32 *, 4);
        temp_s0 = (f32) (M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 8)) * 0.33333334f;
        if (temp_r3 > 0) {
      u8 *var_r2;
      s32 var_gt;
      f32 temp_s2;
      f32 temp_s1;
loop_58:
            var_gt = (s32) M2C_FIELD(&data_0062C43C, u8 **, 0x14) > 0;
            if (M2C_FIELD(&data_0062C43C, u8 **, 0x14) != 0) {
                var_gt = temp_r3 > var_r1;
            }
            if (var_gt) {
                var_r2 = M2C_FIELD(M2C_FIELD(&data_0062C43C, u8 **, 0x14), u8 * *, 8) + (var_r1 * 0x10);
            } else {
                var_r2 = 0;
            }
            temp_s1 = M2C_FIELD(var_r2, f32 *, 8);
            if (!(fabsf(var_s16 - M2C_FIELD(var_r2, f32 *, 4)) > temp_s0) && !(fabsf(temp_s18 - M2C_FIELD(var_r2, f32 *, 0)) > temp_s0) && ((temp_s2 = fabsf(temp_s0 - temp_s1), (M2C_BITWISE(s32, temp_s2) <= 0x3F800000)) || (M2C_BITWISE(s32, (temp_s2 / temp_s1)) <= 0x3DCCCCCD))) {
                M2C_FIELD(arg3, f32 *, 0) = temp_s18;
                M2C_FIELD(arg3, f32 *, 4) = var_s16;
                M2C_FIELD(arg3, f32 *, 8) = temp_s0;
                /* Duplicate return node #71. Try simplifying control flow for better match */
                return 0;
            }
            var_r1 += 1;
            if (var_r1 >= temp_r3) {
                goto block_69;
            }
            goto loop_58;
        }
block_69:
        if (!(fabsf(M2C_FIELD(&data_0062C43C, f32 *, 0x10) - temp_s0) >= 1000.0f)) {
            M2C_FIELD(arg3, f32 *, 0) = temp_s18;
            M2C_FIELD(arg3, f32 *, 4) = var_s16;
            M2C_FIELD(arg3, f32 *, 8) = temp_s0;
            sub_main_001D42E4(M2C_FIELD(&data_0062C43C, u8 **, 0x14), arg3, M2C_FIELD(M2C_FIELD(&data_0062C43C, u8 **, 0x14), s32 *, 4));
            return 0;
        }
        /* Duplicate return node #72. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
