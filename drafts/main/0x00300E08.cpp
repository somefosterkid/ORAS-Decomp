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
extern "C" void sub_main_00300E08(s32 *arg0, s32 *arg1) {
    u8 *arg0_t = (u8 *)arg0;
    s32 *var_r0_2;
    s32 *var_r5;
    s32 temp_r0;
    u16 temp_r1;
    s32 temp_r7;
    s32 var_r2;
    u32 temp_r1_2;
    u32 temp_r4;
    u32 var_r0_3;
    u32 var_r1;
    u32 var_r4;
    s32 *temp_r8;
    s32 *var_r0;
    u8 *arg1_8;
    u8 *arg0_in;
    u8 *arg0_in_2;
    u32 temp_r1_2_in;
    s32 sp0[4];
    s32 h0 = 0x28;
    {
        { s32 rc = M2C_FIELD(((u8 *)arg1), s32 *, 0); temp_r7 = rc; }
        sp0[3] = 0;
        M2C_FIELD(sp0, u8 *, 0xD) = 1;
        s32 h1 = temp_r7 * 2;
        s32 h4 = temp_r7 * 4;
        M2C_FIELD(sp0, u8 *, 0xE) = 1;
        sp0[0] = 0;
        sp0[1] = 0;
        sp0[2] = 0;
        var_r2 = (temp_r7 * 4) + 0x100 + (((((h1) + 0x18 + 0x100 + 0xC3) & ~3) + 7) & ~7);
        {
            u8 *at_2 = &M2C_FIELD(sp0, u8 *, 0xF);
            *at_2 = 1;
        }
        var_r2 = (h4) + h0 + (((((h1) + 0x118 + 0xC3) & ~3) + 7) & ~7);
        s32 *arg1_in1 = arg1;
        if (M2C_FIELD(((u8 *)arg1_in1), s32 *, 8) != 0) {
            arg1_8 = ((u8 *)arg1_in1) + 0x8;
            var_r5 = (s32 *)(M2C_FIELD(arg1_8, s32 *, 0x0) + (arg1_8));
        } else {
            var_r5 = 0;
        }
        temp_r8 = var_r5 + M2C_FIELD(((u8 *)arg1_in1), s32 *, 4);
        if ((u8 *)var_r5 != (u8 *)temp_r8) {
            do {
                temp_r0 = *var_r5;
                temp_r1 = *var_r5;
                if ((s8)temp_r0 != 0) {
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
                s32 h3 = temp_r7;
                if (*var_r0_2 == 0x40000000) {
                    switch (temp_r4) {
                    default:
                        break;
                    case 10:
                    case 11:
                        var_r2 = ((var_r2 + 3) & ~3) + 4;
                        break;
                    case 4:
                    case 7:
                        var_r2 = sub_main_002F3498(0x1406, 1, var_r2);
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 8:
                        var_r2 = sub_main_002F3498(0x1406, 3, var_r2);
                        break;
                    case 5:
                    case 6:
                        var_r2 = sub_main_002F3498(0x1406, 2, var_r2);
                        break;
                    }
                    var_r5 += 1;
                    M2C_FIELD((u8 *)sp0 + temp_r4, s8 *, 0) = 1;
                } else {
                    switch (temp_r4) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                        break;
                    default:
                        break;
                    case 12:
                        s32 h6 = (temp_r7 * 0xC) + 0x28;
                        var_r2 = (((u8)var_r2 + 7) & ~7) + (h6);
                        break;
                    case 10:
                    case 11:
                        var_r2 = (h3 * 4) + h0 + ((var_r2 + 7) & ~7);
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
                default:
                    break;
                case 4:
                case 7:
                    var_r2 = sub_main_002F3498(0x1406, 1, var_r2);
                    break;
                case 0:
                case 1:
                case 2:
                case 3:
                case 8:
                    var_r2 = sub_main_002F3498(0x1406, 3, var_r2);
                    break;
                case 5:
                case 6:
                    var_r2 = sub_main_002F3498(0x1406, 2, var_r2);
                    break;
                }
                M2C_FIELD((u8 *)sp0 + var_r4, s8 *, 0) = 0;
            }
            var_r4 += 1;
        } while ((s32) var_r4 < 0x10);
        var_r0_3 = M2C_FIELD(arg0_t, u32 *, 4);
        arg0_in = arg0_t;
        var_r1 = 0x20;
        u8 * h2 = arg0_in;
        M2C_FIELD(h2, u32 *, 4) = 0x20U;
        if (M2C_FIELD(h2, u32 *, 8) >= 0x20U) {
            var_r1 = M2C_FIELD(h2, u32 *, 8);
        }
        {
            u32 *at_6 = &M2C_FIELD(h2, u32 *, 8);
            *at_6 = var_r1;
        }
    }
    arg0_in_2 = arg0_t;
    s32 h5 = (s32) (((M2C_FIELD(arg0_in_2, s32 *, 0) + 0x1F) & ~0x1F) + var_r2);
    M2C_FIELD(arg0_in_2, s32 *, 0) = h5;
    M2C_FIELD(arg0_in_2, u32 *, 4) = var_r0_3;
    temp_r1_2 = M2C_FIELD(arg0_in_2, u32 *, 8);
    if (temp_r1_2 >= var_r0_3) {
        temp_r1_2_in = temp_r1_2;
        var_r0_3 = temp_r1_2_in;
    }
    M2C_FIELD(arg0_in_2, u32 *, 8) = var_r0_3;
}
