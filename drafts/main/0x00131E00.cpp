//! 0x00131E00 sub_main_00131E00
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


extern "C" s32 sub_main_00132178(...);
extern "C" u8 *sub_main_001321AC(u16);
extern "C" u8 *sub_main_00143800(void);



extern s32 data_005F66C0;
extern s32 data_00639A88;
extern u8 *data_0063B2D8;
extern u16 data_00669108;

extern "C" s32 sub_main_00131E00(void) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_6;
    s32 var_r4;
    s32 var_r6;
    u16 temp_fp;
    u16 temp_r6;
    u8 var_r0_5;
    u8 **temp_sl;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r7;
    u8 *temp_sl_2;

    if (M2C_FIELD(&data_005F66C0, s32 *, 0x20) != 0) {
        if (data_0063B2D8 != 0) {
            temp_sl = &data_0063B2D8 + 0x2C;
            temp_r7 = (u8 *) (&data_00639A88 + 0x1800);
            if (M2C_FIELD(data_0063B2D8, u8 *, 4) == 0x42) {
                var_r0 = 0;
loop_21:
                if (M2C_FIELD((&data_00639A88 + (var_r0 * 2)), u16 *, 0x1854) != 0) {
                    temp_r0 = (u8 *) (&data_00639A88 + (var_r0 * 2));
                    temp_r6 = M2C_FIELD(temp_r0, u16 *, 0x1854);
                    M2C_FIELD(temp_r0, u16 *, 0x1854) = 0U;
                    if (temp_r6 != 0) {
                        var_r4 = 0;
loop_25:
                        temp_r0_2 = temp_sl[var_r4];
                        if ((temp_r0_2 != 0) && (M2C_FIELD(temp_r0_2, u16 *, 2) == temp_r6)) {
                            sub_main_00132178(temp_r6, 0, 0);
                            var_r4 += 1;
                            if (var_r4 < 0xF) {
                                goto loop_25;
                            }
                        }
                        var_r0_2 = 0;
loop_29:
                        if (M2C_FIELD((&data_00639A88 + (var_r0_2 * 2)), u16 *, 0x1854) == 0) {
                            var_r0_2 += 1;
                            if (var_r0_2 < 0x10) {
                                goto loop_29;
                            }
                        }
                        if (var_r0_2 == 0x10) {
                            goto block_52;
                        }
                    }
                } else {
                    var_r0 += 1;
                    if (var_r0 >= 0x10) {

                    } else {
                        goto loop_21;
                    }
                }
            } else {
                var_r6 = M2C_FIELD(&data_005F66C0, s32 *, 0x30);
                if (M2C_FIELD(data_0063B2D8, u8 *, 5) & 0x40) {
                    var_r6 += M2C_FIELD(&data_005F66C0, s32 *, 0x34);
                }
                var_r0_3 = 0;
loop_7:
                if (M2C_FIELD((&data_00639A88 + (var_r0_3 * 2)), u16 *, 0x1854) != 0) {
                    temp_r0_3 = (u8 *) (&data_00639A88 + (var_r0_3 * 2));
                    temp_fp = M2C_FIELD(temp_r0_3, u16 *, 0x1854);
                    M2C_FIELD(temp_r0_3, u16 *, 0x1854) = 0U;
                    if (temp_fp != 0) {
                        var_r0_4 = 0;
loop_11:
                        temp_r1 = temp_sl[var_r0_4];
                        if ((temp_r1 != 0) && (M2C_FIELD(temp_r1, u16 *, 2) == temp_fp)) {
                            temp_sl_2 = data_0063B2D8;
                            if (M2C_FIELD(&data_005F66C0, u8 *, 0) != 0) {
                                if (data_00669108 == temp_fp) {
                                    if (M2C_FIELD(&data_005F66C0, u8 *, 1) != 0) {
                                        goto block_44;
                                    }
                                    goto block_45;
                                }
                                temp_r0_4 = sub_main_001321AC(temp_fp);
                                if ((temp_r0_4 != 0) && (M2C_FIELD(&data_005F66C0, u8 *, 0) != 0) && (M2C_FIELD(&data_005F66C0, u8 *, 2) != 0)) {
                                    if ((u32) M2C_FIELD(&data_005F66C0, u8 *, 2) <= (u32) M2C_FIELD(temp_r0_4, u32 *, 0x48)) {
block_44:
                                        var_r0_5 = M2C_FIELD(temp_sl_2, u8 *, 5) | 0x20;
                                    } else {
                                        goto block_45;
                                    }
                                } else {
                                    goto block_45;
                                }
                            } else {
block_45:
                                var_r0_5 = M2C_FIELD(temp_sl_2, u8 *, 5) & ~0x20;
                            }
                            M2C_FIELD(temp_sl_2, u8 *, 5) = var_r0_5;
                            sub_main_00132178(temp_fp, data_0063B2D8, var_r6, 0);
                        } else {
                            var_r0_4 += 1;
                            if (var_r0_4 < 0xF) {
                                goto loop_11;
                            }
                        }
                        var_r0_6 = 0;
loop_49:
                        if (M2C_FIELD((&data_00639A88 + (var_r0_6 * 2)), u16 *, 0x1854) == 0) {
                            var_r0_6 += 1;
                            if (var_r0_6 < 0x10) {
                                goto loop_49;
                            }
                        }
                        if (var_r0_6 == 0x10) {
block_52:
                            M2C_FIELD(temp_r7, s32 *, 0x48) = (s32) (M2C_FIELD(temp_r7, s32 *, 0x48) + 1);
                            data_0063B2D8 = 0;
                        }
                    }
                } else {
                    var_r0_3 += 1;
                    if (var_r0_3 >= 0x10) {

                    } else {
                        goto loop_7;
                    }
                }
            }
            goto block_53;
        }
        temp_r0_5 = sub_main_00143800();
        data_0063B2D8 = temp_r0_5;
        if ((temp_r0_5 != 0) && (M2C_FIELD(&data_005F66C0, u8 *, 0x13) != 0)) {
            return 0;
        }
        goto block_53;
    }
block_53:
    return 1;
}
