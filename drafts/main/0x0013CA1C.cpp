//@flags: O2
//! 0x0013CA1C sub_main_0013CA1C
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



extern "C" s32 sub_main_0013CA1C(u8 *arg0, s32 *arg1) {
    s32 temp_ip;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r2_2;
    s32 var_r3;
    u32 temp_r3;
    u32 temp_r3_2;
    u8 *temp_r2;
    u8 *var_r2;

    var_r0 = 0;
    temp_r3 = (u32) (M2C_FIELD(arg0, s32 *, 0) * 2) >> 0x19;
    if (temp_r3 != 0x19) {
        if ((s32) temp_r3 <= 0x19) {
            temp_r3_2 = temp_r3 - 0xC;
            switch (temp_r3_2) {                    /* switch 1 */
                case 3: goto sw1_3;
                case 4: goto sw1_4;
                case 5: goto sw1_5;
                case 6: goto sw1_6;
                case 7: goto sw1_7;
                case 8: goto sw1_8;
                case 9: goto sw1_9;
            default:                                /* switch 1 */
                /* Duplicate return node #31. Try simplifying control flow for better match */
                return var_r0;
            case 0:                                 /* switch 1 */
            case 1:                                 /* switch 1 */
            case 2:                                 /* switch 1 */
                var_r2 = arg0 + 0x70;
                temp_r3_3 = M2C_FIELD(var_r2, s32 *, 0x1C);
                if (temp_r3_3 & 3) {
                    var_r3 = temp_r3_3 & 3;
                    do {
                        temp_r4 = M2C_FIELD(var_r2, s32 *, 0);
                        temp_ip = M2C_FIELD(var_r2, s32 *, 4);
                        var_r2 += 8;
                        if ((temp_ip | temp_r4) != 0) {
                            M2C_FIELD((arg1 + (var_r0 * 4)), s32 *, 0) = temp_r4;
                            var_r0 += 1;
                        }
                        var_r3 -= 1;
                    } while (var_r3 != 0);
                    return var_r0;
                }
                /* Duplicate return node #31. Try simplifying control flow for better match */
                return var_r0;
            case 10:                                /* switch 1 */
            case 11:                                /* switch 1 */
            case 12:                                /* switch 1 */
                temp_r2 = arg0 + 0x70;
                if (M2C_FIELD(temp_r2, u8 *, 0x10) != 0) {
                    *arg1 = M2C_FIELD(temp_r2, s32 *, 4);
                    return 1;
                }
                /* Duplicate return node #31. Try simplifying control flow for better match */
                return var_r0;
            }
        } else {
            switch (temp_r3) {                      /* switch 2; irregular */
                case 47: goto sw2_47;
                case 48: goto sw2_48;
                case 49: goto sw2_49;
                case 50: goto sw2_50;
                case 26: goto sw2_26;
            case 32:                                /* switch 2 */
                var_r2_2 = M2C_FIELD(arg0, s32 *, 0x7C);
                var_r0 = 1;
                goto block_30;
            case 46:                                /* switch 2 */
                goto block_29;
            }
            /* Duplicate return node #31. Try simplifying control flow for better match */
            return var_r0;
        }
    } else {
sw2_47:
sw2_48:
sw2_49:
sw2_50:
sw2_26:
sw1_3:
sw1_4:
block_29:
        var_r2_2 = M2C_FIELD(arg0, s32 *, 0x74);
        var_r0 = 1;
block_30:
        *arg1 = var_r2_2;
sw1_5:
sw1_6:
sw1_7:
sw1_8:
sw1_9:
        return var_r0;
    }
}
