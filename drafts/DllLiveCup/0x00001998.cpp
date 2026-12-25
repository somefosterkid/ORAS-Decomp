//! DllLiveCup:0x00001998 sub_DllLiveCup_00001998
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


extern "C" s32 sub_DllLiveCup_00005918(u8 *, u8);

extern "C" s32 sub_DllLiveCup_00001998(u8 *arg0) {
    u8 temp_r1;
    u8 temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1_2;

    temp_r0 = M2C_FIELD(arg0, u8 **, 0x18);
    if (temp_r0 != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x1D);
        switch (temp_r1) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            if (M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0) == 1) {
block_28:
                M2C_FIELD(arg0, u8 *, 0x1D) = 1U;
            }
        default:                                    /* switch 1 */
            return 0;
        case 1:                                     /* switch 1 */
            temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x10);
            if ((temp_r1_2 != 0) && (M2C_FIELD(arg0, u8 *, 0x1C) != 0xF)) {
                if (M2C_FIELD(temp_r1_2, u8 *, 8) == 1) {
                    M2C_FIELD(temp_r0, s8 *, 0x38) = 1;
                    M2C_FIELD(temp_r0, s8 *, 0x39) = 0xF;
                }
            }
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x18);
            if (M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *), 0xC)(temp_r0_2) == 1) {
                M2C_FIELD(arg0, u8 *, 0x1D) = 2U;
            }
            /* Duplicate return node #29. Try simplifying control flow for better match */
            return 0;
        case 2:                                     /* switch 1 */
            if (M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *), 0x10)(temp_r0) == 1) {
                temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x18);
                temp_r5 = M2C_FIELD(temp_r0_3, u8 *, 0x39);
                switch (temp_r5) {                  /* switch 2; irregular */
                    case 18: goto sw2_18;
                case 16:                            /* switch 2 */
                case 17:                            /* switch 2 */
                case 19:                            /* switch 2 */
                    /* Duplicate return node #27. Try simplifying control flow for better match */
                    return 1;
                default:                            /* switch 2 */
                    if (temp_r0_3 != 0) {
                        M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_3);
                        M2C_FIELD(arg0, u8 **, 0x18) = 0;
                    }
                    sub_DllLiveCup_00005918(arg0, temp_r5);
                    M2C_FIELD(arg0, u8 *, 0x1D) = 0U;
                    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x18);
                    if (M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0_4) == 1) {
                        goto block_28;
                    }
                    /* Duplicate return node #29. Try simplifying control flow for better match */
                    return 0;
                }
            } else {
                /* Duplicate return node #29. Try simplifying control flow for better match */
                return 0;
            }
            break;
        }
    } else {
sw2_18:
        return 1;
    }
}
