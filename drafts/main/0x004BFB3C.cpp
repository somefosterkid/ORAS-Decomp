//! 0x004BFB3C sub_main_004BFB3C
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


extern "C" s32 sub_main_002FF220(s32);
extern "C" s32 sub_main_003024B4(s32, u8 *);


extern "C" s32 sub_main_004BFB3C(u8 *arg0, u32 arg1, s32 arg2) {
    u32 h6 = arg1;
    u8 * h1 = arg0;
    s32 var_r1;
    s32 temp_r0_3;
    s32 temp_r1_2;
    u32 temp_r1;
    u16 temp_r2;
    u8 *temp_r0_4;
    u8 * h7 = h1;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *var_r4;
    u8 *var_r5;
    u8 *var_r8;
    s32 h4 = arg2;
    s32 h5 = h4;
    s32 arg2_l = h5;
    if (arg1 > 1U) {
        var_r5 = 0;
    } else {
        u32 h0 = h6 * 8;
        u8 * h2 = M2C_FIELD((h7 + (h0)), s32 *, 4) + h7;
        var_r5 = h2;
    }
    var_r8 = 0;
    if (M2C_FIELD(var_r5, u32 *, 0) < (u32) M2C_FIELD(var_r5, u32 *, 4)) {
        u8 *temp_r0_2;
        u8 * h3 = var_r5;
        temp_r0_2 = h3 + (M2C_FIELD(h3, u32 *, 0) * 0x14);
        temp_r0_3 = sub_main_002FF220(arg2_l);
        var_r4 = temp_r0_2 + 8;
        if (!(M2C_FIELD(temp_r0_2, u16 *, 8) & 1)) {
            do {
                temp_r2 = M2C_FIELD(var_r4, u16 *, 2);
                temp_r1 = temp_r2 >> 3;
                {
                    u32 bit_idx = temp_r2 & 7;
                    if (((s32) temp_r1 < temp_r0_3) && (M2C_FIELD((arg2_l + temp_r1), s8 *, 0) & (1 << (7 - bit_idx)))) {
                        var_r1 = M2C_FIELD(var_r4, s32 *, 8);
                    } else {
                        {
                            s32 *g_4 = &M2C_FIELD(var_r4, s32 *, 4);
                            var_r1 = (*g_4);
                        }
                    }
                }
                temp_r4_2 = var_r5 + (var_r1 * 0x14);
                var_r4 = temp_r4_2 + 8;
            } while (!(M2C_FIELD(temp_r4_2, u16 *, 8) & 1));
        }
        temp_r4 = var_r4 + 0xC;
        if (temp_r4 != 0) {
            temp_r1_2 = M2C_FIELD(temp_r4, s32 *, 0);
            if (temp_r1_2 != -1) {
                temp_r0_4 = M2C_FIELD(h1, u32 *, 4) + h1;
                if (temp_r0_4 != 0) {
                    arg1 = M2C_FIELD((temp_r0_4 + (temp_r1_2 * 0xC)), s32 *, 8);
                    var_r8 = temp_r0_4 + arg1;
                }
            }
            if (sub_main_003024B4(arg2_l, var_r8) == 0) {
                {
                    s32 *g_4 = &M2C_FIELD(temp_r4, s32 *, 4);
                    s32 * h8 = g_4;
                    return (*h8);
                }
            }
            goto block_18;
        }
        goto block_18;
    }
block_18:
    return -1;
}
