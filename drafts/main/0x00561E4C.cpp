//! 0x00561E4C sub_main_00561E4C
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



extern "C" void sub_main_00561E4C(u8 **arg0, u8 *arg1, u8 **arg2) {
    s8 *temp_r4_6;
    s8 *temp_r4_9;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_10;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_7;
    u8 *temp_r4_8;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r7;
    u8 *temp_r7_10;
    u8 *temp_r7_11;
    u8 *temp_r7_12;
    u8 *temp_r7_13;
    u8 *temp_r7_14;
    u8 *temp_r7_15;
    u8 *temp_r7_16;
    u8 *temp_r7_17;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r7_4;
    u8 *temp_r7_5;
    u8 *temp_r7_6;
    u8 *temp_r7_7;
    u8 *temp_r7_8;
    u8 *temp_r7_9;
    u8 *temp_r8;
    u8 *temp_r8_10;
    u8 *temp_r8_11;
    u8 *temp_r8_2;
    u8 *temp_r8_3;
    u8 *temp_r8_4;
    u8 *temp_r8_5;
    u8 *temp_r8_6;
    u8 *temp_r8_7;
    u8 *temp_r8_8;
    u8 *temp_r8_9;
    u8 *var_ip;
    u8 *var_r2;
    u8 *var_r3;
    u8 *var_r3_2;
    u8 *var_r3_3;
    u8 *var_r4;
    u8 *var_r4_2;
    u8 *var_r5;
    u8 *var_r7;
    u8 *var_r7_2;
    u8 temp_r5_4;

    var_ip = *arg2;
    temp_r3 = M2C_FIELD(arg1, u8 **, 0x10);
    if (var_ip == temp_r3) {
        *arg0 = temp_r3;
    } else {
        var_r3 = M2C_FIELD(var_ip, u8 **, 0xC);
        if (var_r3 != 0) {
            do {
                var_ip = var_r3;
                var_r3 = M2C_FIELD(var_r3, u8 **, 8);
            } while (var_r3 != 0);
        } else {
            var_r3_2 = M2C_FIELD(var_ip, u8 **, 4);
            if (var_ip == M2C_FIELD(var_r3_2, u8 **, 0xC)) {
                do {
                    var_ip = var_r3_2;
                    var_r3_2 = M2C_FIELD(var_r3_2, u8 **, 4);
                } while (var_ip == M2C_FIELD(var_r3_2, u8 **, 0xC));
            }
            if (M2C_FIELD(var_ip, u8 **, 0xC) != var_r3_2) {
                var_ip = var_r3_2;
            }
        }
        temp_r4 = *arg2;
        var_r3_3 = temp_r4;
        temp_r5 = M2C_FIELD(temp_r4, u8 **, 8);
        var_r2 = M2C_FIELD(temp_r4, u8 **, 0xC);
        if (temp_r5 != 0) {
            if (var_r2 == 0) {
                var_r2 = temp_r5;
            } else {
                var_r3_3 = var_r2;
                if (M2C_FIELD(var_r2, s32 *, 8) != 0) {
                    do {
                        var_r3_3 = M2C_FIELD(var_r3_3, u8 **, 8);
                    } while (M2C_FIELD(var_r3_3, s32 *, 8) != 0);
                }
                var_r2 = M2C_FIELD(var_r3_3, u8 **, 0xC);
            }
            goto block_15;
        }
        if (var_r2 == 0) {
            var_r2 = M2C_FIELD(var_r3_3, u8 **, 4);
            temp_r4_2 = M2C_FIELD(arg1, u8 **, 0x10);
            if (temp_r4_2 == var_r2) {
                M2C_FIELD(temp_r4_2, u8 **, 0xC) = var_r2;
                M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10), u8 **, 8) = var_r2;
                M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10), u8 **, 4) = 0;
            } else if (M2C_FIELD(var_r2, u8 **, 8) == var_r3_3) {
                M2C_FIELD(var_r2, s32 *, 8) = 0;
                temp_r4_3 = M2C_FIELD(arg1, u8 **, 0x10);
                if (M2C_FIELD(temp_r4_3, u8 **, 8) == var_r3_3) {
                    M2C_FIELD(temp_r4_3, u8 **, 8) = var_r2;
                }
            } else {
                M2C_FIELD(var_r2, s32 *, 0xC) = 0;
                temp_r4_4 = M2C_FIELD(arg1, u8 **, 0x10);
                if (M2C_FIELD(temp_r4_4, u8 **, 0xC) == var_r3_3) {
                    M2C_FIELD(temp_r4_4, u8 **, 0xC) = var_r2;
                }
            }
        } else {
block_15:
            if (var_r3_3 != temp_r4) {
                M2C_FIELD(temp_r5, u8 **, 4) = var_r3_3;
                M2C_FIELD(var_r3_3, u8 **, 8) = (u8 *) M2C_FIELD(temp_r4, u8 **, 8);
                if (M2C_FIELD(temp_r4, u8 **, 0xC) != var_r3_3) {
                    if (var_r2 != 0) {
                        M2C_FIELD(var_r2, u8 **, 4) = (u8 *) M2C_FIELD(var_r3_3, u8 **, 4);
                    }
                    M2C_FIELD(M2C_FIELD(var_r3_3, u8 **, 4), u8 **, 8) = var_r2;
                    M2C_FIELD(var_r3_3, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4, u8 **, 0xC);
                    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xC), u8 **, 4) = var_r3_3;
                } else if (var_r2 != 0) {
                    M2C_FIELD(var_r2, u8 **, 4) = var_r3_3;
                }
                temp_r5_2 = M2C_FIELD(arg1, u8 **, 0x10);
                if (M2C_FIELD(temp_r5_2, u8 **, 4) == temp_r4) {
                    M2C_FIELD(temp_r5_2, u8 **, 4) = var_r3_3;
                } else {
                    temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 4);
                    if (M2C_FIELD(temp_r5_3, u8 **, 8) == temp_r4) {
                        M2C_FIELD(temp_r5_3, u8 **, 8) = var_r3_3;
                    } else {
                        M2C_FIELD(temp_r5_3, u8 **, 0xC) = var_r3_3;
                    }
                }
                if (var_r2 == 0) {
                    var_r2 = var_r3_3;
                }
                M2C_FIELD(var_r3_3, u8 **, 4) = (u8 *) M2C_FIELD(temp_r4, u8 **, 4);
                temp_r5_4 = M2C_FIELD(var_r3_3, u8 *, 0);
                M2C_FIELD(var_r3_3, u8 *, 0) = M2C_FIELD(temp_r4, u8 *, 0);
                var_r3_3 = temp_r4;
                M2C_FIELD(temp_r4, u8 *, 0) = temp_r5_4;
            } else {
                M2C_FIELD(var_r2, u8 **, 4) = (u8 *) M2C_FIELD(var_r3_3, u8 **, 4);
                temp_r5_5 = M2C_FIELD(arg1, u8 **, 0x10);
                if (M2C_FIELD(temp_r5_5, u8 **, 4) == temp_r4) {
                    M2C_FIELD(temp_r5_5, u8 **, 4) = var_r2;
                } else {
                    temp_r5_6 = M2C_FIELD(temp_r4, u8 **, 4);
                    if (M2C_FIELD(temp_r5_6, u8 **, 8) == temp_r4) {
                        M2C_FIELD(temp_r5_6, u8 **, 8) = var_r2;
                    } else {
                        M2C_FIELD(temp_r5_6, u8 **, 0xC) = var_r2;
                    }
                }
                temp_r8 = M2C_FIELD(arg1, u8 **, 0x10);
                if (M2C_FIELD(temp_r8, u8 **, 8) == temp_r4) {
                    if (M2C_FIELD(temp_r4, u8 **, 0xC) == 0) {
                        M2C_FIELD(temp_r8, u8 **, 8) = (u8 *) M2C_FIELD(temp_r4, u8 **, 4);
                    } else {
                        var_r7 = M2C_FIELD(var_r2, u8 **, 8);
                        var_r5 = var_r2;
                        if (var_r7 != 0) {
                            do {
                                var_r5 = var_r7;
                                var_r7 = M2C_FIELD(var_r7, u8 **, 8);
                            } while (var_r7 != 0);
                        }
                        M2C_FIELD(temp_r8, u8 **, 8) = var_r5;
                    }
                }
                temp_r5_7 = M2C_FIELD(arg1, u8 **, 0x10);
                if (M2C_FIELD(temp_r5_7, u8 **, 0xC) == temp_r4) {
                    if (M2C_FIELD(temp_r4, u8 **, 8) == 0) {
                        M2C_FIELD(temp_r5_7, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4, u8 **, 4);
                    } else {
                        var_r7_2 = M2C_FIELD(var_r2, u8 **, 0xC);
                        var_r4 = var_r2;
                        if (var_r7_2 != 0) {
                            do {
                                var_r4 = var_r7_2;
                                var_r7_2 = M2C_FIELD(var_r7_2, u8 **, 0xC);
                            } while (var_r7_2 != 0);
                        }
                        M2C_FIELD(temp_r5_7, u8 **, 0xC) = var_r4;
                    }
                }
            }
        }
        if ((M2C_FIELD(arg1, u8 **, 0x10) != var_r2) && (M2C_FIELD(var_r3_3, u8 *, 0) != 0)) {
loop_96:
            if ((M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10), u8 **, 4) != var_r2) && (M2C_FIELD(var_r2, u8 *, 0) == 1)) {
                temp_r7 = M2C_FIELD(var_r2, u8 **, 4);
                var_r4_2 = M2C_FIELD(temp_r7, u8 **, 8);
                if (var_r4_2 == var_r2) {
                    var_r4_2 = M2C_FIELD(temp_r7, u8 **, 0xC);
                    if (var_r4_2 != 0) {
                        if (*var_r4_2 != 0) {
                            goto block_65;
                        }
                        *var_r4_2 = 1;
                        M2C_FIELD(M2C_FIELD(var_r2, u8 **, 4), u8 *, 0) = 0;
                        temp_r4_5 = M2C_FIELD(var_r2, u8 **, 4);
                        temp_r7_2 = M2C_FIELD(temp_r4_5, u8 **, 0xC);
                        M2C_FIELD(temp_r4_5, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r7_2, u8 **, 8);
                        temp_r8_2 = M2C_FIELD(temp_r7_2, u8 **, 8);
                        if (temp_r8_2 != 0) {
                            M2C_FIELD(temp_r8_2, u8 **, 4) = temp_r4_5;
                        }
                        M2C_FIELD(temp_r7_2, u8 **, 4) = (u8 *) M2C_FIELD(temp_r4_5, u8 **, 4);
                        temp_r8_3 = M2C_FIELD(arg1, u8 **, 0x10);
                        if (M2C_FIELD(temp_r8_3, u8 **, 4) == temp_r4_5) {
                            M2C_FIELD(temp_r8_3, u8 **, 4) = temp_r7_2;
                        } else {
                            temp_r8_4 = M2C_FIELD(temp_r4_5, u8 **, 4);
                            if (M2C_FIELD(temp_r8_4, u8 **, 8) == temp_r4_5) {
                                M2C_FIELD(temp_r8_4, u8 **, 8) = temp_r7_2;
                            } else {
                                M2C_FIELD(temp_r8_4, u8 **, 0xC) = temp_r7_2;
                            }
                        }
                        M2C_FIELD(temp_r7_2, u8 **, 8) = temp_r4_5;
                        M2C_FIELD(temp_r4_5, u8 **, 4) = temp_r7_2;
                        var_r4_2 = M2C_FIELD(M2C_FIELD(var_r2, u8 **, 4), u8 **, 0xC);
                        if (var_r4_2 == 0) {
                            goto block_91;
                        }
block_65:
                        temp_r7_3 = M2C_FIELD(var_r4_2, u8 **, 8);
                        if ((temp_r7_3 != 0) && (M2C_FIELD(temp_r7_3, u8 *, 0) != 1)) {
                            goto block_69;
                        }
                        temp_r8_5 = M2C_FIELD(var_r4_2, u8 **, 0xC);
                        if ((temp_r8_5 != 0) && (*temp_r8_5 != 1)) {
block_69:
                            temp_r8_6 = M2C_FIELD(var_r4_2, u8 **, 0xC);
                            if ((temp_r8_6 != 0) && (*temp_r8_6 != 1)) {
                                goto block_73;
                            }
                            if (temp_r7_3 != 0) {
                                M2C_FIELD(temp_r7_3, u8 *, 0) = 1;
                            }
                            M2C_FIELD(var_r4_2, u8 *, 0) = 0;
                            temp_r6 = M2C_FIELD(var_r4_2, u8 **, 8);
                            M2C_FIELD(var_r4_2, u8 **, 8) = (u8 *) M2C_FIELD(temp_r6, u8 **, 0xC);
                            temp_r7_4 = M2C_FIELD(temp_r6, u8 **, 0xC);
                            if (temp_r7_4 != 0) {
                                M2C_FIELD(temp_r7_4, u8 **, 4) = var_r4_2;
                            }
                            M2C_FIELD(temp_r6, u8 **, 4) = (u8 *) M2C_FIELD(var_r4_2, u8 **, 4);
                            temp_r7_5 = M2C_FIELD(arg1, u8 **, 0x10);
                            if (M2C_FIELD(temp_r7_5, u8 **, 4) == var_r4_2) {
                                M2C_FIELD(temp_r7_5, u8 **, 4) = temp_r6;
                            } else {
                                temp_r7_6 = M2C_FIELD(var_r4_2, u8 **, 4);
                                if (M2C_FIELD(temp_r7_6, u8 **, 0xC) == var_r4_2) {
                                    M2C_FIELD(temp_r7_6, u8 **, 0xC) = temp_r6;
                                } else {
                                    M2C_FIELD(temp_r7_6, u8 **, 8) = temp_r6;
                                }
                            }
                            M2C_FIELD(temp_r6, u8 **, 0xC) = var_r4_2;
                            M2C_FIELD(var_r4_2, u8 **, 4) = temp_r6;
                            var_r4_2 = M2C_FIELD(M2C_FIELD(var_r2, u8 **, 4), u8 **, 0xC);
                            if (var_r4_2 == 0) {

                            } else {
block_73:
                                M2C_FIELD(var_r4_2, u8 *, 0) = M2C_FIELD(M2C_FIELD(var_r2, u8 **, 4), u8 *, 0);
                                M2C_FIELD(M2C_FIELD(var_r2, u8 **, 4), u8 *, 0) = 1;
                                temp_r4_6 = M2C_FIELD(var_r4_2, s8 **, 0xC);
                                if (temp_r4_6 != 0) {
                                    *temp_r4_6 = 1;
                                }
                                temp_r6_2 = M2C_FIELD(var_r2, u8 **, 4);
                                temp_r4_7 = M2C_FIELD(temp_r6_2, u8 **, 0xC);
                                M2C_FIELD(temp_r6_2, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4_7, u8 **, 8);
                                temp_r7_7 = M2C_FIELD(temp_r4_7, u8 **, 8);
                                if (temp_r7_7 != 0) {
                                    M2C_FIELD(temp_r7_7, u8 **, 4) = temp_r6_2;
                                }
                                M2C_FIELD(temp_r4_7, u8 **, 4) = (u8 *) M2C_FIELD(temp_r6_2, u8 **, 4);
                                temp_r7_8 = M2C_FIELD(arg1, u8 **, 0x10);
                                if (M2C_FIELD(temp_r7_8, u8 **, 4) == temp_r6_2) {
                                    M2C_FIELD(temp_r7_8, u8 **, 4) = temp_r4_7;
                                } else {
                                    temp_r7_9 = M2C_FIELD(temp_r6_2, u8 **, 4);
                                    if (M2C_FIELD(temp_r7_9, u8 **, 8) == temp_r6_2) {
                                        M2C_FIELD(temp_r7_9, u8 **, 8) = temp_r4_7;
                                    } else {
                                        M2C_FIELD(temp_r7_9, u8 **, 0xC) = temp_r4_7;
                                    }
                                }
                                M2C_FIELD(temp_r4_7, u8 **, 8) = temp_r6_2;
                                M2C_FIELD(temp_r6_2, u8 **, 4) = temp_r4_7;
                            }
                        } else {
                            goto block_95;
                        }
                    } else {
                        goto block_91;
                    }
                } else if (var_r4_2 != 0) {
                    if (*var_r4_2 != 0) {
                        goto block_114;
                    }
                    *var_r4_2 = 1;
                    M2C_FIELD(M2C_FIELD(var_r2, u8 **, 4), u8 *, 0) = 0;
                    temp_r4_8 = M2C_FIELD(var_r2, u8 **, 4);
                    temp_r7_10 = M2C_FIELD(temp_r4_8, u8 **, 8);
                    M2C_FIELD(temp_r4_8, u8 **, 8) = (u8 *) M2C_FIELD(temp_r7_10, u8 **, 0xC);
                    temp_r8_7 = M2C_FIELD(temp_r7_10, u8 **, 0xC);
                    if (temp_r8_7 != 0) {
                        M2C_FIELD(temp_r8_7, u8 **, 4) = temp_r4_8;
                    }
                    M2C_FIELD(temp_r7_10, u8 **, 4) = (u8 *) M2C_FIELD(temp_r4_8, u8 **, 4);
                    temp_r8_8 = M2C_FIELD(arg1, u8 **, 0x10);
                    if (M2C_FIELD(temp_r8_8, u8 **, 4) == temp_r4_8) {
                        M2C_FIELD(temp_r8_8, u8 **, 4) = temp_r7_10;
                    } else {
                        temp_r8_9 = M2C_FIELD(temp_r4_8, u8 **, 4);
                        if (M2C_FIELD(temp_r8_9, u8 **, 0xC) == temp_r4_8) {
                            M2C_FIELD(temp_r8_9, u8 **, 0xC) = temp_r7_10;
                        } else {
                            M2C_FIELD(temp_r8_9, u8 **, 8) = temp_r7_10;
                        }
                    }
                    M2C_FIELD(temp_r7_10, u8 **, 0xC) = temp_r4_8;
                    M2C_FIELD(temp_r4_8, u8 **, 4) = temp_r7_10;
                    var_r4_2 = M2C_FIELD(M2C_FIELD(var_r2, u8 **, 4), u8 **, 8);
                    if (var_r4_2 != 0) {
block_114:
                        temp_r7_11 = M2C_FIELD(var_r4_2, u8 **, 0xC);
                        if ((temp_r7_11 != 0) && (M2C_FIELD(temp_r7_11, u8 *, 0) != 1)) {
                            goto block_118;
                        }
                        temp_r8_10 = M2C_FIELD(var_r4_2, u8 **, 8);
                        if ((temp_r8_10 != 0) && (*temp_r8_10 != 1)) {
block_118:
                            temp_r8_11 = M2C_FIELD(var_r4_2, u8 **, 8);
                            if ((temp_r8_11 != 0) && (*temp_r8_11 != 1)) {
                                goto block_122;
                            }
                            if (temp_r7_11 != 0) {
                                M2C_FIELD(temp_r7_11, u8 *, 0) = 1;
                            }
                            M2C_FIELD(var_r4_2, u8 *, 0) = 0;
                            temp_r6_3 = M2C_FIELD(var_r4_2, u8 **, 0xC);
                            M2C_FIELD(var_r4_2, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r6_3, u8 **, 8);
                            temp_r7_12 = M2C_FIELD(temp_r6_3, u8 **, 8);
                            if (temp_r7_12 != 0) {
                                M2C_FIELD(temp_r7_12, u8 **, 4) = var_r4_2;
                            }
                            M2C_FIELD(temp_r6_3, u8 **, 4) = (u8 *) M2C_FIELD(var_r4_2, u8 **, 4);
                            temp_r7_13 = M2C_FIELD(arg1, u8 **, 0x10);
                            if (M2C_FIELD(temp_r7_13, u8 **, 4) == var_r4_2) {
                                M2C_FIELD(temp_r7_13, u8 **, 4) = temp_r6_3;
                            } else {
                                temp_r7_14 = M2C_FIELD(var_r4_2, u8 **, 4);
                                if (M2C_FIELD(temp_r7_14, u8 **, 8) == var_r4_2) {
                                    M2C_FIELD(temp_r7_14, u8 **, 8) = temp_r6_3;
                                } else {
                                    M2C_FIELD(temp_r7_14, u8 **, 0xC) = temp_r6_3;
                                }
                            }
                            M2C_FIELD(temp_r6_3, u8 **, 8) = var_r4_2;
                            M2C_FIELD(var_r4_2, u8 **, 4) = temp_r6_3;
                            var_r4_2 = M2C_FIELD(M2C_FIELD(var_r2, u8 **, 4), u8 **, 8);
                            if (var_r4_2 == 0) {

                            } else {
block_122:
                                M2C_FIELD(var_r4_2, u8 *, 0) = M2C_FIELD(M2C_FIELD(var_r2, u8 **, 4), u8 *, 0);
                                M2C_FIELD(M2C_FIELD(var_r2, u8 **, 4), u8 *, 0) = 1;
                                temp_r4_9 = M2C_FIELD(var_r4_2, s8 **, 8);
                                if (temp_r4_9 != 0) {
                                    *temp_r4_9 = 1;
                                }
                                temp_r4_10 = M2C_FIELD(var_r2, u8 **, 4);
                                temp_r6_4 = M2C_FIELD(temp_r4_10, u8 **, 8);
                                M2C_FIELD(temp_r4_10, u8 **, 8) = (u8 *) M2C_FIELD(temp_r6_4, u8 **, 0xC);
                                temp_r7_15 = M2C_FIELD(temp_r6_4, u8 **, 0xC);
                                if (temp_r7_15 != 0) {
                                    M2C_FIELD(temp_r7_15, u8 **, 4) = temp_r4_10;
                                }
                                M2C_FIELD(temp_r6_4, u8 **, 4) = (u8 *) M2C_FIELD(temp_r4_10, u8 **, 4);
                                temp_r7_16 = M2C_FIELD(arg1, u8 **, 0x10);
                                if (M2C_FIELD(temp_r7_16, u8 **, 4) == temp_r4_10) {
                                    M2C_FIELD(temp_r7_16, u8 **, 4) = temp_r6_4;
                                } else {
                                    temp_r7_17 = M2C_FIELD(temp_r4_10, u8 **, 4);
                                    if (M2C_FIELD(temp_r7_17, u8 **, 0xC) == temp_r4_10) {
                                        M2C_FIELD(temp_r7_17, u8 **, 0xC) = temp_r6_4;
                                    } else {
                                        M2C_FIELD(temp_r7_17, u8 **, 8) = temp_r6_4;
                                    }
                                }
                                M2C_FIELD(temp_r6_4, u8 **, 0xC) = temp_r4_10;
                                M2C_FIELD(temp_r4_10, u8 **, 4) = temp_r6_4;
                            }
                        } else {
block_95:
                            *var_r4_2 = 0;
                            var_r2 = M2C_FIELD(var_r2, u8 **, 4);
                            goto loop_96;
                        }
                    } else {
                        goto block_91;
                    }
                } else {
block_91:
                    M2C_FIELD(var_r2, u8 *, 0) = 0;
                    var_r2 = M2C_FIELD(var_r2, u8 **, 4);
                    goto loop_96;
                }
            }
            M2C_FIELD(var_r2, u8 *, 0) = 1;
        }
        M2C_FIELD(var_r3_3, u8 **, 0xC) = (u8 *) M2C_FIELD(arg1, u8 **, 4);
        M2C_FIELD(arg1, u8 **, 4) = var_r3_3;
        M2C_FIELD(arg1, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) - 1);
        *arg0 = var_ip;
    }
}
