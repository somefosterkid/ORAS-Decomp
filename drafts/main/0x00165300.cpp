//! 0x00165300 sub_main_00165300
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



extern "C" s32 sub_main_00165300(s32 arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r1_2;

    if ((s32) (arg0 & 0x80000000) >= 0) {
        var_r0 = 0;
        /* Duplicate return node #37. Try simplifying control flow for better match */
        return var_r0;
    }
    temp_r1 = (u32) (arg0 & 0x3FC00) >> 0xA;
    temp_r0 = (u32) (arg0 << 0x16) >> 0x16;
    if ((temp_r1 == 1) || (temp_r1 != 6) || (temp_r0 != 0x1A)) {
        temp_r1_2 = temp_r0 - 0x3F1;
        if (temp_r0 == 0x3F1) {
sw3_0:
sw3_1:
sw3_3:
sw3_4:
sw3_5:
sw3_6:
sw2_default:
sw1_0x3E8:
            return -0x1C;
        } else {
            if ((s32) temp_r0 <= 0x3F1) {
                if (temp_r0 != 0x3EC) {
                    if ((s32) temp_r0 <= 0x3EC) {
                        switch (temp_r0) {          /* switch 1; irregular */
                            case 0x8: goto sw1_0x8;
                            case 0x3E8: goto sw1_0x3E8;
                        case 0x7:                   /* switch 1 */
                            var_r0 = -8;
                            /* Duplicate return node #37. Try simplifying control flow for better match */
                            return var_r0;
                        default:                    /* switch 1 */
                            if (((temp_r0 - 0x300) - 0xEA) == 0) {
                                var_r0 = -2;
                                /* Duplicate return node #37. Try simplifying control flow for better match */
                                return var_r0;
                            }
                            /* Duplicate return node #41. Try simplifying control flow for better match */
                            return -0x1C;
                        }
                    } else {
                        temp_r0_2 = (temp_r0 - 0x300) - 0xED;
                        switch (temp_r0_2) {        /* switch 2; irregular */
                            default: goto sw2_default;
                        case 0:                     /* switch 2 */
                        case 1:                     /* switch 2 */
                            /* Duplicate return node #41. Try simplifying control flow for better match */
                            return -0x1C;
                        case 2:                     /* switch 2 */
                            var_r0 = -0x2B;
                            return var_r0;
                        case 3:                     /* switch 2 */
sw1_0x8:
                            var_r0 = -0xA;
                            /* Duplicate return node #37. Try simplifying control flow for better match */
                            return var_r0;
                        }
                    }
                } else {
                    /* Duplicate return node #41. Try simplifying control flow for better match */
                    return -0x1C;
                }
            } else {
                switch (temp_r1_2) {                /* switch 3 */
                    case 0: goto sw3_0;
                    case 1: goto sw3_1;
                    case 3: goto sw3_3;
                    case 4: goto sw3_4;
                    case 5: goto sw3_5;
                    case 6: goto sw3_6;
                    case 7: goto sw3_7;
                default:                            /* switch 3 */
                    /* Duplicate return node #41. Try simplifying control flow for better match */
                    return -0x1C;
                case 2:                             /* switch 3 */
                    return -0x31;
                case 8:                             /* switch 3 */
                    return -7;
                }
            }
        }
    } else {
sw3_7:
        return -0x27;
    }
}
