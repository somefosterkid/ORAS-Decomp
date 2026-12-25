//! 0x00521944 sub_main_00521944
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


extern "C" s32 sub_main_001CFC08(s32, s32, s32, s32 *, u8 * *, int);

extern "C" s32 sub_main_00521944(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *sp8;
    s32 spC;
    s32 var_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 var_ip;
    s32 var_r4;
    u32 temp_r1;

    var_r4 = 0;
    var_ip = arg1;
    sp8 = 0;
    spC = 0;
    if ((arg0 != 0) && (arg2 != 0)) {
        temp_r1 = var_ip - 0x3032;
        if (var_ip != 0x3032) {
            if (var_ip <= 0x3032) {
                temp_r1_2 = var_ip - 0x3010;
                if (var_ip != 0x3010) {
                    if (var_ip <= 0x3010) {
                        temp_r1_3 = (var_ip - 0x3000) - 1;
                        if ((temp_r1_3 != 0) && (temp_r1_3 != 1) && (temp_r1_3 != 2)) {
                            goto block_33;
                        }
                        goto block_28;
                    }
                    if ((temp_r1_2 != 0xF) && (temp_r1_2 != 0x21)) {
                        goto block_33;
                    }
                    goto block_28;
                }
                goto block_28;
            }
            switch (temp_r1) {                      /* switch 1 */
                case 1: goto sw1_1;
                case 2: goto sw1_2;
                case 3: goto sw1_3;
                case 4: goto sw1_4;
                case 5: goto sw1_5;
            default:                                /* switch 1 */
            case 0:                                 /* switch 1 */
block_33:
                if (((var_ip - 0x3000) - 0x36) == 0) {
                    var_r1 = 0x20;
                    goto block_29;
                }
                temp_r1_4 = M2C_FIELD(arg0, s32 *, 0xC);
                switch (temp_r1_4) {                /* switch 2; irregular */
                case 0x6:                           /* switch 2 */
                    var_r1 = 0x10;
                    goto block_29;
                case 0x1C:                          /* switch 2 */
                    var_r1 = 0x12;
                    goto block_29;
                default:                            /* switch 2 */
                    if (((temp_r1_4 - 0x300) - 0xE9) != 0) {
                        var_r4 = 0x2722;
                    } else {
                    case 0x74:                      /* switch 2 */
                        var_r1 = 0x14;
                        goto block_29;
                    }
                    break;
                }
                break;
            }
        } else {
sw1_1:
sw1_2:
sw1_3:
sw1_4:
sw1_5:
block_28:
            var_r1 = 0x20;
            var_ip -= 0x3000;
block_29:
            if (sub_main_001CFC08(M2C_FIELD(arg0, s32 *, 4), var_r1, var_ip, &spC, &sp8, 0) != 0) {
                var_r4 = 0x2718;
            } else {
                M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(sp8, s32 *, 0xC);
                M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(sp8, s32 *, 0x10);
            }
        }
    } else {
        var_r4 = 0x2721;
    }
    return var_r4;
}
