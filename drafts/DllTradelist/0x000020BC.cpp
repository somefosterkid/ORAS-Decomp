//! DllTradelist:0x000020BC sub_DllTradelist_000020BC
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


extern "C" s32 sub_DllTradelist_000001C0(s32);
extern "C" s32 sub_DllTradelist_00000338(s32, int);
extern "C" s32 sub_DllTradelist_00000340(s32, int);
extern "C" s32 sub_DllTradelist_00000348(s32);
extern "C" s8 sub_DllTradelist_00000350(...);
extern "C" s32 sub_DllTradelist_00000358(s32, int, int);
extern "C" s32 sub_DllTradelist_000066A4(u8 *, int, s32);
extern "C" s32 sub_DllTradelist_0000678C(u8 *, int);
extern "C" s32 sub_DllTradelist_00006818(u8 *, int, s32, u8 *);
extern "C" s32 sub_DllTradelist_00006B58(u8 *, int, s32);
extern "C" s32 sub_DllTradelist_00007680(u8 *, int, int);
extern "C" s32 sub_DllTradelist_00009E1C(u8 *, u16, u16, s32, s32);












extern "C" void sub_DllTradelist_000020BC(u8 *arg0) {
    s32 sp4; u8 *sp4_p;
    s32 *var_r1_2;
    s32 temp_fp;
    s32 temp_fp_2;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_15;
    s32 temp_r0_20;
    s32 temp_r0_2;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_sl;
    s32 temp_sl_2;
    s32 var_gt;
    s32 var_r0_3;
    s8 temp_r0_5;
    s8 temp_r0_6;
    s8 var_r0;
    s8 var_r0_2;
    s8 var_sb;
    u16 var_r1_3;
    u16 var_r2;
    u8 temp_r1_5;
    u8 var_r0_4;
    u8 var_r1;
    u8 var_r1_4;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_16;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_9;
    u8 *temp_r2_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_r8_3;
    u8 *temp_r8_4;
    u8 *temp_r8_5;
    u8 *temp_r8_6;
    u8 *temp_sl_3;

    temp_r4 = arg0 + 0x2000;
    if (M2C_FIELD(temp_r4, u8 **, 0x730) != 0) {
        temp_r6 = arg0 + 0x2400;
        temp_r0 = M2C_FIELD(temp_r6, u8 **, 0x334);
        if (temp_r0 != 0) {
            temp_r0_2 = sub_DllTradelist_000001C0(M2C_FIELD(temp_r0, s32 *, 4));
            if ((s64) temp_r0_2 >= 0) {
                sp4_p = arg0 + 0x2400 + 0x338;
                var_sb = 0;
                if (M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x730), u8 *, 0x134) != 0) {
                    temp_r2 = temp_r0_2 ^ 1;
                    temp_r8 = temp_r2 + arg0;
                    if (M2C_FIELD(temp_r8, u8 *, 0x2890) == 1) {
                        M2C_FIELD(temp_r8, s8 *, 0x2892) = 0;
                    }
                    temp_r0_3 = arg0 + temp_r0_2;
                    temp_r1 = temp_r0_2 ^ 1;
                    if (M2C_FIELD(temp_r0_3, u8 *, 0x2890) == 1) {
                        M2C_FIELD((temp_r0_3 + 0x2800), s8 *, 0x92) = 0;
                    }
                    temp_r0_4 = M2C_FIELD(temp_r6, u8 **, 0x334);
                    if (temp_r1 >= 0) {
                        var_r1 = M2C_FIELD((temp_r1 + temp_r0_4), u8 *, 8);
                    } else {
                        var_r1 = 0;
                    }
                    if (var_r1 != M2C_FIELD((arg0 + (temp_r2 * 4) + 0x2800), s32 *, 0x94)) {
                        temp_r1_2 = temp_r0_2 ^ 1;
                        if (!(temp_r1_2 & 0x80000000)) {
                            if (M2C_FIELD((temp_r0_4 + temp_r1_2), u8 *, 8) == 0) {
                                goto block_43;
                            }
                        } else {
block_43:
                            sub_DllTradelist_0000678C(M2C_FIELD(temp_r4, u8 **, 0x730), 1);
                            M2C_FIELD((temp_r8 + 0x2000), s8 *, 0x890) = 0;
                        }
                    }
                } else {
                    temp_r8_2 = arg0 + temp_r0_2;
                    temp_r0_5 = M2C_FIELD(temp_r8_2, s8 *, 0x2890);
                    switch (temp_r0_5) {            /* switch 1; irregular */
                    case 0:                         /* switch 1 */
                        if (M2C_FIELD((M2C_FIELD(temp_r6, u8 **, 0x334) + temp_r0_2), u8 *, 8) == 1) {
                            M2C_FIELD((temp_r8_2 + 0x2000), s8 *, 0x890) = 1;
                            if (M2C_FIELD(arg0, u8 *, 0x2C74) != 0) {
                                sub_DllTradelist_00000338(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x334), s32 *, 0xDC0), 1);
                            }
                            sub_DllTradelist_00006B58(M2C_FIELD(temp_r4, u8 **, 0x730), 0, M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x334), s32 *, 0xDC0));
                            sub_DllTradelist_00007680(M2C_FIELD(temp_r4, u8 **, 0x730), 3, 1);
                            sub_DllTradelist_00006818(M2C_FIELD(temp_r4, u8 **, 0x730), 0, M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x334), s32 *, 0xDC0), sp4_p);
                        }
                        break;
                    case 1:                         /* switch 1 */
                        if (M2C_FIELD((M2C_FIELD(temp_r6, u8 **, 0x334) + temp_r0_2), u8 *, 8) == 0) {
                            M2C_FIELD(temp_r8_2, s8 *, 0x2890) = 0;
                            sub_DllTradelist_0000678C(M2C_FIELD(temp_r4, u8 **, 0x730), 0);
                            sub_DllTradelist_00007680(M2C_FIELD(temp_r4, u8 **, 0x730), 3, 0);
                        }
                        if (M2C_FIELD(temp_r8_2, u8 *, 0x2892) == 0) {
                            M2C_FIELD((temp_r8_2 + 0x2800), s8 *, 0x92) = 1;
                        }
                        break;
                    }
                    temp_r8_3 = (temp_r0_2 ^ 1) + arg0;
                    temp_r0_6 = M2C_FIELD(temp_r8_3, s8 *, 0x2890);
                    switch (temp_r0_6) {            /* switch 2; irregular */
                    case 0:                         /* switch 2 */
                        temp_r0_7 = temp_r0_2 ^ 1;
                        if (!(temp_r0_7 & 0x80000000) && (M2C_FIELD((temp_r0_7 + M2C_FIELD(temp_r6, u8 **, 0x334)), u8 *, 8) != 0)) {
                            M2C_FIELD((temp_r8_3 + 0x2000), s8 *, 0x890) = 1;
                            M2C_FIELD((M2C_FIELD(temp_r4, u8 **, 0x730) + 0x1000 + 0x2BC), s32 *, 0xC) = 0;
                            sub_DllTradelist_00006B58(M2C_FIELD(temp_r4, u8 **, 0x730), 1, M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x334), s32 *, 0xDC4));
                            sub_DllTradelist_00007680(M2C_FIELD(temp_r4, u8 **, 0x730), 4, 1);
                            sub_DllTradelist_00006818(M2C_FIELD(temp_r4, u8 **, 0x730), 1, M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x334), s32 *, 0xDC4), sp4_p);
                            temp_r8_4 = M2C_FIELD(temp_r4, u8 **, 0x730);
                            temp_sl = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x334), s32 *, 0xDC4);
                            if (sub_DllTradelist_00000340(temp_sl, 2) != 0) {
                                var_r0 = 0;
                            } else {
                                var_r0 = sub_DllTradelist_00000350(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x14), sub_DllTradelist_00000348(temp_sl), 0);
                            }
                            M2C_FIELD(temp_r8_4, s8 *, 0x12A) = var_r0;
                        }
                        break;
                    case 1:                         /* switch 2 */
                        temp_r0_8 = temp_r0_2 ^ 1;
                        if ((temp_r0_8 & 0x80000000) || (M2C_FIELD((temp_r0_8 + M2C_FIELD(temp_r6, u8 **, 0x334)), u8 *, 8) == 0)) {
                            M2C_FIELD(temp_r8_3, s8 *, 0x2890) = 0;
                            sub_DllTradelist_0000678C(M2C_FIELD(temp_r4, u8 **, 0x730), 1);
                            sub_DllTradelist_00007680(M2C_FIELD(temp_r4, u8 **, 0x730), 4, 0);
                        }
                        if (M2C_FIELD(temp_r8_3, u8 *, 0x2892) == 0) {
                            M2C_FIELD((temp_r8_3 + 0x2800), s8 *, 0x92) = 1;
                        }
                        break;
                    }
                }
                temp_r0_9 = arg0 + temp_r0_2;
                if (M2C_FIELD(temp_r0_9, u8 *, 0x2890) == 1) {
                    temp_r0_10 = M2C_FIELD(temp_r4, u8 **, 0x730);
                    if (M2C_FIELD(temp_r0_9, u8 *, 0x2892) != 1) {
                        temp_r0_11 = M2C_FIELD(temp_r0_10, s32 *, 0x10E4);
                        if (temp_r0_11 != 0) {
                            if (M2C_FIELD(temp_r0_10, s32 *, 0x10EC) == 3) {
                                sub_DllTradelist_00000358(temp_r0_11, 0, 1);
                            }
                        }
                        sub_DllTradelist_00007680(M2C_FIELD(temp_r4, u8 **, 0x730), 3, 0);
                    } else {
                        temp_r0_12 = M2C_FIELD(temp_r0_10, s32 *, 0x10E4);
                        if (temp_r0_12 != 0) {
                            if (M2C_FIELD(temp_r0_10, s32 *, 0x10EC) == 3) {
                                sub_DllTradelist_00000358(temp_r0_12, 1, 1);
                            }
                        }
                        sub_DllTradelist_00007680(M2C_FIELD(temp_r4, u8 **, 0x730), 3, 1);
                    }
                }
                temp_sl_2 = temp_r0_2 ^ 1;
                temp_r0_13 = temp_sl_2 + arg0;
                if (M2C_FIELD(temp_r0_13, u8 *, 0x2890) != 1) {

                } else {
                    temp_r0_14 = M2C_FIELD(temp_r4, u8 **, 0x730);
                    if (M2C_FIELD(temp_r0_13, u8 *, 0x2892) != 1) {
                        temp_r2_2 = temp_r0_14 + 0x1000 + 4;
                        temp_r0_15 = M2C_FIELD(temp_r2_2, s32 *, 0xE4);
                        if (temp_r0_15 != 0) {
                            if (M2C_FIELD(temp_r2_2, s32 *, 0xEC) == 3) {
                                sub_DllTradelist_00000358(temp_r0_15, 0, 1);
                            }
                        }
                        sub_DllTradelist_00007680(M2C_FIELD(temp_r4, u8 **, 0x730), 4, 0);
                    } else {
                        temp_r0_16 = temp_r0_14 + 0x1000 + 4;
                        temp_r3 = M2C_FIELD(temp_r0_16, s32 *, 0xE4);
                        if ((temp_r3 != 0) && (M2C_FIELD(temp_r0_16, s32 *, 0xEC) == 3)) {
                            sub_DllTradelist_00000358(temp_r3, 1, 1);
                        }
                        sub_DllTradelist_00007680(M2C_FIELD(temp_r4, u8 **, 0x730), 4, 1);
                        temp_r8_5 = M2C_FIELD(temp_r4, u8 **, 0x730);
                        temp_fp = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x334), s32 *, 0xDC4);
                        if (sub_DllTradelist_00000340(temp_fp, 2) != 0) {
                            var_r0_2 = 0;
                        } else {
                            var_r0_2 = sub_DllTradelist_00000350(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x14), sub_DllTradelist_00000348(temp_fp), 0);
                        }
                        M2C_FIELD(temp_r8_5, s8 *, 0x12A) = var_r0_2;
                    }
                }
                temp_r0_17 = M2C_FIELD(temp_r6, u8 **, 0x334);
                temp_r1_3 = temp_r0_2 ^ 1;
                if (temp_r1_3 < 0) {
                    var_r1_2 = 0;
                } else {
                    var_r1_2 = (s32 *)(temp_r0_17 + (temp_r1_3 * 0x3C4) + 0x400 + 0x34);
                }
                temp_r3_2 = *var_r1_2;
                if (temp_r3_2 != 0) {
                    temp_r1_4 = temp_r0_2 ^ 1;
                    if (temp_r1_4 >= 0) {
                        var_r0_3 = M2C_FIELD((temp_r0_17 + ((temp_r0_2 ^ 1) * 8)), s32 *, 0x428);
                        u8 *e_p1 = temp_r0_17 + (temp_r1_4 * 8);
                        var_r1_3 = M2C_FIELD(e_p1, u16 *, 0x424);
                        var_r2 = M2C_FIELD((temp_r0_17 + ((temp_r0_2 ^ 1) * 8)), u16 *, 0x426);
                    } else {
                        var_r0_3 = 0;
                        var_r1_3 = 0;
                        var_r2 = 0;
                    }
                    sub_DllTradelist_00009E1C(M2C_FIELD(temp_r4, u8 **, 0x730), var_r1_3, var_r2, temp_r3_2, var_r0_3);
                }
                temp_r0_18 = M2C_FIELD(temp_r6, u8 **, 0x334);
                temp_r8_6 = arg0 + (temp_r0_2 * 4) + 0x2800;
                temp_r1_5 = M2C_FIELD((temp_r0_18 + temp_r0_2), u8 *, 8);
                temp_r2_3 = M2C_FIELD(temp_r8_6, s32 *, 0x94);
                var_gt = (s32) temp_r1_5 > temp_r2_3;
                if (temp_r1_5 != temp_r2_3) {
                    var_gt = (s32) temp_r1_5 > 1;
                }
                if (var_gt) {
                    sub_DllTradelist_000066A4(M2C_FIELD(temp_r4, u8 **, 0x730), 0, M2C_FIELD(temp_r0_18, s32 *, 0xDC0));
                    sub_DllTradelist_00006818(M2C_FIELD(temp_r4, u8 **, 0x730), 0, M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x334), s32 *, 0xDC0), sp4_p);
                }
                temp_r0_19 = M2C_FIELD(temp_r6, u8 **, 0x334);
                temp_r1_6 = temp_r0_2 ^ 1;
                temp_sl_3 = arg0 + (temp_sl_2 * 4) + 0x2800;
                if (temp_r1_6 >= 0) {
                    var_r1_4 = M2C_FIELD((temp_r1_6 + temp_r0_19), u8 *, 8);
                } else {
                    var_r1_4 = 0;
                }
                if (var_r1_4 != M2C_FIELD(temp_sl_3, s32 *, 0x94)) {
                    temp_r1_7 = temp_r0_2 ^ 1;
                    if (!(temp_r1_7 & 0x80000000)) {
                        if ((s32) M2C_FIELD((temp_r1_7 + temp_r0_19), u8 *, 8) > 1) {
                            sub_DllTradelist_000066A4(M2C_FIELD(temp_r4, u8 **, 0x730), 1, M2C_FIELD(temp_r0_19, s32 *, 0xDC4));
                            sub_DllTradelist_00006818(M2C_FIELD(temp_r4, u8 **, 0x730), 1, M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x334), s32 *, 0xDC4), sp4_p);
                            temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 0x730);
                            temp_fp_2 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x334), s32 *, 0xDC4);
                            if (sub_DllTradelist_00000340(temp_fp_2, 2) == 0) {
                                var_sb = sub_DllTradelist_00000350(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x14), sub_DllTradelist_00000348(temp_fp_2), 0);
                            }
                            M2C_FIELD(temp_r4_2, s8 *, 0x12A) = var_sb;
                        }
                    }
                }
                M2C_FIELD(temp_r8_6, s32 *, 0x94) = (s32) M2C_FIELD((M2C_FIELD(temp_r6, u8 **, 0x334) + temp_r0_2), u8 *, 8);
                temp_r0_20 = temp_r0_2 ^ 1;
                if (temp_r0_20 >= 0) {
                    var_r0_4 = M2C_FIELD((temp_r0_20 + M2C_FIELD(temp_r6, u8 **, 0x334)), u8 *, 8);
                } else {
                    var_r0_4 = 0;
                }
                M2C_FIELD(temp_sl_3, s32 *, 0x94) = (s32) var_r0_4;
            }
        }
    }
}
