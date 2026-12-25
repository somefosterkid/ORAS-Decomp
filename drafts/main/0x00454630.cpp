//@flags: fpreg
//! 0x00454630 sub_main_00454630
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


extern "C" u8 *_Z12sub_0014E380v(...);
extern "C" s8 _Z14Btl_Call139A34Pvjj(...);
extern "C" s32 _ZdaPv(...);
extern "C" s32 _ZnajP13Unk_main_Heapj(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_0014EA9C(u32 a, u32 b, u32 c);
extern "C" u8 **sub_main_0011CA2C(s32, u8 **, int, int);
extern "C" u8 **sub_main_0011EAF4(s32, s32, int, u8 **);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" s32 sub_main_00128E4C(u8 **, int, u8 **);
extern "C" u8 **sub_main_0012BB4C(...);
extern "C" u8 **sub_main_0012BF74(...);
extern "C" s32 sub_main_0012FF84(...);
extern "C" s32 sub_main_0013FA78(int, u8 **, int);
extern "C" s32 sub_main_001687AC(u16, int, u8 **);
extern "C" s32 sub_main_0016B6D4(u8 **, int);
extern "C" s32 sub_main_00454D2C(void);
extern "C" s32 sub_main_00454E28(void);
extern "C" s32 sub_main_00454F20(void);
extern "C" s32 sub_main_00454F44(void);
extern "C" s32 sub_main_00454F64(u8 **);
extern "C" s32 sub_main_00454F74(void);
/* Warning: missing "bx $lr" in last block of sub_main_00454630 (.L454A30). */























extern "C" s32 sub_main_00454630(u16 *arg0, s32 arg1, s32 arg2, u32 arg3, u8 **arg4) {
    u8 **sp0;
    u8 **sp4;
    u8 **sp8;
    s32 spC;
    s32 sp10;
    u8 *sp14;
    s32 sp18;
    s32 temp_r0;
    s32 temp_r0_14;
    s32 temp_r0_16;
    s32 temp_r0_20;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r1_3;
    s32 temp_r4;
    s32 temp_sb;
    s32 var_hi;
    s32 var_hi_2;
    s32 var_r5;
    u16 temp_r0_19;
    u16 temp_r1_2;
    u16 temp_r7;
    u16 var_r1;
    u16 var_r6;
    u32 var_r1_2;
    u32 var_r4;
    u8 temp_r0_18;
    u8 temp_r1;
    u8 temp_sb_2;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_15;
    u8 **temp_r0_17;
    u8 **temp_r0_4;
    u8 **temp_r0_7;
    u8 **temp_r0_9;
    u8 **temp_r8;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r2;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r8_2;
    u8 *var_r0;




    temp_r0 = _ZnajP13Unk_main_Heapj(arg3 * 0x18, arg4, 1);
    spC = temp_r0;
    if (temp_r0 != 0) {
        temp_r0_2 = sub_main_0013FA78(0x28, arg4, 1);
        if ((temp_r0_2 != 0) && (temp_r0_3 = sub_main_0011FCC4(8), sp0 = (u8 **)1, sp4 = (u8 **)5, temp_r0_4 = sub_main_0011EAF4(temp_r0_2, temp_r0_3, 0x16, arg4), (temp_r0_4 != 0))) {
            temp_r0_5 = sub_main_0013FA78(0x28, arg4, 1);
            if ((temp_r0_5 != 0) && (temp_r0_6 = sub_main_0011FCC4(8), sp0 = (u8 **)1, sp4 = (u8 **)5, temp_r0_7 = sub_main_0011EAF4(temp_r0_5, temp_r0_6, 0x15, arg4), sp0 = temp_r0_7, (temp_r0_7 != 0))) {
                temp_r0_8 = sub_main_0013FA78(0x78, arg4, 1);
                if ((temp_r0_8 != 0) && (temp_r0_9 = sub_main_0011CA2C(temp_r0_8, arg4, 0x24, 5), sp4 = temp_r0_9, (temp_r0_9 != 0))) {
                    var_r4 = 0;
                    if (arg3 > 0U) {
                        do {
                            var_r6 = arg0[var_r4];
                            var_hi = (u32) var_r6 > 0U;
                            if (var_r6 != 0) {
                                var_hi = (u32) var_r6 < 0x3B6U;
                            }
                            if (!var_hi) {
                                sub_00126174(0, 0, 0);
                                var_r6 = 1;
                            }
                            temp_r8 = (u8 **) (spC + (var_r4 * 0x18));
                            sub_main_00128E4C(sp4, (s32) var_r6, temp_r8);
                            M2C_FIELD(M2C_FIELD((arg1 + (var_r4 * 4)), u8 **, 0), s32 *, 8) = (s32) var_r6;
                            M2C_FIELD(M2C_FIELD((arg1 + (var_r4 * 4)), u8 **, 0), s32 *, 0xC) = (s32) M2C_FIELD(temp_r8, s32 *, 0x10);
                            sp8 = sp0;
                            temp_r7 = M2C_FIELD(temp_r8, u16 *, 2);
                            temp_r5 = M2C_FIELD((arg1 + (var_r4 * 4)), u8 **, 0);
                            M2C_FIELD(temp_r5, u16 *, 0x12) = temp_r7;
                            temp_sb = M2C_FIELD(M2C_FIELD(_Z12sub_0014E380v(), u8 **, 0x1C), s32 *, 8);
                            if ((u32) temp_r7 < 0x118U) {
                                var_r0 = (u8 *) (temp_sb + (temp_r7 * 0x14) + 0x10);
                            } else {
                                sub_00126174(0, 0, 0);
                                var_r0 = (u8 *) (temp_sb + 0x10);
                            }
                            temp_r0_10 = M2C_FIELD(temp_r5, u8 **, 0x30);
                            M2C_FIELD(temp_r0_10, s32 *, 0) = (s32) M2C_FIELD(var_r0, s32 *, 0);
                            M2C_FIELD(temp_r0_10, s32 *, 4) = (s32) M2C_FIELD(var_r0, s32 *, 4);
                            M2C_FIELD(temp_r0_10, s32 *, 8) = (s32) M2C_FIELD(var_r0, s32 *, 8);
                            M2C_FIELD(temp_r0_10, s32 *, 0xC) = (s32) M2C_FIELD(var_r0, s32 *, 0xC);
                            M2C_FIELD(temp_r0_10, s32 *, 0x10) = (s32) M2C_FIELD(var_r0, s32 *, 0x10);
                            temp_r0_11 = M2C_FIELD(temp_r5, u8 **, 0x30);
                            M2C_FIELD(temp_r5, u8 *, 0x14) = (u8) M2C_FIELD(temp_r0_11, u8 *, 5);
                            temp_r1 = (M2C_FIELD(temp_r5, u8 *, 0x15) & ~0xF) | ((u32) ((u8) M2C_FIELD(temp_r0_11, s32 *, 4) << 0x1A) >> 0x1E);
                            M2C_FIELD(temp_r5, u8 *, 0x15) = temp_r1;
                            M2C_FIELD(temp_r5, u8 *, 0x15) = (u8) ((temp_r1 & ~0xF0) | (0xF0 & (((u8) M2C_FIELD(temp_r0_11, s32 *, 4) >> 6) * 0x10)));
                            M2C_FIELD(temp_r5, u8 *, 0x10) = (u8) M2C_FIELD(temp_r0_11, u8 *, 6);
                            M2C_FIELD(temp_r5, s8 *, 0x16) = _Z14Btl_Call139A34Pvjj(sp8, temp_r7, M2C_FIELD(temp_r5, s32 *, 0x2C));
                            _Z14Btl_Call139A34Pvjj(temp_r0_4, var_r6, M2C_FIELD(M2C_FIELD((arg1 + (var_r4 * 4)), u8 **, 0), s32 *, 0x28));
                            M2C_FIELD(M2C_FIELD((arg1 + (var_r4 * 4)), u8 **, 0), u8 *, 0x17) = (u8) M2C_FIELD(temp_r8, u8 *, 0x15);
                            sub_main_0012FF84(M2C_FIELD((arg1 + (var_r4 * 4)), s32 *, 0) + 0x18, ((u8 **) &M2C_FIELD(temp_r8, u8 *, 8)));
                            var_r4 += 1;
                        } while (arg3 > var_r4);
                        if (sp4 != 0) {
                            goto block_23;
                        }
                    } else {
block_23:
                        M2C_FIELD(*sp4, s32 (**)(u8 **), 4)(sp4);
                    }
                    if (sp0 != 0) {
                        M2C_FIELD(*sp0, s32 (**)(u8 **), 4)(sp0);
                    }
                    if (temp_r0_4 != 0) {
                        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
                    }
                    temp_r0_12 = M2C_FIELD(*arg4, u8 **(**)(u8 **), 0x34)(arg4);
                    temp_r4 = 0 - M2C_FIELD(*temp_r0_12, s32 (**)(u8 **), 0x1C)(temp_r0_12);
                    temp_r0_13 = sub_main_0012BB4C(M2C_FIELD(*arg4, s32 (**)(u8 **), 0x34)(arg4), 0x6C, temp_r4);
                    sp0 = temp_r0_13;
                    if (temp_r0_13 != 0) {
                        temp_r0_14 = sub_main_0013FA78(0xC, arg4, 1);
                        if ((temp_r0_14 != 0) && (temp_r0_15 = sub_main_0012BF74(temp_r0_14, M2C_FIELD(*arg4, s32 (**)(u8 **), 0x34)(arg4)), sp4 = temp_r0_15, (temp_r0_15 != 0))) {
                            temp_r0_16 = sub_main_0013FA78(0x78, arg4, 1);
                            if ((temp_r0_16 != 0) && (temp_r0_17 = sub_main_0011CA2C(temp_r0_16, arg4, 0x26, 5), sp8 = temp_r0_17, (temp_r0_17 != 0))) {
                                sp10 = 0;
                                if (arg3 <= 0U) {
                                    return sub_main_00454F44();
                                }
                                var_r1 = *arg0;
                                var_hi_2 = (u32) var_r1 > 0U;
                                if (var_r1 != 0) {
                                    var_hi_2 = (u32) var_r1 < 0x3B6U;
                                }
                                if (!var_hi_2) {
                                    sub_00126174(0, 0, 0);
                                    var_r1 = 1;
                                }
                                sp14 = M2C_FIELD(M2C_FIELD((arg1 + (sp10 * 4)), u8 **, 0), u8 **, 0x30);
                                sub_main_00128E4C(sp8, (s32) var_r1, sp0);
                                temp_r8_2 = (u8 *) (spC + (sp10 * 0x18));
                                temp_r0_18 = M2C_FIELD(temp_r8_2, u8 *, 0);
                                switch (temp_r0_18) { /* switch 1; irregular */
                                case 2:             /* switch 1 */
                                    return sub_main_00454D2C();
                                case 3:             /* switch 1 */
                                    return sub_main_00454E28();
                                default:            /* switch 1 */
                                    sub_00126174(0, 0, 0);
                                    return sub_main_00454F20();
                                case 0:             /* switch 1 */
                                    var_r5 = 0;
                                    sp18 = arg2 + (sp10 * 0x48);
                                    if ((s32) M2C_FIELD(temp_r8_2, u8 *, 7) <= 0) {
                                        return sub_main_00454F20();
                                    }
                                    do {
                                        temp_r2 = (u8 *) (((u8 **) &M2C_FIELD(sp0, u8 *, (var_r5 * 8))));
                                        temp_r4_2 = (u8 *) (sp18 + (var_r5 * 0xC));
                                        temp_r1_2 = M2C_FIELD(temp_r2, u16 *, 6);
                                        temp_r0_19 = M2C_FIELD(temp_r2, u16 *, 4);
                                        temp_sb_2 = M2C_FIELD(temp_r2, u8 *, 1);
                                        sub_main_001687AC(temp_r0_19, (u8) temp_r1_2, sp4);
                                        temp_r0_20 = sub_main_0016B6D4(sp4, 0x14);
                                        switch (temp_r0_20) { /* switch 2; irregular */
                                        case 0xFF:  /* switch 2 */
                                            var_r1_2 = 2;
                                            break;
                                        default:    /* switch 2 */
                                            temp_r1_3 = temp_sb_2 & 0xF;
                                            if (temp_r1_3 != 1) {
                                                if (temp_r1_3 != 2) {
                                                    if (temp_r0_20 <= 0x78) {
                                                        goto block_58;
                                                    }
                                                    if (temp_r0_20 >= 0x88) {
                                                        goto block_60;
                                                    }
                                                    var_r1_2 = (u32) (M2C_FIELD(sp14, u8 *, 4) << 0x1A) >> 0x1E;
                                                } else {
                                                case 0xFE: /* switch 2 */
block_60:
                                                    var_r1_2 = 1;
                                                }
                                            } else {
                                            case 0x0: /* switch 2 */
block_58:
                                                var_r1_2 = 0;
                                            }
                                            break;
                                        }
                                        M2C_FIELD(temp_r4_2, u16 *, 0) = temp_r0_19;
                                        M2C_FIELD(temp_r4_2, u8 *, 2) = (u8) temp_r1_2;
                                        M2C_FIELD(temp_r4_2, s8 *, 3) = (s8) var_r1_2;
                                        M2C_FIELD(temp_r4_2, s8 *, 4) = 0;
                                        M2C_FIELD(temp_r4_2, s8 *, 5) = 0;
                                        M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
                                        var_r5 += 1;
                                    } while ((s32) M2C_FIELD(temp_r8_2, u8 *, 7) > var_r5);
                                    return sub_main_00454F20();
                                case 1:             /* switch 1 */
                                    return sp10 * 9;
                                }
                            } else {
                                sub_00126174(0, 0, 0);
                                return sub_main_00454F64(sp4);
                            }
                        } else {
                            sub_00126174(0, 0, 0);
                            return sub_main_00454F74();
                        }
                    } else {
                        /* Duplicate return node #46. Try simplifying control flow for better match */
                        sub_00126174(0, 0, 0);
                        return _ZdaPv(spC);
                    }
                } else {
                    sub_00126174(0, 0, 0);
                    M2C_FIELD(*sp0, s32 (**)(u8 **), 4)(sp0);
                    /* Duplicate return node #18. Try simplifying control flow for better match */
                    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
                    return _ZdaPv(spC);
                }
            } else {
                sub_00126174(0, 0, 0);
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
                return _ZdaPv(spC);
            }
        } else {
            sub_00126174(0, 0, 0);
            return _ZdaPv(spC);
        }
    } else {
        return sub_0014EA9C(0, 0, 0);
    }
}
