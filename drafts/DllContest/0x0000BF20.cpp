//! DllContest:0x0000BF20 sub_DllContest_0000BF20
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



extern "C" u8 sub_DllContest_0000BF20(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r2;
    s32 var_r0;
    if (arg1 != 0x154) {
        s32 h1 = arg1;
        if (arg1 <= 0x154) {
            if (arg1 == 0x5B) {
                return 1;
            }
            if (arg1 <= 0x5B) {
                if (arg1 == 0xD || arg1 == 0x13 || arg1 == 0x4C) {
                    return 1;
                }
            } else if (arg1 == 0x82 || arg1 == 0x8F || ((arg1 - 0x100) - 0x23) == 0) {
                return 1;
            }
        } else {
            s32 h4 = 0x22A;
            temp_r0_2 = arg1 - 0x22A;
            if (arg1 == h4) {
                return 1;
            }
            if (h1 <= 0x22A) {
                temp_r0_3 = (h1 - 0x100) - 0xD3;
                if (temp_r0_3 == 0 || temp_r0_3 == 0x28 || temp_r0_3 == 0x56) {
                    return 1;
                }
            } else if (temp_r0_2 == 0xC || temp_r0_2 == 0x2F) {
                return 1;
            }
        }
        s32 h2 = arg1;
        s32 h5 = arg1;
        if (arg1 != 0xC6) {
            if (arg1 <= 0xC6) {
                if (arg1 == 0x2A) {
                    return 2;
                }
                if (arg1 <= 0x2A) {
                    if (arg1 == 3 || arg1 == 4 || arg1 == 0x1F) {
                        return 2;
                    }
                } else if (arg1 == 0x83 || arg1 == 0x8C || arg1 == 0x9A) {
                    return 2;
                }
            } else {
                s32 h3 = 0x14D;
                temp_r0_4 = arg1 - h3;
                if (arg1 == 0x14D) {
                    return 2;
                }
                if (arg1 <= 0x14D) {
                    if (arg1 == 0x124) {
                        return 2;
                    }
                    temp_r0_5 = (arg1 - 0x100) - 0x2D;
                    if (temp_r0_5 == 0 || temp_r0_5 == 0x1E) {
                        return 2;
                    }
                } else if (temp_r0_4 == 0x11 || temp_r0_4 == 0xD0 || ((temp_r0_4 - 0x100) - 5) == 0) {
                    return 2;
                }
            }
            temp_r2 = arg1 - 0x1CA;
            if (arg1 == 0x1CA) {
                return 1;
            }
            if (arg1 <= 0x1CA) {
                if (h2 == 0x18 || h2 == 0x29 || h2 == 0x9B) {
                    return 1;
                }
            } else if (temp_r2 == 0x48 || temp_r2 == 0x56) {
                return 1;
            }
            s32 h0 = 2;
            if (arg1 == 0xA7) {
                return h0;
            }
            if (arg1 == 0xF8) {
                return 1;
            }
            if (h5 == 0xFB) {
                var_r0 = 3;
                return var_r0;
            }
            temp_r0 = (arg1 - 0x100) - 0x21;
            if (temp_r0 == 0 || temp_r0 == 0x40) {
                return 1;
            }
            var_r0 = 0;
            return var_r0;
        }
        return 2;
    }
    return 1;
}
