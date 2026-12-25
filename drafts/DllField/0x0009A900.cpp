//@flags: fpregO2
//! DllField:0x0009A900 sub_DllField_0009A900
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


extern "C" u32 sub_DllField_00000BF8(int);

extern "C" void sub_DllField_0009A900(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 var_r0;
    u32 temp_r1;
    int temp_r0;
    temp_r1 = sub_DllField_00000BF8(0x64);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x91);
    if (temp_r0 == 0x3C) {
        goto block_25;
    }
    if ((s32) temp_r0 >= 0x3C) {
        goto block_11;
    }
    if (temp_r0 == 0xE) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0xA0) | 0x2000;
    } else {
        if ((s32) temp_r0 > 0xE) {
            goto block_8;
        }
        if (temp_r0 == 1) {
            goto block_24;
        }
        if (temp_r0 != 8) {
            goto block_18;
        }
        goto block_23;
block_8:
        if (temp_r0 != 0x15) {
            if (temp_r0 != 0x23) {
                goto block_18;
            }
            M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) | 0x400);
            return;
block_11:
            if (temp_r0 != 0x51) {
                if ((s32) temp_r0 > 0x51) {
                    goto block_16;
                }
                if (temp_r0 != 0x47) {
                    if (temp_r0 == 0x49) {
                        goto block_24;
block_16:
                        if (temp_r0 == 0x5F) {
                            goto block_24;
                        }
                        if (temp_r0 == 0x63) {
                            goto block_21;
                        }
                    }
block_18:
                    if (M2C_FIELD(arg0, u8 *, 0x92) == 2) {
                        goto block_31;
                    }
                    if (temp_r0 == 0x38) {
                        goto block_29;
                    }
                    goto block_31;
                }
block_21:
                M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) | 0x400);
            }
block_22:
            return;
block_23:
            if (arg1 != 5) {
                return;
            }
block_24:
            var_r0 = M2C_FIELD(arg0, s32 *, 0xA0) | 0x800;
            goto block_28;
        }
block_25:
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xA0);
        if (temp_r0_2 & 2) {
            var_r0 = temp_r0_2 | 0x1000;
        } else {
            return;
        }
    }
block_28:
    M2C_FIELD(arg0, s32 *, 0xA0) = var_r0;
    return;
block_29:
    if (!(temp_r1 >= 0x43U)) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0xA0) | 0x8000;
        goto block_28;
    }
block_31:
    if (temp_r1 >= 0x32U) {
        return;
    }
    if (temp_r0 != 0x2E) {
        if (!((s32) temp_r0 >= 0x2E)) {
            if (temp_r0 == 9) {
                var_r0 = M2C_FIELD(arg0, s32 *, 0xA0) | 0x20000;
                goto block_28;
            }
            if (temp_r0 == 0x16) {
                goto block_49;
            }
            if (temp_r0 == 0x1C) {
                var_r0 = M2C_FIELD(arg0, s32 *, 0xA0) | 0x4000;
                goto block_28;
            }
            if (temp_r0 == 0x2A) {
                var_r0 = M2C_FIELD(arg0, s32 *, 0xA0) | 0x10000;
                goto block_28;
            }
            return;
        }
        if (temp_r0 == 0x33) {
            goto block_49;
        }
        if (temp_r0 != 0x37) {
            if (temp_r0 == 0x48) {
                goto block_46;
            }
            return;
        }
    }
block_46:
    if (M2C_FIELD(arg0, u8 *, 0x80) != 8) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0xA0) | 0x40000;
        goto block_28;
    }
    return;
block_49:
    var_r0 = M2C_FIELD(arg0, s32 *, 0xA0) | 0x80000;
    goto block_28;
}
