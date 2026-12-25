//! 0x00117E4C sub_main_00117E4C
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00129108(...);
extern "C" s32 sub_main_0012BAEC(void);



extern "C" s32 sub_main_00117E4C(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_3;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_3;
    u8 *temp_r6_2;
    u8 *var_r0;

    var_r0 = M2C_FIELD(arg0, u8 **, 0);
    if (var_r0 != 0) {
        var_r0 = (u8 *)1;
    }
    M2C_FIELD(arg0, s8 *, 0xC) = (s8) var_r0;
sw2_33:
    temp_r5 = M2C_FIELD(arg0, u8 **, 0);
    if (temp_r5 != 0) {
        temp_r0 = M2C_FIELD(temp_r5, s32 *, 0x10);
        temp_r6 = M2C_FIELD(arg0, s32 *, 4);
        switch (temp_r0) {                          /* switch 1; irregular */
        default:                                    /* switch 1 */
            sub_00126174(0, 0, 0);
sw2_0:
            return 0;
        case 0:                                     /* switch 1 */
            if (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *, s32), 8)(temp_r5, temp_r6) != 0) {
                M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *, s32), 0xC)(temp_r5, temp_r6);
                M2C_FIELD(temp_r5, s32 *, 0x10) = 1;
            case 1:                                 /* switch 1 */
                temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(temp_r5, temp_r6);
                if (temp_r0_2 != 1) {
                    switch (temp_r0_2) {            /* switch 2; irregular */
                        case 33: goto sw2_33;
                        case 0: goto sw2_0;
                        case 1: goto sw2_1;
                    default:                        /* switch 2 */
                        sub_00126174(0, 0, 0);
                        return 0;
                    }
                } else {
                    M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 *, s32), 0x14)(temp_r5, temp_r6);
                    M2C_FIELD(temp_r5, s32 *, 0x10) = 2;
                case 2:                             /* switch 1 */
sw2_1:
                    temp_r6_2 = M2C_FIELD(arg0, u8 **, 8);
                    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0);
                    if (temp_r6_2 != 0) {
                        if (temp_r0_3 != 0) {
                            temp_r5_2 = M2C_FIELD(temp_r0_3, s32 *, 0x14);
                            M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_3);
                            if (temp_r5_2 != 0) {
                                sub_main_00129108(sub_main_0012BAEC(), temp_r5_2);
                            }
                        }
                        M2C_FIELD(arg0, u8 **, 8) = 0;
                        M2C_FIELD(arg0, u8 **, 0) = temp_r6_2;
                        /* Duplicate return node #24. Try simplifying control flow for better match */
                        return 0;
                    }
                    temp_r5_3 = M2C_FIELD(temp_r0_3, u8 **, 4);
                    if (temp_r0_3 != 0) {
                        temp_r6_3 = M2C_FIELD(temp_r0_3, s32 *, 0x14);
                        M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_3);
                        if (temp_r6_3 != 0) {
                            sub_main_00129108(sub_main_0012BAEC(), temp_r6_3);
                        }
                    }
                    M2C_FIELD(arg0, u8 **, 0) = temp_r5_3;
                    if (temp_r5_3 == 0) {
                        return 1;
                    }
                    /* Duplicate return node #24. Try simplifying control flow for better match */
                    return 0;
                }
            } else {
                /* Duplicate return node #24. Try simplifying control flow for better match */
                return 0;
            }
            break;
        }
    } else {
        return 2;
    }
}
