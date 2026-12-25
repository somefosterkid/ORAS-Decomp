//@flags: fpreg
//! DllTrialDownload:0x00001300 sub_DllTrialDownload_00001300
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllTrialDownload_00000298(s32, int, int);
extern "C" s32 sub_DllTrialDownload_000002A0(s32, int, int);
extern "C" s32 sub_DllTrialDownload_000002A8(int, int, int);
extern "C" s32 sub_DllTrialDownload_00004520(void);
extern "C" s32 sub_DllTrialDownload_00004780(...);
extern "C" s32 sub_DllTrialDownload_000049E4(...);
extern "C" s32 sub_DllTrialDownload_00004B18(u8 *, int);
extern "C" s32 sub_DllTrialDownload_00004BA4(u8 *, int);
extern "C" s32 sub_DllTrialDownload_00005E28(...);
extern "C" s32 sub_DllTrialDownload_00006094(u8 *);










extern "C" s32 sub_DllTrialDownload_00001300(u8 *arg0, s32 arg1) {
    u8 *arg0_c2 = arg0;
    u8 *arg0_c = arg0_c2;
    s32 var_r1;
    s32 var_r1_2;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r0_9;
    s32 temp_r1_2;
    s32 temp_r8;
    s32 var_gt;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r8;
    u8 temp_r0_3;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 **temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r4;

    temp_r0 = M2C_FIELD(arg0_c, u8 **, 0x40);
    if (temp_r0 != 0) {
        if ((((M2C_FIELD(temp_r0, u8 ***, 0x9C)) == 0) || (M2C_FIELD(*(M2C_FIELD(temp_r0, u8 ***, 0x9C)), s32 (**)(...), 0x1C)((M2C_FIELD(temp_r0, u8 ***, 0x9C))) == 0)) && (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x40), u8 *, 0xAA8) == 0)) {
            var_r7 = 0;
            temp_r8 = M2C_FIELD((arg0_c + (M2C_FIELD(arg0_c, u8 *, 0x5D) * 4)), s32 *, 0x60);
            var_r6 = temp_r8;
            if (sub_DllTrialDownload_00000298(arg1, 0x10, 0) != 0) {
                if (M2C_FIELD(arg0_c, u8 *, 0xA0) == 0) {
                    M2C_FIELD(arg0_c, u8 *, 0xA0) = 1U;
                }
                /* Duplicate return node #91. Try simplifying control flow for better match */
                return 0;
            }
            if (sub_DllTrialDownload_00000298(arg1, 0x20, 0) != 0) {
                switch ((M2C_FIELD(arg0_c, u8 *, 0x5D))) {                /* switch 1; irregular */
                case 5:                             /* switch 1 */
                case 3:                             /* switch 1 */
                    break;
                case 6:                             /* switch 1 */
                case 10:                            /* switch 1 */
                    break;
                default:                            /* switch 1 */
                    if (M2C_FIELD(arg0_c, u8 *, 0xA0) == 0) {
                        M2C_FIELD(arg0_c, u8 *, 0xA0) = 2U;
                    }
                    break;
                }
                /* Duplicate return node #91. Try simplifying control flow for better match */
                return 0;
            }
            var_r5 = -1;
            switch ((M2C_FIELD(arg0_c, u8 *, 0x5D))) {                    /* switch 2; irregular */
            case 3:                                 /* switch 2 */
            case 10:                                /* switch 2 */
            case 6:                                 /* switch 2 */
                var_r7 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x40), s32 *, 0x8FC) - 1;
                if (sub_DllTrialDownload_000002A0(arg1, 8, 0) != 0) {
block_40:
                    var_r6 += 1;
                } else if (sub_DllTrialDownload_000002A0(arg1, 4, 0) != 0) {
block_42:
                    var_r6 -= 1;
                } else if ((sub_DllTrialDownload_000002A0(arg1, 0x200, 0) != 0) && (var_r7 > 4)) {
                    var_r5 = var_r6;
                    var_r6 += 5;
                } else {
                    temp_r0_4 = sub_DllTrialDownload_000002A0(arg1, 0x100, 0);
                    var_gt = temp_r0_4 > 0;
                    if (temp_r0_4 != 0) {
                        var_gt = var_r7 > 4;
                    }
                    if (var_gt) {
                        var_r5 = var_r6;
                        var_r6 -= 5;
                    }
                }
                break;
            case 5:                                 /* switch 2 */
                var_r7 = 2;
                if (sub_DllTrialDownload_00000298(arg1, 2, 0) == 0) {
                    if (sub_DllTrialDownload_00000298(arg1, 1, 0) == 0) {
                        if (sub_DllTrialDownload_000002A0(arg1, 8, 0) != 0) {
                            var_r1 = 1;
                            goto block_35;
                        }
                        if (sub_DllTrialDownload_000002A0(arg1, 4, 0) != 0) {
                            var_r1_2 = 1;
                            goto block_38;
                        }
                        if (sub_DllTrialDownload_000002A0(arg1, 0x200, 0) != 0) {
                            sub_DllTrialDownload_00004BA4(M2C_FIELD(arg0_c, u8 **, 0x40), 1);
                            sub_DllTrialDownload_00004BA4(M2C_FIELD(arg0_c, u8 **, 0x40), 0);
                            sub_DllTrialDownload_00004BA4(M2C_FIELD(arg0_c, u8 **, 0x40), 0);
                            sub_DllTrialDownload_00004BA4(M2C_FIELD(arg0_c, u8 **, 0x40), 0);
                            var_r1 = 0;
block_35:
                            sub_DllTrialDownload_00004BA4(M2C_FIELD(arg0_c, u8 **, 0x40), var_r1);
                        } else if (sub_DllTrialDownload_000002A0(arg1, 0x100, 0) != 0) {
                            sub_DllTrialDownload_00004B18(M2C_FIELD(arg0_c, u8 **, 0x40), 1);
                            sub_DllTrialDownload_00004B18(M2C_FIELD(arg0_c, u8 **, 0x40), 0);
                            sub_DllTrialDownload_00004B18(M2C_FIELD(arg0_c, u8 **, 0x40), 0);
                            sub_DllTrialDownload_00004B18(M2C_FIELD(arg0_c, u8 **, 0x40), 0);
                            var_r1_2 = 0;
block_38:
                            sub_DllTrialDownload_00004B18(M2C_FIELD(arg0_c, u8 **, 0x40), var_r1_2);
                        }
                    } else {
                        goto block_42;
                    }
                } else {
                    goto block_40;
                }
                break;
            }
            temp_r0_5 = M2C_FIELD(arg0_c, u8 *, 0x5D);
            temp_r1 = arg0_c + (temp_r0_5 * 4);
            if (M2C_FIELD(temp_r1, s32 *, 0x60) != var_r6) {
                if (temp_r0_5 == 5) {
                    if (var_r6 > var_r7) {
                        var_r6 = 0;
                    } else if (var_r6 < 0) {
                        var_r6 = var_r7;
                    }
                    M2C_FIELD(arg0_c, s32 *, 0x74) = var_r6;
block_70:
                    sub_DllTrialDownload_000002A8(0x60004, 0, -1);
                    temp_r4 = M2C_FIELD(arg0_c, u8 **, 0x40);
                    temp_r0_9 = M2C_FIELD((M2C_FIELD((arg0_c + (M2C_FIELD(arg0_c, u8 *, 0x5D) * 4)), s32 *, 0x60) * 4), s32 *, 0x80B0);
                    switch (temp_r0_9) {            /* switch 3; irregular */
                    case 20:                        /* switch 3 */
                        sub_DllTrialDownload_00006094(temp_r4);
                        break;
                    case 18:                        /* switch 3 */
                        sub_DllTrialDownload_000049E4((M2C_FIELD(arg0_c, u8 **, 0x40)));
                        break;
                    case 19:                        /* switch 3 */
                        sub_DllTrialDownload_00005E28((M2C_FIELD(arg0_c, u8 **, 0x40)));
                        break;
                    }
                    if ((s32) M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x40)), s32 *, 0xB0) <= 5) {
                        M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x40)), s8 *, 0xA9C) = 0;
                    } else {
                        M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x40)), s8 *, 0xA9C) = 1;
                    }
                } else {
                    if (var_r6 > var_r7) {
                        var_r6 = var_r7;
                    } else if (var_r6 < 0) {
                        var_r6 = 0;
                    }
                    M2C_FIELD(temp_r1, s32 *, 0x60) = var_r6;
                    if (M2C_FIELD(arg0_c, u8 *, 0x5D) != 5) {
                        if (var_r6 != temp_r8) {
                            sub_DllTrialDownload_000002A8(0x60004, 0, -1);
                        }
                        if (var_r5 != -1) {
                            temp_r0_7 = M2C_FIELD((arg0_c + ((M2C_FIELD(arg0_c, u8 *, 0x5D)) * 4)), s32 *, 0x60);
                            if (temp_r0_7 != temp_r8) {
                                if (temp_r0_7 <= var_r5) {
                                    var_r8 = -1;
                                } else {
                                    var_r8 = 1;
                                }
                                var_r6_2 = 0;
                                do {
                                    var_r5 += var_r8;
                                    if ((var_r5 >= 0) && (var_r7 >= var_r5)) {
                                        sub_DllTrialDownload_00004780(M2C_FIELD(arg0_c, u8 **, 0x40), var_r5, var_r8);
                                    }
                                    var_r6_2 += 1;
                                } while (var_r6_2 < 5);
                            }
                        } else {
                            sub_DllTrialDownload_00004780(M2C_FIELD(arg0_c, u8 **, 0x40), M2C_FIELD((arg0_c + ((M2C_FIELD(arg0_c, u8 *, 0x5D)) * 4)), s32 *, 0x60), 0);
                        }
                        temp_r0_8 = M2C_FIELD(arg0_c, u8 **, 0x40);
                        temp_r1_2 = M2C_FIELD((arg0_c + (M2C_FIELD(arg0_c, u8 *, 0x5D) * 4)), s32 *, 0x60);
                        M2C_FIELD(temp_r0_8, s32 *, 0xA40) = temp_r1_2;
                        M2C_FIELD(temp_r0_8, s32 *, 0xA44) = (s32) (temp_r1_2 - M2C_FIELD(temp_r0_8, s32 *, 0xA4C));
                        sub_DllTrialDownload_00004520();
                    } else {
                        goto block_70;
                    }
                }
                /* Duplicate return node #91. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #92. Try simplifying control flow for better match */
            return 1;
        }
        return 0;
    }
    return 1;
}
