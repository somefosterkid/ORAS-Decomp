//@flags: fpreg
//! 0x0038D658 sub_main_0038D658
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


extern "C" s32 sub_main_0054D4AC(...);

extern "C" void sub_main_0038D658(u8 *arg0, u8 *arg1) {
    u8 *sp18;
    u8 *sp1C;
    s32 sp30;
    u8 **sp38;
    s16 temp_r0_4;
    s32 temp_fp;
    s32 temp_fp_2;
    s32 temp_r0_12;
    s32 temp_r0_7;
    u8 *temp_r1;
    s32 temp_sl;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_sb;
    s32 var_sb_2;
    u32 var_r0_3;
    u8 **temp_r0_14;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 **var_r0_2;
    u8 **var_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1_2;
    u8 *temp_r1_2_c;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r8;
    u8 * h0 = M2C_FIELD(arg1, u8 **, 0x10);
    u8 *temp_r8_2;
    u8 *var_r0;
    temp_r0 = h0;
    temp_r1 = temp_r0 + 0xC;
    sp1C = temp_r1;
    {
        u8 * rc = M2C_FIELD(temp_r0, u8 **, 0x20);
        u8 * h2 = rc;
        var_r0 = h2;
    }
    sp18 = var_r0;
    if (var_r0 != temp_r1) {
        s32 temp_sl_2;
        u8 *sp3C;
        u32 sp40;
        do {
            sp3C = var_r0;
            s32 val = M2C_FIELD(var_r0, s32 *, 4);
            if (val & 2) {
                temp_r0_2 = M2C_FIELD(sp3C, u8 ***, 0);
                if (M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x18)(temp_r0_2) != 0) {
                    temp_r0_3 = M2C_FIELD(sp3C, u8 ***, 0);
                    if (M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x20)(temp_r0_3) != 0) {
                        temp_r0_4 = M2C_FIELD(sp3C, s16 *, 8);
                        sp38 = M2C_FIELD(sp3C, u8 ***, 0);
                        if ((s32) temp_r0_4 >= 0) {
                            temp_r8 = M2C_FIELD(arg0, u8 * *, 0x30) + (temp_r0_4 * 0xC);
                            if (M2C_FIELD(temp_r8, s32 *, 8) & 1) {
                                var_r6 = 0;
                                temp_r0_5 = M2C_FIELD(sp38, u8 **, 0x88);
                                temp_sl = (s32) (M2C_FIELD(temp_r0_5, s32 *, 8) - M2C_FIELD(temp_r0_5, s32 *, 4)) >> 2;
                                if (temp_sl > 0) {
                                    var_sb = 0;
loop_9:
                                    ;
                                    temp_r0_6 = M2C_FIELD(sp38, u8 **, 0x88);
                                    temp_r0_7 = M2C_FIELD(temp_r0_6, s32 *, 4);
                                    u32 h1 = (s32) (M2C_FIELD(temp_r0_6, s32 *, 8) - temp_r0_7) >> 2;
                                    if ((s32) (h1) > var_r6) {
                                        var_sb = M2C_FIELD((temp_r0_7 + (var_r6 * 4)), s32 *, 0);
                                    }
loop_11:
                                    ;
                                    temp_r0_8 = M2C_FIELD(temp_r8, u8 ***, 4);
                                    temp_r4 = M2C_FIELD(arg0, u8 **, 0x40);
                                    sp30 = M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 0x54)(temp_r0_8);
                                    temp_r5 = M2C_FIELD(arg0, u8 **, 0x3C);
                                    temp_r2 = M2C_FIELD(temp_r8, u8 **, 0);
                                    temp_r0_9 = M2C_FIELD(temp_r5, u8 ***, 0x14);
                                    temp_fp = M2C_FIELD(temp_r2, s32 *, 4);
                                    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x28), f32 *, 4) = (f32) M2C_FIELD(temp_r2, f32 *, 8);
                                    M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, u8), 0x10)(temp_r0_9, M2C_FIELD(temp_r4, u8 *, 0x2D));
                                    var_r0_2 = M2C_FIELD(temp_r5, u8 ***, 0x14);
                                    if (var_r0_2 != 0) {
                                        var_r0_2 = M2C_FIELD(*var_r0_2, u8 **(**)(u8 **), 0xC)(var_r0_2);
                                    }
                                    s32 temp_fp_in = temp_fp;
                                    s32 var_sb_in = var_sb;
                                    sub_main_0054D4AC(M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 0x10), temp_fp_in, var_sb_in, sp30, 0, 1, (s32) M2C_FIELD(temp_r4, u8 *, 0x2C), var_r0_2, M2C_FIELD(temp_r4, u8 **, 0x28));
                                    var_r6 += 1;
                                    if (var_r6 < temp_sl) {
                                        var_sb = 0;
                                        if (var_r6 >= 0) {
                                            goto loop_9;
                                        }
                                        goto loop_11;
                                    }
                                }
                            }
                        } else if (temp_r0_4 == -2) {
                            var_r0_3 = 0;
                            sp40 = 0;
                            if ((s32) M2C_FIELD(arg0, s16 *, 0x20) > 0) {
                                do {
                                    temp_r1_2 = M2C_FIELD(sp3C, u8 **, 0xC);
                                    temp_r1_2_c = temp_r1_2;
                                    temp_r8_2 = M2C_FIELD(arg0, u8 * *, 0x30) + (var_r0_3 * 0xC);
                                    if (((u32) M2C_FIELD(temp_r1_2_c, u32 *, 0) > var_r0_3) && (((u8) M2C_FIELD((M2C_FIELD(temp_r1_2_c, s32 *, 4) + (var_r0_3 >> 3)), u8 *, 0) >> (var_r0_3 & 7)) & 1) && (M2C_FIELD(temp_r8_2, s32 *, 8) & 1)) {
                                        var_r6_2 = 0;
                                        temp_r0_10 = M2C_FIELD(sp38, u8 **, 0x88);
                                        temp_sl_2 = (s32) (M2C_FIELD(temp_r0_10, s32 *, 8) - M2C_FIELD(temp_r0_10, s32 *, 4)) >> 2;
                                        if (temp_sl_2 > 0) {
                                            var_sb_2 = 0;
loop_24:
                                            ;
                                            temp_r0_11 = M2C_FIELD(sp38, u8 **, 0x88);
                                            temp_r0_12 = M2C_FIELD(temp_r0_11, s32 *, 4);
                                            if ((s32) ((s32) (M2C_FIELD(temp_r0_11, s32 *, 8) - temp_r0_12) >> 2) > var_r6_2) {
                                                var_sb_2 = M2C_FIELD((temp_r0_12 + (var_r6_2 * 4)), s32 *, 0);
                                            }
loop_26:
                                            ;
                                            temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x40);
                                            s32 var_sb_2_in = var_sb_2;
                                            sp30 = M2C_FIELD(*M2C_FIELD(temp_r8_2, u8 ***, 4), s32 (**)(u8 **), 0x54)(M2C_FIELD(temp_r8_2, u8 ***, 4));
                                            temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x3C);
                                            temp_r0_14 = M2C_FIELD(temp_r5_2, u8 ***, 0x14);
                                            temp_fp_2 = M2C_FIELD(M2C_FIELD(temp_r8_2, u8 **, 0), s32 *, 4);
                                            M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0x28), f32 *, 4) = (f32) M2C_FIELD(M2C_FIELD(temp_r8_2, u8 **, 0), f32 *, 8);
                                            M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, u8), 0x10)(temp_r0_14, M2C_FIELD(temp_r4_2, u8 *, 0x2D));
                                            var_r0_4 = M2C_FIELD(temp_r5_2, u8 ***, 0x14);
                                            if (var_r0_4 != 0) {
                                                var_r0_4 = M2C_FIELD(*var_r0_4, u8 **(**)(u8 **), 0xC)(var_r0_4);
                                            }
                                            sub_main_0054D4AC(M2C_FIELD(temp_r5_2, s32 *, 0xC), M2C_FIELD(temp_r5_2, s32 *, 0x10), temp_fp_2, var_sb_2_in, sp30, 0, 1, (s32) M2C_FIELD(temp_r4_2, u8 *, 0x2C), var_r0_4, M2C_FIELD(temp_r4_2, u8 **, 0x28));
                                            var_r6_2 += 1;
                                            if (var_r6_2 < temp_sl_2) {
                                                var_sb_2 = 0;
                                                if (var_r6_2 >= 0) {
                                                    goto loop_24;
                                                }
                                                goto loop_26;
                                            }
                                        }
                                    }
                                    var_r0_3 = (u32) (s16) (sp40 + 1);
                                    sp40 = var_r0_3;
                                } while ((s32) var_r0_3 < (s32) M2C_FIELD(arg0, s16 *, 0x20));
                            }
                        }
                    }
                }
                var_r0 = M2C_FIELD(sp18, u8 **, 0x14);
                sp18 = var_r0;
            } else {
                var_r0 = M2C_FIELD(sp18, u8 **, 0x14);
                sp18 = var_r0;
            }
        } while (var_r0 != sp1C);
    }
}
