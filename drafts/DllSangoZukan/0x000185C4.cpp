//@flags: fpreg
//! DllSangoZukan:0x000185C4 sub_DllSangoZukan_000185C4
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



extern "C" s32 sub_DllSangoZukan_000185C4(u8 *arg0, u32 arg1, u32 arg2, s32 arg3, f32 *arg4) {
    f32 *arg4_c = arg4;
    f32 temp_s4;
    f32 temp_s6;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s5;
    f32 temp_s2;
    f32 temp_s3;
    u16 temp_r4;
    u16 temp_r4_c;
    u16 temp_r5;
    if (M2C_FIELD(arg0, u8 *, 0x30) == 0) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, u16 *, 0x24);
    u8* a_72 = arg0;
    temp_r4 = M2C_FIELD(a_72, u16 *, 0x26);
    u8 * h5 = arg0;
    s16 h1 = M2C_FIELD(h5, s16 *, 0x28);
    f32 h7 = (f32) arg2;
    temp_s1 = 120.0f - h7;
    temp_r4_c = temp_r4;
    f32 h0 = 0.5f;
    temp_s6 = (f32) h1;
    u8 *arg0_in1 = h5;
    temp_s4 = (f32) M2C_FIELD(arg0_in1, s16 *, 0x2A);
    u32 arg1_in = arg1;
    temp_s2 = (f32) arg1_in - 160.0f;
    temp_s5 = (f32) temp_r5 * 0.5f;
    temp_s3 = (f32) temp_r4_c * h0;
    if (!(arg3 != 0)) {
        if (!((temp_s6 - temp_s5) > temp_s2)) {
        } else {
            return 0;
        }
        if ((temp_s5 + temp_s6) >= temp_s2) {
        } else {
            goto block_16;
        }
        if (!((temp_s4 - temp_s3) > temp_s1)) {
        } else {
            goto block_16;
        }
        if ((temp_s3 + temp_s4) >= temp_s1) {
        } else {
            goto block_16;
        }
    }
    f32 h3 = 0.0f;
    if (M2C_FIELD(M2C_FIELD(arg0_in1, u8 **, 0x18), u8 *, 8) != 0) {
        temp_s1_2 = (temp_s6 - temp_s5) + 8.0f;
        if (temp_s1_2 > temp_s2) {
        } else {
            goto block_12;
        }
block_8:
        *arg4_c = h3;
    } else {
        if (!(((f32) ((temp_s4 + temp_s3) - 8.0f)) >= temp_s1)) {
            goto block_8;
        }
        f32 h2 = temp_s4 - temp_s3;
        if (((h2) + 8.0f) > temp_s1) {
            float const &c1 = 1.0f;
            *arg4_c = c1;
            goto block_15;
        }
        *arg4_c = (((f32) ((temp_s4 + temp_s3) - 8.0f)) - temp_s1) / (f32) (temp_r4_c - 0x10);
        goto block_15;
block_12:
        f32 h6 = temp_s5 + temp_s6;
        if (!(((h6) - 8.0f) >= temp_s2)) {
block_13:
            float const &c1 = 1.0f;
            *arg4_c = c1;
            goto block_15;
        }
        *arg4_c = (temp_s2 - temp_s1_2) / (f32) (temp_r5 - 0x10);
    }
block_15:
    return 1;
block_16:
    s32 h4 = 0;
    return h4;
}
