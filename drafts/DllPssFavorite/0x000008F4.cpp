//@flags: fpreg
//! DllPssFavorite:0x000008F4 sub_DllPssFavorite_000008F4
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


extern "C" s32 sub_DllPssFavorite_00000208(s32, int);
extern "C" s32 sub_DllPssFavorite_00000210(...);
extern "C" s32 sub_DllPssFavorite_00000218(u32 a, u32 b, u32 c);



extern s32 data_DllPssFavorite_00003018;
extern s32 data_DllPssFavorite_00003050;

static inline void Part__DllPssFavorite_000008F4(s32 sp8, s32 var_r5, s32 var_r6, s32 var_r7, s32 var_r8, s32 var_sb) {
    s32 spC;
    M2C_UNK32 temp_s16;
    M2C_UNK32 temp_sl;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4_2;
    u32 var_r4;
    u32 var_r4_3;
    u32 var_sl;
    s32 held1;
    var_r4 = 0;
    spC = 0;
    do {
        temp_sl = M2C_FIELD(((s32 *)((u8 *)(&data_DllPssFavorite_00003018) + (var_r4 * 0x1C))), M2C_UNK32 *, 0);
        u8 * h2 = (u8 *)(&data_DllPssFavorite_00003018);
        held1 = M2C_FIELD(((s32 *)(h2 + (var_r4 * 0x1C))), s32 *, 8);
        if (held1 == -1) {
            var_r6 += 1;
            var_r8 += 1;
            var_r7 += 1;
            var_sb += 1;
            var_r5 += 1;
        } else {
            var_r5 += sub_DllPssFavorite_00000210(sp8, var_r4 + 6, 3, 1, 0xC1, temp_sl);
            var_r6 += sub_DllPssFavorite_00000210(sp8, var_r4 + 0x10, 1, 1, 0xC1, temp_sl);
            var_r7 += sub_DllPssFavorite_00000210(sp8, var_r4 + 0x1A, 5, 1, 0xC1, temp_sl);
            var_r8 += sub_DllPssFavorite_00000210(sp8, var_r4 + 0x24, 0, 1, 0xC1, temp_sl);
            var_sb += sub_DllPssFavorite_00000210(sp8, var_r4 + 0x2E, 2, 1, 0xC1, temp_sl);
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
    var_r4_2 = 2;
    var_sl = 0;
    do {
        {
            s32 arg1_2 = 0;
            temp_s16 = M2C_FIELD(((s32 *)(((u8 *)(&data_DllPssFavorite_00003050)) + (var_sl * 0x1C))), M2C_UNK32 *, arg1_2);
        }
        var_r5 += sub_DllPssFavorite_00000210(sp8, var_r4_2 + 6, 3, 1, 0xC2, temp_s16);
        u32 h0 = sub_DllPssFavorite_00000210(sp8, var_r4_2 + 0x10, 1, 1, 0xC2, temp_s16);
        var_r6 += h0;
        var_r7 += sub_DllPssFavorite_00000210(sp8, var_r4_2 + 0x1A, 5, 1);
        var_r8 += sub_DllPssFavorite_00000210(sp8, var_r4_2 + 0x24, 0, 1, 0xC2);
        var_sb += sub_DllPssFavorite_00000210(sp8, var_r4_2 + 0x2E, 2, 1, 0xC2);
        var_sl += 1;
        var_r4_2 += 1;
    } while (var_sl < 8U);
    var_r4_3 = 0;
    do {
        temp_r0 = sub_DllPssFavorite_00000210(sp8, var_r4_3 + 0x38, 4, 1, 0xC3, M2C_FIELD(((s32 *)((u8 *)(&data_DllPssFavorite_00003050) + (var_r4_3 * 0x1C))), M2C_UNK32 *, 0xC));
        var_r4_3 += 1;
        temp_r0_2 = temp_r0 + spC;
        spC = temp_r0_2;
    } while (var_r4_3 < 8U);
    s32 h1 = var_r5;
    if (temp_r0_2 != 8 || h1 != 0xA || var_r6 != 0xA || var_r7 != 0xA || var_r8 != 0xA || var_sb != 0xA) {
        sub_DllPssFavorite_00000218(0, 0, 0);
    }
}
extern "C" void sub_DllPssFavorite_000008F4(s32 arg0) {
    s32 sp8;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    sp8 = sub_DllPssFavorite_00000208(arg0, 0);
    s32 var_r8;
    var_r5 = 0;
    var_r6 = 0;
    var_r8 = 0;
    var_r7 = 0;
    s32 var_sb = 0;
    Part__DllPssFavorite_000008F4(sp8, var_r5, var_r6, var_r7, var_r8, var_sb);
}
