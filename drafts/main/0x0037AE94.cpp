//! 0x0037AE94 sub_main_0037AE94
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



extern "C" void sub_main_0037AE94(u8 *arg0) {
    u8 *temp_r5_3;
    f32 temp_s3;
    f32 var_s0;
    f32 var_s1;
    s32 temp_r2;
    s32 temp_r3_2;
    s32 temp_r6;
    s32 var_r1;
    s32 var_r2;
    u32 temp_r3;
    u32 temp_r5_2;
    u8 *temp_r2_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    f32 *temp_r5_5;
    u8 *temp_r5_4;
    if (!(M2C_FIELD(arg0, u8 *, 0x1D) == 2)) {
        if (M2C_FIELD(arg0, u8 *, 0x1D) == 3) {
            goto block_3;
        }
        return;
    }
block_3:
    var_r1 = 0;
    var_s0 = 1.0f;
    if (!((s32) M2C_FIELD(arg0, s32 *, 0x24) > 0)) {
        return;
    }
    do {
        temp_r2 = var_r1 * 3;
        { u32 rc = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x28) + (var_r1 * 0xC)), u32 *, 0); temp_r3 = rc; }
        temp_r5_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x28) + ((var_r1 * 0xC) + 4)), u32 *, 0);
        if (temp_r3 < temp_r5_2) {
            goto block_13;
        }
        var_r2 = var_r1 + 1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x24) <= var_r2) {
            goto block_9;
        }
        do {
            temp_r6 = var_r2 * 3;
            temp_r3_2 = var_r2;
            var_r2 += 1;
            { u8 * rc = M2C_FIELD(arg0, u8 * *, 0x28) + (temp_r6 * 4); temp_r5_3 = rc; }
            M2C_FIELD(temp_r5_3, s32 *, 0) = 0;
            M2C_FIELD(temp_r5_3, s32 *, 4) = 0;
            M2C_FIELD(temp_r5_3, s32 *, 8) = 0;
            M2C_FIELD(((s32 *)((u8 *)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 **, 0x14)) + (temp_r3_2 * 4))), s32 *, 0) = 0;
            temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x2C);
            { f32 * *g_24 = &M2C_FIELD(temp_r5_4, f32 **, 0x24); M2C_FIELD(((f32 *)((u8 *)((*g_24)) + (temp_r3_2 * 4))), f32 *, 0) = 1.0f;
            M2C_FIELD(((f32 *)((u8 *)(M2C_FIELD(temp_r5_4, f32 **, 0x34)) + (temp_r3_2 * 4))), f32 *, 0) = 1.0f;
            M2C_FIELD(temp_r5_4, s8 *, 0x41) = 1; }
} while ((s32) M2C_FIELD(arg0, s32 *, 0x24) > var_r2);
block_9:
        temp_r2_2 = M2C_FIELD(arg0, u8 **, 0x2C);
        if (var_r1 == 0) {
            goto block_12;
        }
        M2C_FIELD(((f32 *)((u8 *)(M2C_FIELD(temp_r2_2, f32 **, 0x24)) + (var_r1 * 4))), f32 *, 0) = var_s0;
        M2C_FIELD(((f32 *)((u8 *)(M2C_FIELD(temp_r2_2, f32 **, 0x34)) + (var_r1 * 4))), f32 *, 0) = var_s0;
        M2C_FIELD(temp_r2_2, s8 *, 0x41) = 1;
block_11:
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (var_r1 + 1);
        return;
block_12:
        *M2C_FIELD(temp_r2_2, s32 **, 0x14) = 0;
        temp_r3_3 = M2C_FIELD(arg0, u8 **, 0x2C);
        *M2C_FIELD(temp_r3_3, f32 **, 0x24) = 1.0f;
        *M2C_FIELD(temp_r3_3, f32 **, 0x34) = 1.0f;
        M2C_FIELD(temp_r3_3, s8 *, 0x41) = 1;
        M2C_FIELD(arg0, u8 *, 0x1D) = 1U;
        goto block_11;
block_13:
        var_s1 = 1.0f;
        { s32 *g_24 = &M2C_FIELD(arg0, s32 *, 0x24); if (!((s32) (g_24[0] - 1) <= var_r1)) {
            var_s1 = (f32) temp_r3 / (f32) temp_r5_2;
        }
        { u8 * rc = M2C_FIELD(arg0, u8 **, 0x2C); temp_r3_4 = rc; }
        temp_s3 = var_s0 * var_s1;
        M2C_FIELD(((f32 *)((u8 *)(M2C_FIELD(temp_r3_4, f32 **, 0x24)) + (var_r1 * 4))), f32 *, 0) = temp_s3;
        var_s0 *= 1.0f - var_s1;
        temp_r5_5 = (f32 *)((u8 *)(M2C_FIELD(temp_r3_4, f32 **, 0x34)) + (var_r1 * 4));
        var_r1 += 1;
        *temp_r5_5 = temp_s3;
        M2C_FIELD(temp_r3_4, s8 *, 0x41) = 1;
        M2C_FIELD((g_24[1] + (temp_r2 * 4)), s32 *, 0) = M2C_FIELD((g_24[1] + (temp_r2 * 4)), s32 *, 0) + 1; }
} while ((s32) M2C_FIELD(arg0, s32 *, 0x24) > var_r1);
    return;
}
