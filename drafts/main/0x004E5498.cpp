//! 0x004E5498 sub_main_004E5498
#include "types.h"
#include "Unk_Rec8_0041641C.h"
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


extern "C" s32 sub_main_0041641C(s32 *, u8 *, u32);
extern "C" s32 sub_main_00416518(s32 *, s32);
extern "C" s32 sub_main_004E6800(...);
extern "C" s32 sub_main_004E6C2C(u8 *, int, u16);
extern "C" s32 sub_main_004E6D08(u8 *);
extern "C" s32 sub_main_004E6D24(u8 *);






extern "C" s32 sub_main_004E5498(u8 *arg0) {
    Unk_Rec8_0041641C rec_0;
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;
    u16 temp_r0;
    u16 temp_r2;
    u16 temp_r4_2;
    u16 temp_r5;
    u8 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r5_2;
    s32 h3 = 0x10;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0);
    if (temp_r4 == 0) {
        goto block_21;
    }
    temp_r1 = M2C_FIELD(arg0, u32 *, 4);
    if (!(temp_r1 < 0x18U)) {
        temp_r0 = M2C_FIELD(temp_r4, u16 *, 0x16);
        if ((u32) temp_r0 < 0x18U) {
            goto block_4;
        }
        goto block_5;
    }
block_4:
    goto block_21;
block_5:
    u16 held1 = M2C_FIELD(temp_r4, u16 *, 0xC);
    if ((u32) ((u16) (temp_r0 - 0x18) + (held1 * 0x98) + 0x18) > temp_r1) {
        goto block_21;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0) != 0x514A5531) {
        goto block_21;
    }
    u32 h5 = M2C_FIELD(temp_r4, s32 *, 4);
    if (h5 != 0x315F3030) {
        goto block_21;
    }
    if ((u32) M2C_FIELD(temp_r4, u8 *, 0xE) >= 2U) {
        goto block_21;
    }
    temp_r5 = M2C_FIELD(temp_r4, u16 *, 0x14);
    u8 * h2 = temp_r4;
    M2C_FIELD(h2, u16 *, 0x14) = 0U;
    s32 r_ = sub_main_0041641C((s32 *)&rec_0, M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u32 *, 4));
    M2C_FIELD(temp_r4, u16 *, 0x14) = temp_r5;
    temp_r0 = rec_0.m_6;
    temp_r4_2 = temp_r0;
    sub_main_00416518((s32 *)&rec_0, r_);
    u16 h1 = temp_r4_2;
    if (temp_r5 != h1) {
        goto block_21;
    }
    var_r0 = sub_main_004E6D24(temp_r4 + h3);
    if (!(var_r0 == 0)) {
        s32 h0 = h3;
        var_r0 = sub_main_004E6D08(temp_r4 + h0);
        if (var_r0 == 0) {
            goto block_20;
        }
        var_r6 = 0;
        s32 held1 = M2C_FIELD(temp_r4, u16 *, 0xC);
        if (!((s32) held1 <= 0)) {
            do {
                temp_r0_2 = M2C_FIELD(arg0, u8 **, 0);
                temp_r2 = M2C_FIELD(temp_r0_2, u16 *, 0x16);
                temp_r5_2 = temp_r0_2 + temp_r2 + (var_r6 * 0x98);
                if (!(sub_main_004E6C2C(temp_r5_2, var_r6 * 0x13, temp_r2) == 0)) {
                    var_r4 = 0;
                    goto loop_16;
                }
                return 0;
loop_16:
                if (sub_main_004E6800(temp_r5_2 + (var_r4 * 0x12) + 0x50) == 0) {
                    return 0;
                } else {
                    var_r4 += 1;
                    if (var_r4 < 4) {
                        goto loop_16;
                    }
                    var_r6 += 1;
                }
            } while (var_r6 < (s32) M2C_FIELD(temp_r4, u16 *, 0xC));
        }
        var_r0 = 1;
    }
block_20:
    return var_r0;
block_21:
    return 0;
}
