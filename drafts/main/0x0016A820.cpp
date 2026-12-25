//@flags: fpreg
//! 0x0016A820 sub_main_0016A820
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


extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern s32 data_005F4180;

extern "C" s32 sub_main_0016A820(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_hi;
    s32 var_r7;
    u32 temp_lsr;
    s32 *temp_r0_2;

    if (arg0 == 0) {
        sub_main_0011F074(0U, 0U, 0U);
    }
    if (arg1 == 0) {
        sub_main_0011F074(0U, 0U, 0U);
    }
    temp_r0 = M2C_FIELD(arg1, s32 *, 0);
    var_r7 = 0;
    if (!(temp_r0 & 7) && (((u32) (temp_r0 << 0x1A) >> 0x1D) == 1) && ((u32) ((u32) (temp_r0 << 0x15) >> 0x1D) < 5U)) {
        if (((u32) ((u32) (temp_r0 << 0x10) >> 0x1B) <= 0x17U) && ((u32) ((u32) (temp_r0 << 0xD) >> 0x1D) <= 1U)) {
            if (((u32) ((u32) (temp_r0 << 9) >> 0x1C) <= 4U) && ((u32) ((u32) (temp_r0 << 6) >> 0x1D) <= 4U)) {
                temp_r2 = M2C_FIELD(arg1, s32 *, 4);
                if ((u32) (temp_r2 & 0x3F) <= 0x23U) {
                    if (((u32) ((u32) (temp_r2 << 0x15) >> 0x1B) <= 0x11U) && ((u32) ((u32) (temp_r2 << 0x12) >> 0x1D) <= 5U)) {
                        if ((u32) ((u32) (temp_r2 << 0xD) >> 0x1B) <= 0xDU) {
                            if (((u32) ((u32) (temp_r2 << 9) >> 0x1C) <= 7U) && ((u32) ((u32) (temp_r0 * 0x10) >> 0x1E) <= 1U)) {
                                if (((u32) ((u32) (temp_r2 << 5) >> 0x1C) <= 0xCU) && ((u32) ((u32) (temp_r0 * 4) >> 0x1E) <= 1U) && ((u32) ((u32) (temp_r2 * 8) >> 0x1E) <= 1U)) {
                                    temp_r1 = M2C_FIELD(arg1, s32 *, 8);
                                    if ((u32) ((u32) (temp_r1 << 6) >> 0x1E) <= 1U) {
                                        temp_lsr = (u32) (temp_r1 << 0x1C) >> 0x1D;
                                        if (temp_lsr <= 2U) {
                                            var_hi = (u32) ((u32) (temp_r1 << 0x19) >> 0x1D) < 5U;
                                        } else {
                                            var_hi = temp_lsr < 2U;
                                        }
                                        if (var_hi) {
                                            if (((u32) ((u32) (temp_r1 * 8) >> 0x1D) < 5U) && ((u32) ((u32) (temp_r1 << 0x16) >> 0x1D) < 5U)) {
                                                if (((u32) ((u32) (temp_r1 << 0x12) >> 0x1C) <= 7U) && ((u32) ((u32) (temp_r1 << 0xE) >> 0x1C) <= 7U)) {
                                                    if (((u32) ((u32) (temp_r1 << 0xB) >> 0x1D) < 5U) && ((u32) ((u32) (temp_r1 << 8) >> 0x1D) < 5U)) {
                                                        M2C_FIELD(arg0, s32 *, 0) = temp_r0;
                                                        M2C_FIELD(arg0, s32 *, 4) = temp_r2;
                                                        var_r7 = 1;
                                                        M2C_FIELD(arg0, s32 *, 8) = temp_r1;
                                                        M2C_FIELD((arg0 + 8), s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
                                                    } else {
                                                        goto block_47;
                                                    }
                                                } else {
                                                    goto block_47;
                                                }
                                            } else {
                                                goto block_47;
                                            }
                                        } else {
                                            goto block_47;
                                        }
                                    } else {
                                        goto block_47;
                                    }
                                } else {
                                    goto block_47;
                                }
                            } else {
                                goto block_47;
                            }
                        } else {
                            goto block_47;
                        }
                    } else {
                        goto block_47;
                    }
                } else {
                    goto block_47;
                }
            } else {
                goto block_47;
            }
        } else {
            goto block_47;
        }
    } else {
block_47:
        temp_r0_2 = &data_005F4180 + 0x3A8;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(&data_005F4180, s32 *, 0x3B4);
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&data_005F4180, s32 *, 0x3A8);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r0_2, s32 *, 8);
    }
    return var_r7;
}
