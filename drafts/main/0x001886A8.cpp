//! 0x001886A8 sub_main_001886A8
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



extern u8 *data_00616D80;

extern "C" void sub_main_001886A8(s32 arg1, s32 *arg2) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r0;
    u8 *temp_r0;

    temp_r3 = arg1 - 0x8D51;
    temp_r0 = M2C_FIELD(data_00616D80, u8 **, 0xC);
    if (arg1 != 0x8D51) {
        if (arg1 < 0x8D51) {
            temp_r3_2 = arg1 - 0x8D43;
            if (arg1 == 0x8D43) {
                var_r0 = M2C_FIELD(temp_r0, s32 *, 0x10);
                /* Duplicate return node #27. Try simplifying control flow for better match */
                *arg2 = var_r0;
                return;
            }
            if (arg1 <= 0x8D43) {
                temp_r1 = (arg1 - 0x6700) - 0x92;
                if (temp_r1 == 0) {
                    var_r0 = M2C_FIELD(temp_r0, s32 *, 0);
                    /* Duplicate return node #27. Try simplifying control flow for better match */
                    *arg2 = var_r0;
                    return;
                }
                if (((temp_r1 - 0x2000) - 0x5B0) == 0) {
                    var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
                    /* Duplicate return node #27. Try simplifying control flow for better match */
                    *arg2 = var_r0;
                }
            } else {
                switch (temp_r3_2) {                /* switch 1; irregular */
                case 1:                             /* switch 1 */
                    var_r0 = M2C_FIELD(temp_r0, s32 *, 0x14);
                    *arg2 = var_r0;
                    return;
                case 13:                            /* switch 1 */
                    goto block_28;
                }
            }
        } else {
            switch (temp_r3) {                      /* switch 2; irregular */
            case 1:                                 /* switch 2 */
            case 2:                                 /* switch 2 */
                goto block_28;
            case 3:                                 /* switch 2 */
            case 4:                                 /* switch 2 */
                temp_r3_3 = M2C_FIELD(temp_r0, s32 *, 0x14);
                if ((((temp_r3_3 - 0x8100) - 0xA5) != 0) && (((temp_r3_3 - 0x8100) - 0xA6) != 0) && (((temp_r3_3 - 0x8000) - 0x8F0) != 0)) {
                    /* Duplicate return node #26. Try simplifying control flow for better match */
                    *arg2 = 0;
                    return;
                }
                *arg2 = M2C_FIELD((((temp_r0 + (arg1 * 4)) - 0x23400) - 0x12C), s32 *, 0);
                return;
            }
        }
    } else {
block_28:
        temp_r3_4 = M2C_FIELD(temp_r0, s32 *, 0x14);
        if ((((temp_r3_4 - 0x8000) - 0x58) != 0) && (((temp_r3_4 - 0x8000) - 0x57) != 0)) {
            if ((((temp_r3_4 - 0x8D00) - 0x62) != 0) && (((temp_r3_4 - 0x8000) - 0x56) != 0)) {
                if ((((temp_r3_4 - 0x1800) - 0x108) != 0) && (((temp_r3_4 - 0x1900) - 7) != 0)) {
                    *arg2 = 0;
                    return;
                }
                /* Duplicate return node #39. Try simplifying control flow for better match */
                *arg2 = M2C_FIELD((((temp_r0 + (arg1 * 4)) - 0x23400) - 0x11C), s32 *, 0);
                return;
            }
            /* Duplicate return node #39. Try simplifying control flow for better match */
            *arg2 = M2C_FIELD((((temp_r0 + (arg1 * 4)) - 0x23400) - 0x11C), s32 *, 0);
            return;
        }
        *arg2 = M2C_FIELD((((temp_r0 + (arg1 * 4)) - 0x23400) - 0x11C), s32 *, 0);
    }
}
