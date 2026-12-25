//! 0x0016AA54 sub_main_0016AA54
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_0011F074(int, int, int);

extern s32 data_005F4180;

extern "C" s32 sub_main_0016AA54(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_hi;
    s32 var_r6;
    u32 temp_lsr;
    u8 *temp_r0_2;

    if (arg0 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    if (arg1 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    temp_r1 = M2C_FIELD(arg1, s32 *, 0);
    var_r6 = 0;
    if (!(temp_r1 & 7) && !(temp_r1 & 0x38)) {
        if (((u32) ((u32) (temp_r1 << 0x15) >> 0x1D) < 5U) && ((u32) ((u32) (temp_r1 << 0xF) >> 0x1A) <= 0x1FU) && ((u32) ((u32) (temp_r1 << 0xC) >> 0x1D) <= 2U) && ((u32) ((u32) (temp_r1 << 8) >> 0x1C) <= 6U) && ((u32) ((u32) (temp_r1 << 5) >> 0x1D) <= 4U) && (temp_r2 = M2C_FIELD(arg1, s32 *, 4), ((u32) (temp_r2 & 0x3F) <= 0x23U)) && ((u32) ((u32) (temp_r2 << 0x13) >> 0x19) <= 0x2DU) && ((u32) ((u32) (temp_r2 << 0xF) >> 0x1C) <= 0xAU)) {
            if (((u32) ((u32) (temp_r2 << 0xA) >> 0x1B) <= 0x1BU) && ((u32) ((u32) (temp_r2 * 0x10) >> 0x1A) <= 0x1BU)) {
                if (((u32) ((M2C_FIELD(arg1, s32 *, 8)) & 0x1F) <= 0x10U) && ((u32) ((u32) (temp_r1 * 8) >> 0x1E) <= 1U)) {
                    if (((u32) ((u32) ((M2C_FIELD(arg1, s32 *, 8)) << 0x16) >> 0x1B) <= 0x18U) && ((u32) ((u32) (temp_r1 * 2) >> 0x1E) <= 1U)) {
                        if (((u32) ((u32) (temp_r2 * 4) >> 0x1E) <= 1U) && ((u32) ((u32) ((M2C_FIELD(arg1, s32 *, 8)) << 0x13) >> 0x1E) <= 2U)) {
                            if (((u32) ((u32) ((M2C_FIELD(arg1, s32 *, 8)) << 0x11) >> 0x1E) <= 1U) && ((u32) ((u32) ((M2C_FIELD(arg1, s32 *, 8)) << 0xF) >> 0x1E) <= 1U) && ((u32) ((u32) ((M2C_FIELD(arg1, s32 *, 8)) << 0xD) >> 0x1E) <= 1U)) {
                                temp_r3 = M2C_FIELD(arg1, s32 *, 0xC);
                                temp_lsr = (u32) (temp_r3 << 0x1B) >> 0x1E;
                                var_hi = temp_lsr < 1U;
                                if (temp_lsr <= 1U) {
                                    var_hi = (u32) ((u32) ((M2C_FIELD(arg1, s32 *, 8)) << 0xA) >> 0x1D) < 5U;
                                }
                                if (var_hi) {
                                    if (((u32) ((u32) ((M2C_FIELD(arg1, s32 *, 8)) << 7) >> 0x1D) < 5U) && ((u32) ((u32) ((M2C_FIELD(arg1, s32 *, 8)) * 0x10) >> 0x1D) < 5U) && ((u32) ((u32) ((M2C_FIELD(arg1, s32 *, 8)) * 2) >> 0x1D) < 5U)) {
                                        if (((u32) (temp_r3 & 7) < 5U) && ((u32) ((u32) (temp_r3 << 0x18) >> 0x1D) < 5U)) {
                                            var_r6 = 1;
                                            M2C_FIELD(arg0, s32 *, 8) = (M2C_FIELD(arg1, s32 *, 8));
                                            M2C_FIELD((arg0 + 8), s32 *, 4) = temp_r3;
                                            M2C_FIELD(arg0, s32 *, 0) = temp_r1;
                                            M2C_FIELD(arg0, s32 *, 4) = temp_r2;
                                        } else {
                                            goto block_46;
                                        }
                                    } else {
                                        goto block_46;
                                    }
                                } else {
                                    goto block_46;
                                }
                            } else {
                                goto block_46;
                            }
                        } else {
                            goto block_46;
                        }
                    } else {
                        goto block_46;
                    }
                } else {
                    goto block_46;
                }
            } else {
                goto block_46;
            }
        } else {
            goto block_46;
        }
    } else {
block_46:
        temp_r0_2 = (u8 *) (&data_005F4180 + 0x3C8);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(&data_005F4180, s32 *, 0x3D4);
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&data_005F4180, s32 *, 0x3C8);
        CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(arg0, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r0_2, s32 *, 4));
    }
    return var_r6;
}
