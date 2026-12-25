//! 0x00521A94 sub_main_00521A94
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


extern "C" s32 sub_main_0012FF84(u8 *, s32 *);
extern "C" s32 sub_main_001CFC08(s32, int, int, u8 * *, u8 * *, int);
extern "C" s32 sub_main_001D11CC(u8 *);
extern "C" s32 sub_main_001D1DD8(...);
extern "C" s32 sub_main_00521504(u8 *, int, int, s32 *);
extern "C" s32 sub_main_00521944(u8 *, s32, s32 *);






extern s32 data_005AFD8C;

extern "C" s32 sub_main_00521A94(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 sp8;
    s32 sp14;
    u8 *sp18;
    u8 *sp1C;
    u8 *sp20;
    s32 var_r1;
    s32 var_r2;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;
    s32 var_r7;
    u32 temp_r0_2;
    u8 *temp_r1;

    var_r7 = 0;
    temp_r0 = arg1 - 0x7D6;
    var_r4 = 0;
    sp14 = 0;
    if (arg1 != 0x7D6) {
        if (arg1 <= 0x7D6) {
            temp_r0_2 = (arg1 - 0x700) - 0xD1;
            switch (temp_r0_2) {                    /* switch 1 */
            default:                                /* switch 1 */
                goto block_14;
            case 0:                                 /* switch 1 */
                var_r0 = M2C_FIELD(arg0, s32 *, 0);
block_20:
                M2C_FIELD(arg2, s32 *, 0) = var_r0;
                break;
            case 1:                                 /* switch 1 */
                var_r0 = M2C_FIELD(arg0, s32 *, 4);
                goto block_20;
            case 2:                                 /* switch 1 */
                var_r0 = M2C_FIELD(arg0, s32 *, 0x10);
                goto block_20;
            case 3:                                 /* switch 1 */
                var_r0 = M2C_FIELD(arg0, s32 *, 0x14);
                goto block_20;
            case 4:                                 /* switch 1 */
                sub_main_001D1DD8(5, 0xA, &data_005AFD8C, 0xB3);
                M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 8);
                sub_main_001D1DD8(6, 0xA, &data_005AFD8C, 0xB5);
                break;
            }
        } else {
            switch (temp_r0) {                      /* switch 2; irregular */
            default:                                /* switch 2 */
                if (((temp_r0 - 0x2800) - 0x61) != 0) {
block_14:
                    var_r4 = sub_main_00521944(arg0, arg1, &sp8);
                    if (var_r4 != 0) {

                    } else {
                        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xC);
                        if ((temp_r0_3 != 0x74) && (((temp_r0_3 - 0x300) - 0xE9) != 0)) {
                            goto block_57;
                        }
                        if (arg1 == 0x26) {
                            var_r0_2 = sp8;
                            goto block_32;
                        }
block_57:
                        sub_main_0012FF84(arg2, &sp8);
                    }
                } else {
                    sp18 = 0;
                    sp1C = 0;
                    if (arg0 == 0) {
                        var_r4 = 0x2721;
                    } else if (sub_main_001CFC08(M2C_FIELD(arg0, s32 *, 4), 0x20, 0x37, &sp1C, &sp18, 0) != 0) {
                        var_r4 = 0x2718;
                    } else {
                        temp_r1 = sp18 + 8;
                        temp_r0_4 = M2C_FIELD(sp18, s32 *, 8);
                        switch (temp_r0_4) {        /* switch 4; irregular */
                        case 4:                     /* switch 4 */
                            var_r7 = 2;
                        case 27:                    /* switch 4 */
block_51:
                            M2C_FIELD(arg2, s32 *, 0) = var_r7;
                            M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 8);
                            M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
                            break;
                        default:                    /* switch 4 */
                            var_r4 = 0x2726;
                            break;
                        case 30:                    /* switch 4 */
                            var_r7 = 1;
                            goto block_51;
                        }
                    }
                }
                break;
            case 1:                                 /* switch 2 */
                temp_r0_5 = sub_main_001D11CC(arg0);
                switch (temp_r0_5) {                /* switch 3; irregular */
                case 6:                             /* switch 3 */
                    var_r1 = 0x10;
                    var_r2 = 0x10;
block_29:
                    var_r0_3 = sub_main_00521504(arg0, var_r1, var_r2, &sp14);
                    if (var_r0_3 != 0) {
block_30:
                        var_r4 = var_r0_3;
                        sp14 = 0;
                        if (var_r4 != 0) {

                        } else {
                            goto block_39;
                        }
                    } else {
block_39:
                        var_r0_2 = sp14;
                        goto block_32;
                    }
                    break;
                case 28:                            /* switch 3 */
                    var_r1 = 0x12;
                    var_r2 = 1;
                    goto block_29;
                default:                            /* switch 3 */
                case -1:                            /* switch 3 */
                    var_r0_3 = 0x2722;
                    goto block_30;
                }
                break;
            case 2:                                 /* switch 2 */
                sp1C = 0;
                sp20 = 0;
                temp_r0_6 = sub_main_001D11CC(arg0);
                if ((temp_r0_6 != -1) && (temp_r0_6 == 6) && (sub_main_001CFC08(M2C_FIELD(arg0, s32 *, 4), 0x10, 1, &sp20, &sp1C, 0) == 0)) {
                    var_r7 = M2C_FIELD(sp1C, s32 *, 0x10);
                }
                M2C_FIELD(arg2, s32 *, 0) = var_r7;
                break;
            case 3:                                 /* switch 2 */
                var_r4 = sub_main_00521504(arg0, 6, 0x11, &sp14);
                if (var_r4 == 0) {
                    goto block_39;
                }
                break;
            }
        }
    } else {
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0xC);
block_32:
        M2C_FIELD(arg2, s32 *, 0) = var_r0_2;
    }
    return var_r4;
}
