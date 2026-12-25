//! 0x00125918 sub_main_00125918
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



extern "C" s32 sub_main_00125918(s32 arg0) {
    s32 temp_r0_3;
    s32 var_r0;
    u32 temp_r0;
    u32 temp_r0_2;

    if (arg0 == 0x2E) {
        var_r0 = 0xC8A0F82E;
        /* Duplicate return node #122. Try simplifying control flow for better match */
        return var_r0;
    }
    if (arg0 <= 0x2E) {
        switch (arg0) {                             /* switch 1 */
        default:                                    /* switch 1 */
            goto block_121;
        case 0:                                     /* switch 1 */
            return 0;
        case 1:                                     /* switch 1 */
            return 0xD8E0F801;
        case 2:                                     /* switch 1 */
            return 0xD8E0F802;
        case 3:                                     /* switch 1 */
            return 0xD8E0F803;
        case 4:                                     /* switch 1 */
            return 0xD8E0F804;
        case 5:                                     /* switch 1 */
            return 0xD8E0F805;
        case 6:                                     /* switch 1 */
            return 0xD8E0F806;
        case 7:                                     /* switch 1 */
            return 0xD8E0F807;
        case 8:                                     /* switch 1 */
            return 0xC8A0F808;
        case 9:                                     /* switch 1 */
            return 0xD8E0F809;
        case 10:                                    /* switch 1 */
            return 0xD8E0F80A;
        case 11:                                    /* switch 1 */
            return 0xD8E0F80B;
        case 12:                                    /* switch 1 */
            return 0xD8E0F80C;
        case 13:                                    /* switch 1 */
            return 0xC8A0F80D;
        case 14:                                    /* switch 1 */
            return 0xD8E0F80E;
        case 15:                                    /* switch 1 */
            return 0xD8E0F80F;
        case 16:                                    /* switch 1 */
            return 0xD8E0F810;
        case 17:                                    /* switch 1 */
            return 0xD8E0F811;
        case 18:                                    /* switch 1 */
            return 0xD8E0F812;
        case 19:                                    /* switch 1 */
            return 0xD8E0F813;
        case 20:                                    /* switch 1 */
            return 0xD8E0F814;
        case 21:                                    /* switch 1 */
            return 0xD8E0F815;
        case 26:                                    /* switch 1 */
            return 0xD8E0F81A;
        case 27:                                    /* switch 1 */
            return 0xD8E0F81B;
        case 28:                                    /* switch 1 */
            return 0xD8E0F81C;
        case 29:                                    /* switch 1 */
            return 0xD8E0F81D;
        case 30:                                    /* switch 1 */
            return 0xD8E0F81E;
        case 31:                                    /* switch 1 */
            return 0xD8E0F81F;
        case 32:                                    /* switch 1 */
            return 0xD8E0F820;
        case 33:                                    /* switch 1 */
            return 0xD8E0F821;
        case 34:                                    /* switch 1 */
            return 0xD8E0F822;
        case 35:                                    /* switch 1 */
            return 0xD860F823;
        case 36:                                    /* switch 1 */
            return 0xD860F824;
        case 37:                                    /* switch 1 */
            return 0xD860F825;
        case 38:                                    /* switch 1 */
            return 0xD8E0F826;
        case 39:                                    /* switch 1 */
            return 0xD8E0F827;
        case 40:                                    /* switch 1 */
            return 0xD8E0F828;
        case 41:                                    /* switch 1 */
            return 0xD840F829;
        case 42:                                    /* switch 1 */
            return 0xD840F82A;
        case 43:                                    /* switch 1 */
            return 0xC8A0F82B;
        case 44:                                    /* switch 1 */
            return 0xD860F82C;
        case 45:                                    /* switch 1 */
            return 0xD860F82D;
        }
    } else {
        if (arg0 == 0x44) {
            var_r0 = 0xC960F844;
            /* Duplicate return node #122. Try simplifying control flow for better match */
            return var_r0;
        }
        if (arg0 <= 0x44) {
            temp_r0 = arg0 - 0x2F;
            switch (temp_r0) {                      /* switch 2 */
            default:                                /* switch 2 */
                goto block_121;
            case 0:                                 /* switch 2 */
                return 0xD860F82F;
            case 1:                                 /* switch 2 */
                return 0xD860F830;
            case 2:                                 /* switch 2 */
                return 0xD860F831;
            case 3:                                 /* switch 2 */
                return 0xC8A0F832;
            case 4:                                 /* switch 2 */
                return 0xC8A0F833;
            case 5:                                 /* switch 2 */
                return 0xC8A0F834;
            case 6:                                 /* switch 2 */
                return 0xC8A0F835;
            case 7:                                 /* switch 2 */
                return 0xC8A0F836;
            case 8:                                 /* switch 2 */
                return 0xC8A0F837;
            case 9:                                 /* switch 2 */
                return 0xC8A0F838;
            case 10:                                /* switch 2 */
                return 0xC8A0F839;
            case 11:                                /* switch 2 */
                return 0xC8A0F83A;
            case 12:                                /* switch 2 */
                return 0xC8A0F83B;
            case 13:                                /* switch 2 */
                return 0xC8A0F83C;
            case 14:                                /* switch 2 */
                return 0xC8A0F83D;
            case 15:                                /* switch 2 */
                return 0xC8A0F83E;
            case 16:                                /* switch 2 */
                return 0xC8A0F83F;
            case 17:                                /* switch 2 */
                return 0xC8A0F840;
            case 18:                                /* switch 2 */
                return 0xC8A0F841;
            case 19:                                /* switch 2 */
                return 0xC8A0F842;
            case 20:                                /* switch 2 */
                return 0xC8A0F843;
            }
        } else {
            if (arg0 == 0xC1) {
                var_r0 = 0xD8E0F8C1;
                /* Duplicate return node #122. Try simplifying control flow for better match */
                return var_r0;
            }
            if (arg0 <= 0xC1) {
                switch (arg0) {                     /* switch 3; irregular */
                case 0x4A:                          /* switch 3 */
                    var_r0 = 0xC960F84A;
                    /* Duplicate return node #122. Try simplifying control flow for better match */
                    return var_r0;
                default:                            /* switch 3 */
                    temp_r0_2 = arg0 - 0x45;
                    switch (temp_r0_2) {            /* switch 4 */
                    default:                        /* switch 4 */
                    case 0x4D:                      /* switch 3 */
                    case 22:                        /* switch 1 */
                    case 23:                        /* switch 1 */
                    case 24:                        /* switch 1 */
                    case 25:                        /* switch 1 */
block_121:
                        var_r0 = 0xC960F84D;
                        /* Duplicate return node #122. Try simplifying control flow for better match */
                        return var_r0;
                    case 0:                         /* switch 4 */
                        return 0xD840F845;
                    case 1:                         /* switch 4 */
                        return 0xD840F846;
                    case 2:                         /* switch 4 */
                        return 0xC8A0F847;
                    case 3:                         /* switch 4 */
                        return 0xC8A0F848;
                    case 4:                         /* switch 4 */
                        return 0xC8A0F849;
                    }
                    break;
                case 0x4B:                          /* switch 3 */
                    var_r0 = 0xC960F84B;
                    /* Duplicate return node #122. Try simplifying control flow for better match */
                    return var_r0;
                case 0x4C:                          /* switch 3 */
                    var_r0 = 0xC960F84C;
                    /* Duplicate return node #122. Try simplifying control flow for better match */
                    return var_r0;
                case 0xC0:                          /* switch 3 */
                    var_r0 = 0xD8E0F8C0;
                    /* Duplicate return node #122. Try simplifying control flow for better match */
                    return var_r0;
                }
            } else {
                if (arg0 == 0x3EC) {
                    var_r0 = 0xD8E0FBEC;
                } else if (arg0 <= 0x3EC) {
                    switch (arg0) {                 /* switch 5; irregular */
                    case 0xC2:                      /* switch 5 */
                        var_r0 = 0xD860F8C2;
                        break;
                    case 0xC3:                      /* switch 5 */
                        var_r0 = 0xD860F8C3;
                        break;
                    case 0xC4:                      /* switch 5 */
                        var_r0 = 0xD860F8C4;
                        break;
                    case 0xC5:                      /* switch 5 */
                        var_r0 = 0xC8A0F8C5;
                        break;
                    }
                } else {
                    temp_r0_3 = (arg0 - 0x300) - 0xF6;
                    switch (temp_r0_3) {            /* switch 6; irregular */
                    case 0:                         /* switch 6 */
                        var_r0 = 0xD8E0FBF6;
                        break;
                    case 4:                         /* switch 6 */
                        var_r0 = 0xC8A0FBFA;
                        break;
                    case 6:                         /* switch 6 */
                        var_r0 = 0xC8A0FBFC;
                        break;
                    case 7:                         /* switch 6 */
                        var_r0 = 0xD8E0FBFD;
                        break;
                    }
                }
                return var_r0;
            }
        }
    }
}
