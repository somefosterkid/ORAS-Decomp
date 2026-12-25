//@flags: O2
//! 0x0021998C sub_main_0021998C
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



extern s32 data_005997AC;
extern s32 data_005997BC;
extern s32 data_005997EC;
extern s32 data_00599828;
extern s32 data_0059985C;
extern s32 data_00599884;
extern s32 data_005998A8;
extern s32 data_005998D8;
extern s32 data_005998FC;
extern s32 data_00599930;
extern s32 data_00599960;
extern s32 data_00599984;
extern s32 data_005999A8;
extern s32 data_005999C8;
extern s32 data_005999E4;
extern s32 data_00599A14;
extern s32 data_00599A44;
extern s32 data_00599A70;

extern "C" s32 *sub_main_0021998C(s32 arg0) {
    s32 *var_r0;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_4;

    if (((arg0 - 0x10000) - 1) != 0) {
        temp_r1 = arg0 - 0x80060003;
        if (arg0 == 0x80060003) {
            var_r0 = &data_00599828;
            /* Duplicate return node #41. Try simplifying control flow for better match */
            return var_r0;
        }
        if (arg0 <= 0x80060003) {
            if (temp_r1 == -0xFFE5) {
                var_r0 = &data_00599A14;
            } else if (temp_r1 <= 0xFFFF001B) {
                temp_r0 = (temp_r1 - 0xFFFF001B) + 0x4001D;
                switch (temp_r0) {                  /* switch 1; irregular */
                case 0:                             /* switch 1 */
                    var_r0 = &data_005999A8;
                    break;
                case 5:                             /* switch 1 */
                    var_r0 = &data_00599960;
                    break;
                case 9:                             /* switch 1 */
                    var_r0 = &data_00599930;
                    break;
                default:                            /* switch 1 */
                    if (((temp_r0 - 0x40000) - 0x1B) == 0) {
                        var_r0 = &data_005999E4;
                    } else {
                        var_r0 = &data_00599A70;
                    }
                    break;
                }
            } else {
                temp_r0_2 = temp_r1 + 0xFC00 + 0x3E4;
                if (temp_r0_2 == 0) {
                    var_r0 = &data_00599A44;
                } else {
                    temp_r0_3 = (temp_r0_2 - 0xFF00) - 0xE2;
                    switch (temp_r0_3) {            /* switch 2; irregular */
                    case 0:                         /* switch 2 */
                        var_r0 = &data_005997BC;
                        break;
                    case 1:                         /* switch 2 */
                        var_r0 = &data_005997EC;
                        break;
                    }
                }
            }
            /* Duplicate return node #41. Try simplifying control flow for better match */
            return var_r0;
        }
        temp_r1_2 = arg0 - 0x80060008;
        if (arg0 == 0x80060008) {
            var_r0 = &data_005998FC;
            /* Duplicate return node #41. Try simplifying control flow for better match */
            return var_r0;
        }
        if (arg0 <= 0x80060008) {
            switch (temp_r1_2) {                    /* switch 3; irregular */
            case -4:                                /* switch 3 */
                var_r0 = &data_0059985C;
                break;
            case -3:                                /* switch 3 */
                var_r0 = &data_00599884;
                break;
            case -2:                                /* switch 3 */
                var_r0 = &data_005998D8;
                break;
            case -1:                                /* switch 3 */
                var_r0 = &data_005998A8;
                break;
            }
            /* Duplicate return node #41. Try simplifying control flow for better match */
            return var_r0;
        }
        temp_r0_4 = arg0 + 0x7FF9FFF7;
        switch (temp_r0_4) {                        /* switch 4; irregular */
            case -2147483656: goto sw4_m2147483656;
        case 0:                                     /* switch 4 */
            var_r0 = &data_00599984;
            return var_r0;
        case -2147483655:                           /* switch 4 */
            var_r0 = &data_005999C8;
            /* Duplicate return node #41. Try simplifying control flow for better match */
            return var_r0;
        }
    } else {
sw4_m2147483656:
        return &data_005997AC;
    }
}
