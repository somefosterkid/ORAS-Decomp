//! DllSangoZukan:0x0001B2B0 sub_DllSangoZukan_0001B2B0
#include "types.h"
#include "Vec3.h"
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



extern "C" void sub_DllSangoZukan_0001B2B0(u8 *arg0) {
    u8 *temp_r2;
    s16 temp_r2_2;
    s16 var_r1_2;
    s16 var_r2;
    s16 var_r2_2;
    s32 var_gt;
    u8 var_r1;
    u8 *last;
    u8 * fld_1;
    u8 *temp_r1;
    u8 *temp_r1_c;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    s16 temp_r2_2_c;
    u8 *temp_r2_3;
    u8 *temp_r2_5;
    u8 *temp_r3_3;
    u8 *temp_r4;
    Vec3 *src;
    Vec3 *dst;
    s16 h3;
    if (M2C_FIELD(arg0, s32 *, 0x334) == 0) {
        return;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x2F2) != 0)) {
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x2C8);
        temp_r1_c = temp_r1;
        if (temp_r1_c == 0) goto block_5;
        temp_r2 = M2C_FIELD(arg0, u8 **, 0x284);
        if (M2C_FIELD(temp_r2, u8 *, 0xBD3) != 0) goto block_5;
        if (M2C_FIELD(temp_r2, u8 *, 0xBD2) == 0) goto block_10;
    }
block_5:
    var_r2 = 0;
    do {
        u8 * h6 = M2C_FIELD((arg0 + (var_r2 * 4)), u8 **, 0x334);
        temp_r1_2 = h6;
        var_r2 += 1;
        u8 * h4 = temp_r1_2;
        {
            u8 *g_b7 = &M2C_FIELD(temp_r1_2, u8 *, 0xB7);
            M2C_FIELD(h4, u8 *, 0xB7) = (u8) ((*g_b7) & 0xFE);
        }
    } while ((s32) var_r2 < 7);
    last = M2C_FIELD(arg0, u8 **, 0x350);
    var_r1 = M2C_FIELD(last, u8 *, 0xB7) & 0xFE;
block_8:
    M2C_FIELD(last, u8 *, 0xB7) = var_r1;
    return;
block_10:
    if (!(M2C_FIELD(temp_r1_c, u8 *, 0x18) != 2)) {
        if (M2C_FIELD((temp_r1_c + 0x1800), s32 *, 0x1A4) != 0) goto block_13;
        var_r2_2 = 0;
    } else {
block_13:
        var_r1_2 = 0;
loop_14:
        s16 h7 = var_r1_2;
        {
            u8 * c61_0 = M2C_FIELD(arg0, u8 **, 0x284);
            temp_r2_2 = (h7 - 3) + M2C_FIELD(c61_0, u16 *, 0xBD0);
        }
        temp_r2_2_c = temp_r2_2;
        if (!((s32) temp_r2_2_c < 0)) {
            h3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), s16 *, 0x66);
            var_gt = (s32) temp_r2_2_c < (s32) h3;
        } else {
            var_gt = (s32) temp_r2_2_c > 0;
        }
        if (var_gt) {
            s16 h2 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x284) + (temp_r2_2_c * 4)), s16 *, 0x68);
            fld_1 = M2C_FIELD(arg0, u8 **, 0x2C8);
            if (M2C_FIELD((fld_1 + ((h2 * 4) + 0x38)), u8 **, 0) == 0) goto block_21;
            temp_r2_3 = arg0 + (var_r1_2 * 4);
            src = &M2C_FIELD(M2C_FIELD((fld_1 + ((h2 * 4) + 0x38)), u8 **, 0), Vec3 *, 0x28);
            temp_r4 = M2C_FIELD(temp_r2_3, u8 **, 0x334);
            M2C_FIELD(temp_r4, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r4, u8 *, 0xB7) & 0xFE) | 1);
            temp_r3_3 = M2C_FIELD(temp_r2_3, u8 **, 0x334);
            dst = &M2C_FIELD(temp_r3_3, Vec3 *, 0x28);
            f32 part1 = src->y;
            f32 part2 = src->z;
            f32 part0 = src->x;
            dst->x = part0;
            dst->y = part1;
            dst->z = part2;
            u32 h0 = M2C_FIELD(temp_r3_3, u8 *, 0xB7) & 0xCF;
            M2C_FIELD(temp_r3_3, u8 *, 0xB7) = (u8) (h0);
            goto block_22;
        }
        goto block_21;
    }
    do {
    temp_r1_3 = M2C_FIELD((arg0 + (var_r2_2 * 4)), u8 **, 0x334);
    var_r2_2 += 1;
    {
        u8 *at_4 = &M2C_FIELD(temp_r1_3, u8 *, 0xB7);
        *at_4 = (u8) (M2C_FIELD(temp_r1_3, u8 *, 0xB7) & 0xFE);
    }
    } while ((s32) var_r2_2 < 7);
    last = M2C_FIELD(arg0, u8 **, 0x350);
    var_r1 = (M2C_FIELD(last, u8 *, 0xB7) & 0xFE) | 1;
    goto block_8;
block_21:
    temp_r2_5 = M2C_FIELD((arg0 + (var_r1_2 * 4)), u8 **, 0x334);
    s32 h1 = M2C_FIELD(temp_r2_5, u8 *, 0xB7) & 0xFE;
    M2C_FIELD(temp_r2_5, u8 *, 0xB7) = (u8) (h1);
block_22:
    var_r1_2 += 1;
    if ((s32) var_r1_2 < 7) goto loop_14;
    last = M2C_FIELD(arg0, u8 **, 0x350);
    u8 * h5 = last;
    M2C_FIELD(h5, u8 *, 0xB7) = (u8) (M2C_FIELD(h5, u8 *, 0xB7) & 0xFE);
    return;
}
