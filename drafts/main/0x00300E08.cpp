//@flags: fpreg
//! 0x00300E08 sub_main_00300E08
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_main_002F3498(int, int, s32);

extern "C" void sub_main_00300E08(u8 *arg0, u8 *arg1) {
    s32 sp0[4];
    s32 *var_r0_2;
    s32 *var_r5;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r7;
    s32 var_r2;
    u32 temp_r1_2;
    u32 temp_r4;
    u32 var_r0_3;
    {
        u32 var_r1;
        u32 var_r4;
        s32 *temp_r8;
        s32 *var_r0;
        temp_r7 = M2C_FIELD(arg1, s32 *, 0);
        sp0[3] = 0;
        M2C_FIELD(sp0, u8 *, 0xD) = 1;
        M2C_FIELD(sp0, u8 *, 0xE) = 1;
        sp0[0] = 0;
        sp0[1] = 0;
        sp0[2] = 0;
        var_r2 = (temp_r7 * 4) + 0x28 + (((((temp_r7 * 2) + 0x18 + 0x100 + 0xC3) & ~3) + 7) & ~7);
        M2C_FIELD(sp0, u8 *, 0xF) = 1;
        var_r2 = (temp_r7 * 4) + 0x28 + (((((temp_r7 * 2) + 0x118 + 0xC3) & ~3) + 7) & ~7);
        if (M2C_FIELD(arg1, s32 *, 8) != 0) {
            u8 *arg1_8 = arg1 + 0x8;
            var_r5 = (s32 *)(M2C_FIELD(arg1_8, s32 *, 0x0) + (arg1_8));
        } else {
            var_r5 = 0;
        }
        temp_r8 = var_r5 + M2C_FIELD(arg1, s32 *, 4);
        if ((u8 *)var_r5 != (u8 *)temp_r8) {
            do {
                temp_r0 = *var_r5;
                temp_r1 = *var_r5;
                if (temp_r0 != 0) {
                    var_r0 = (s32 *)((u8 *)var_r5 + temp_r0);
                    temp_r4 = M2C_FIELD(var_r0, u32 *, 4);
                } else {
                    var_r0 = 0;
                    temp_r4 = M2C_FIELD(var_r0, u32 *, 4);
                }
                if (temp_r1 != 0) {
                    var_r0_2 = (s32 *)((u8 *)var_r5 + temp_r1);
                } else {
                    var_r0_2 = 0;
                }
                if (*var_r0_2 == 0x40000000) {
                    switch (temp_r4) {
                        /* switch 2 */
                    default:
                        /* switch 2 */
                        break;
                    case 10:
                        /* switch 2 */
                    case 11:
                        /* switch 2 */
                        var_r2 = ((var_r2 + 3) & ~3) + 4;
                        break;
                    case 4:
                        /* switch 2 */
                    case 7:
                        /* switch 2 */
                        var_r2 = sub_main_002F3498(0x1406, 1, var_r2);
                        break;
                    case 0:
                        /* switch 2 */
                    case 1:
                        /* switch 2 */
                    case 2:
                        /* switch 2 */
                    case 3:
                        /* switch 2 */
                    case 8:
                        /* switch 2 */
                        var_r2 = sub_main_002F3498(0x1406, 3, var_r2);
                        break;
                    case 5:
                        /* switch 2 */
                    case 6:
                        /* switch 2 */
                        var_r2 = sub_main_002F3498(0x1406, 2, var_r2);
                        break;
                    }
                    var_r5 += 1;
                    M2C_FIELD((u8 *)sp0 + temp_r4, s8 *, 0) = 1;
                } else {
                    switch (temp_r4) {
                        /* switch 1 */
                    case 0:
                        /* switch 1 */
                    case 1:
                        /* switch 1 */
                    case 2:
                        /* switch 1 */
                    case 3:
                        /* switch 1 */
                    case 4:
                        /* switch 1 */
                    case 5:
                        /* switch 1 */
                    case 6:
                        /* switch 1 */
                    case 7:
                        /* switch 1 */
                    case 8:
                        /* switch 1 */
                    case 9:
                        /* switch 1 */
                        break;
                    default:
                        /* switch 1 */
                        break;
                    case 12:
                        /* switch 1 */
                        var_r2 = ((var_r2 + 7) & ~7) + ((temp_r7 * 0xC) + 0x68);
                        break;
                    case 10:
                        /* switch 1 */
                    case 11:
                        /* switch 1 */
                        var_r2 = (temp_r7 * 4) + 0x28 + ((var_r2 + 7) & ~7);
                        break;
                    }
                    var_r5 += 1;
                    M2C_FIELD((u8 *)sp0 + temp_r4, s8 *, 0) = 1;
                }
            } while (var_r5 != temp_r8);
        }
        var_r4 = 0;
        do {
            if (M2C_FIELD((u8 *)sp0 + var_r4, u8 *, 0) == 0) {
                switch (var_r4) {
                    /* switch 3 */
                default:
                    /* switch 3 */
                    break;
                case 4:
                    /* switch 3 */
                case 7:
                    /* switch 3 */
                    var_r2 = sub_main_002F3498(0x1406, 1, var_r2);
                    break;
                case 0:
                    /* switch 3 */
                case 1:
                    /* switch 3 */
                case 2:
                    /* switch 3 */
                case 3:
                    /* switch 3 */
                case 8:
                    /* switch 3 */
                    var_r2 = sub_main_002F3498(0x1406, 3, var_r2);
                    break;
                case 5:
                    /* switch 3 */
                case 6:
                    /* switch 3 */
                    var_r2 = sub_main_002F3498(0x1406, 2, var_r2);
                    break;
                }
                M2C_FIELD((u8 *)sp0 + var_r4, s8 *, 0) = 0;
            }
            var_r4 += 1;
        } while ((s32) var_r4 < 0x10);
        var_r0_3 = M2C_FIELD(arg0, u32 *, 4);
        u8 * arg0_in = arg0;
        var_r1 = 0x20;
        M2C_FIELD(arg0_in, u32 *, 4) = 0x20U;
        if (M2C_FIELD(arg0_in, u32 *, 8) >= 0x20U) {
            var_r1 = M2C_FIELD(arg0_in, u32 *, 8);
        }
        M2C_FIELD(arg0_in, u32 *, 8) = var_r1;
    }
    u8 * arg0_in_2 = arg0;
    M2C_FIELD(arg0_in_2, s32 *, 0) = (s32) (((M2C_FIELD(arg0_in_2, s32 *, 0) + 0x1F) & ~0x1F) + var_r2);
    M2C_FIELD(arg0_in_2, u32 *, 4) = var_r0_3;
    temp_r1_2 = M2C_FIELD(arg0_in_2, u32 *, 8);
    if (temp_r1_2 >= var_r0_3) {
        u32 temp_r1_2_in = temp_r1_2;
        var_r0_3 = temp_r1_2_in;
    }
    M2C_FIELD(arg0_in_2, u32 *, 8) = var_r0_3;
}
