//! 0x001E3AAC sub_main_001E3AAC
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


extern "C" s32 sub_main_001E4860(u8 *, s32, int, int);
extern "C" s32 sub_main_0045D0E4(...);


extern "C" s32 sub_main_001E3AAC(u8 *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;
    u8 temp_r0;
    u8 temp_r0_2;

    var_r4 = 0;
    if (M2C_FIELD(arg0, u8 *, 0xAE1) == 0) {
        var_r0 = sub_main_0045D0E4(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB78), s32 **, 0x1C) + 0x19000 + 0x5E0, M2C_FIELD(arg0, u8 *, 0x839), M2C_FIELD(arg0, s8 *, 0x838));
    } else {
        var_r0 = M2C_FIELD(arg0, s32 *, 0xAF8);
    }
    if ((u8) M2C_FIELD(arg0, s8 *, 0x838) != 0) {
        if (var_r0 >= 0xA) {
            if (var_r0 >= 0x14) {
                if (var_r0 >= 0x1E) {
                    if (var_r0 >= 0x28) {
                        if (var_r0 < 0x31) {
                            var_r4 = sub_main_001E4860(arg0, arg1, 0x5A, 0x28);
                            goto block_51;
                        }
                        if (var_r0 == 0x31) {
                            temp_r0 = M2C_FIELD(arg0, u8 *, 0x839);
                            switch (temp_r0) {      /* switch 1; irregular */
                            case 0:                 /* switch 1 */
                                var_r4 = 0xC3;
                                goto block_51;
                            case 1:                 /* switch 1 */
                                var_r4 = 0xC4;
                                goto block_51;
                            case 2:                 /* switch 1 */
                                var_r4 = 0xC5;
                                goto block_51;
                            case 3:                 /* switch 1 */
                                var_r4 = 0xC6;
                                goto block_51;
                            case 4:                 /* switch 1 */
                                if (M2C_FIELD(arg0, u8 *, 0xAE1) != 0) {
                                    if (arg1 == -1) {
                                        var_r4 = 0xC9;
                                        goto block_59;
                                    }
                                    var_r4 = 0xCA;
                                    goto block_53;
                                }
                                if (arg1 == -1) {
                                    var_r4 = 0xC7;
                                } else {
                                    var_r4 = 0xC8;
                                }
                                break;
                            }
                        } else {
                            var_r4 = sub_main_001E4860(arg0, arg1, 0x5A, 0x64);
                            goto block_51;
                        }
                    } else {
                        goto block_39;
                    }
                } else {
                    goto block_37;
                }
            } else {
                goto block_35;
            }
        } else {
            goto block_33;
        }
    } else {
        if (var_r0 < 5) {
block_33:
            var_r4 = sub_main_001E4860(arg0, arg1, 0, 0x32);
            goto block_51;
        }
        if (var_r0 < 0xA) {
block_35:
            var_r4 = sub_main_001E4860(arg0, arg1, 0x1E, 0x28);
            goto block_51;
        }
        if (var_r0 < 0xF) {
block_37:
            var_r4 = sub_main_001E4860(arg0, arg1, 0x32, 0x28);
            goto block_51;
        }
        if (var_r0 < 0x13) {
block_39:
            var_r4 = sub_main_001E4860(arg0, arg1, 0x46, 0x28);
            goto block_51;
        }
        if (var_r0 == 0x13) {
            temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x839);
            switch (temp_r0_2) {                    /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                var_r4 = 0x73;
                goto block_51;
            case 1:                                 /* switch 2 */
                var_r4 = 0x74;
                goto block_51;
            case 2:                                 /* switch 2 */
                var_r4 = 0x75;
                goto block_51;
            case 3:                                 /* switch 2 */
                var_r4 = 0x76;
                goto block_51;
            case 4:                                 /* switch 2 */
                if (M2C_FIELD(arg0, u8 *, 0xAE1) != 0) {
                    if (arg1 == -1) {
                        var_r4 = 0x79;
                        goto block_59;
                    }
                    var_r4 = 0x7A;
                    goto block_53;
                }
                if (arg1 == -1) {
                    var_r4 = 0x77;
                } else {
                    var_r4 = 0x78;
                }
                break;
            }
        } else {
block_51:
            if (M2C_FIELD(arg0, u8 *, 0xAE1) != 0) {
                if (arg1 != -1) {
block_53:
                    M2C_FIELD(arg0, s32 *, 0xB64) = var_r4;
                } else {
block_59:
                    M2C_FIELD(arg0, s32 *, 0xB60) = var_r4;
                }
            }
        }
    }
    return var_r4;
}
