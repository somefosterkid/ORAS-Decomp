//@flags: O2
//! DllTrialDownload:0x00001B74 sub_DllTrialDownload_00001B74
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


extern "C" s32 sub_DllTrialDownload_000026A4(u8 *, int, u8 *, int);

extern s32 data_DllTrialDownload_000080D8;

extern "C" s32 sub_DllTrialDownload_00001B74(u8 *arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 *temp_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA8);
    switch (temp_r1) {                              /* switch 1; irregular */
    case 2:                                         /* switch 1 */
        var_r0 = 0xA;
        return var_r0;
    default:                                        /* switch 1 */
        var_r0 = 0xB;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    case 0:                                         /* switch 1 */
        if ((M2C_FIELD(arg0, u8 *, 0x174) != 0) && (M2C_FIELD(arg0, u8 *, 0x175) != 0)) {
            if ((M2C_FIELD(arg0, u8 *, 0xC4) == 0) && (M2C_FIELD(arg0, u8 *, 0xC5) == 0)) {
                if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48), u8 *, 0) != 1) {
                    temp_r1_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xBC) + ((M2C_FIELD(arg0, s32 *, 0x88) * 0x25C) + 2)), u8 *, 0);
                    if (((s32) temp_r1_2 >= 0) && ((u32) temp_r1_2 < 5U)) {
                        var_r1 = M2C_FIELD((&data_DllTrialDownload_000080D8 + (temp_r1_2 * 4)), s32 *, 0);
                    } else {
                        var_r1 = 0x4A;
                    }
                    goto block_36;
                }
                temp_r1_3 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xBC) + ((M2C_FIELD(arg0, s32 *, 0x88) * 0x25C) + 3)), u8 *, 0);
                switch (temp_r1_3) {                /* switch 2 */
                default:                            /* switch 2 */
                case 0:                             /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0xAC) = 0x4F;
                    break;
                case 1:                             /* switch 2 */
                    var_r1 = 0x50;
block_36:
                    M2C_FIELD(arg0, s32 *, 0xAC) = var_r1;
                    break;
                case 2:                             /* switch 2 */
                    var_r1 = 0x51;
                    goto block_36;
                case 3:                             /* switch 2 */
                    var_r1 = 0x52;
                    goto block_36;
                case 4:                             /* switch 2 */
                    var_r1 = 0x53;
                    goto block_36;
                case 5:                             /* switch 2 */
                    var_r1 = 0x54;
                    goto block_36;
                case 6:                             /* switch 2 */
                    var_r1 = 0x55;
                    goto block_36;
                }
                M2C_FIELD(arg0, s8 *, 0xB0) = 0xA;
                return 0xD;
            }
            temp_r2 = M2C_FIELD(arg0, u8 **, 0x48);
            M2C_FIELD(temp_r2, s8 *, 0xA) = 1;
            sub_DllTrialDownload_000026A4(arg0, 1, temp_r2, 0x4F);
            return 0xF;
        }
        M2C_FIELD(arg0, s32 *, 0xAC) = 0x4F;
        M2C_FIELD(arg0, s8 *, 0xB0) = 0xA;
        return 0xD;
    case 1:                                         /* switch 1 */
        M2C_FIELD(arg0, s8 *, 0xB8) = 0xA;
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        return 5;
    }
}
