//! 0x00436510 sub_main_00436510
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


extern "C" s32 sub_main_0012B724(u8 *);
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0016A720(s32, int);
extern "C" s32 sub_main_0017601C(u32);
extern "C" s32 sub_main_00176070(u32);
extern "C" s32 sub_main_00436938(u8 *, u32);
extern "C" s32 sub_main_0043743C(u8 *, u32);
extern "C" s32 sub_main_00437A84(u8 *, u32, int, int);
extern "C" s32 sub_main_0045BE70(int);









extern s32 data_00588AF4;

extern "C" void sub_main_00436510(u8 *arg0, u32 arg1, u32 arg2, u8 *arg4, s32 arg8, s32 arg12) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r5;
    u8 var_r5_2;
    u8 var_sb;
    u8 *temp_r2;
    s32 *temp_r6;
    u8 *temp_r6_2;

    if (arg1 == 0) {
        return;
    }
    if (arg1 >= 0x41U) {
        return;
    }
    temp_r6 = &data_00588AF4 + (arg1 * 0x16);
    switch (arg2) {                                 /* switch 1 */
    default:                                        /* switch 1 */
        sub_main_0014EA9C(0, 0, 0);
        return;
    case 0:                                         /* switch 1 */
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 *, 0x68) + (0 - M2C_FIELD(temp_r6, u8 *, 3));
        if (temp_r0 > 0xA) {
            var_sb = 0xA;
            M2C_FIELD(arg0, s32 *, 0x1C) = 4;
            goto block_16;
        }
        var_sb = (u8) temp_r0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= 4) {
block_16:
            sub_main_0012B724(arg0 + 8);
        }
        M2C_FIELD(arg0, s8 *, 0x18) = 1;
        M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x30)), u8 *, 0x68) = var_sb;
        sub_main_00436938(arg0, arg1);
        sub_main_0016A720(M2C_FIELD(arg0, s32 *, 0x34), 0x4E);
        sub_main_0045BE70(3);
    case 2:                                         /* switch 1 */
    case 3:                                         /* switch 1 */
block_25:
        if (M2C_FIELD(temp_r6, u8 *, 0) != 0) {
            switch (arg2) {                         /* switch 2; irregular */
            case 0:                                 /* switch 2 */
            case 2:                                 /* switch 2 */
                sub_main_00437A84(arg0, arg1, 0, 1);
                break;
            case 3:                                 /* switch 2 */
                if (arg12 != 0) {
                    sub_main_00437A84(arg0, arg1, arg12, 0);
                }
                break;
            }
            M2C_FIELD((sub_main_00176070(arg1) + arg0), s8 *, 0x52) = (s8) arg1;
            return;
        }
        temp_r0_2 = sub_main_0017601C(arg1);
        if ((temp_r0_2 != 7) && (temp_r0_2 != 8)) {
            if (arg2 == 0) {
                var_r5 = 1;
            } else {
                var_r5 = 0;
            }
            temp_r0_3 = sub_main_0017601C(arg1);
            temp_r2 = arg0 + temp_r0_3;
            M2C_FIELD(temp_r2, s8 *, 0x48) = (s8) arg1;
            M2C_FIELD((arg0 + (temp_r0_3 * 4)), s32 *, 0x6C) = (s32) (M2C_FIELD(temp_r6, u8 *, 0x14) * 0xE10);
            if (M2C_FIELD(temp_r2, u8 *, 0x94) == 1) {
                M2C_FIELD(temp_r2, u8 *, 0x94) = 0U;
            }
            if (var_r5 != 0) {
                M2C_FIELD(temp_r2, u8 *, 0x94) = 1U;
            }
            switch (temp_r0_3) {                    /* switch 3; irregular */
            case 6:                                 /* switch 3 */
                M2C_FIELD(arg0, s8 *, 0x48) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C) = 0;
                if (M2C_FIELD(arg0, u8 *, 0x94) == 1) {
                    M2C_FIELD(arg0, u8 *, 0x94) = 0U;
                }
                break;
            case 0:                                 /* switch 3 */
                M2C_FIELD(arg0, s8 *, 0x4E) = 0;
                M2C_FIELD(arg0, s32 *, 0x84) = 0;
                if (M2C_FIELD(arg0, u8 *, 0x9A) == 1) {
                    M2C_FIELD(arg0, u8 *, 0x9A) = 0U;
                }
                return;
            }
        } else {
            if (arg8 != 0) {
                if ((arg2 == 3) && (arg12 != 0)) {
                    sub_main_00437A84(arg0, arg1, arg12, 0);
                    return;
                }
                return;
            }
            sub_main_0043743C(arg0, arg1);
            return;
        }
        break;
    case 1:                                         /* switch 1 */
        temp_r6_2 = M2C_FIELD(arg0, u8 **, 0x30);
        temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 *, 0x68) + (0 - M2C_FIELD(temp_r6, u8 *, 4));
        if (temp_r0_4 > 0xA) {
            var_r5_2 = 0xA;
            M2C_FIELD(arg0, s32 *, 0x1C) = 4;
            goto block_21;
        }
        var_r5_2 = (u8) temp_r0_4;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= 4) {
block_21:
            sub_main_0012B724(arg0 + 8);
        }
        M2C_FIELD(arg0, s8 *, 0x18) = 1;
        M2C_FIELD(temp_r6_2, u8 *, 0x68) = var_r5_2;
        sub_main_00436938(arg0, arg1);
        sub_main_0016A720(M2C_FIELD(arg0, s32 *, 0x34), 0x4E);
        sub_main_0045BE70(3);
        return;
    case 4:                                         /* switch 1 */
    case 5:                                         /* switch 1 */
        if (0 != 0) {
            goto block_25;
        }
        break;
    }
}
