//@flags: O2
//! DllLangSelect:0x00000438 sub_DllLangSelect_00000438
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


extern "C" s32 sub_DllLangSelect_00000180(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllLangSelect_00000188(...);
extern "C" s32 sub_DllLangSelect_00000190(s32, int, int, int, int);
extern "C" s32 sub_DllLangSelect_00000198(s32, int);
extern "C" s32 sub_DllLangSelect_000001A0(...);
extern "C" s32 sub_DllLangSelect_000001A8(s32, int);
extern "C" s32 sub_DllLangSelect_00001030(u8 *, u16);







extern u8 data_DllLangSelect_00002008;
extern s32 data_DllLangSelect_0000202C;
extern s32 data_DllLangSelect_000020D8;
extern s32 data_DllLangSelect_00003C30;

static inline void TwinHeld(u8 * temp_r6, int kHeld)
{
    sub_DllLangSelect_000001A8(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 *, 0x10), kHeld);
}

static inline void TwinHeld(u32 var_r4, u8 * temp_r5, u8 * temp_r6, int kHeld)
{
    do {
        s32 val = 0x98;
        u8 * val_2 = temp_r6 + 8;
        sub_DllLangSelect_00000188(M2C_FIELD(temp_r5, s32 *, 4), 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllLangSelect_00002008) + val) + var_r4), s32 *, 0), M2C_FIELD((&data_DllLangSelect_00002008 + (M2C_FIELD((val_2 + var_r4), u8 *, 0) * 4)), s32 *, 0), kHeld);
        var_r4 += 1;
    } while (var_r4 < 7U);
}

static inline void TwinHeld(s32 * var_r0, u32 var_r4, u8 * temp_r5, u8 * temp_r6, int kHeld)
{
    {
        s8 *sb0 = &M2C_FIELD(temp_r6, s8 *, 0x8);
        M2C_FIELD(sb0, s8 *, 0x1) = (s8) M2C_FIELD(var_r0, s32 *, 4);
        M2C_FIELD(sb0, s8 *, 0x2) = (s8) M2C_FIELD(var_r0, s32 *, 8);
        M2C_FIELD(sb0, s8 *, 0x3) = (s8) M2C_FIELD(var_r0, s32 *, 0xC);
        M2C_FIELD(sb0, s8 *, 0x4) = (s8) M2C_FIELD(var_r0, s32 *, 0x10);
        M2C_FIELD(sb0, s8 *, 0x5) = (s8) M2C_FIELD(var_r0, s32 *, 0x14);
        M2C_FIELD(sb0, s8 *, 0x6) = (s8) M2C_FIELD(var_r0, s32 *, 0x18);
        M2C_FIELD(sb0, u16 *, 0x8) = kHeld;
        temp_r5 = M2C_FIELD(temp_r6, u8 **, 0);
        TwinHeld(var_r4, temp_r5, temp_r6, kHeld);
        sub_DllLangSelect_00000190(M2C_FIELD(temp_r5, s32 *, 4), 1, 1, 1, 1);
        sub_DllLangSelect_00000190(M2C_FIELD(temp_r5, s32 *, 4), 1, 2, 1, 1);
        sub_DllLangSelect_00000190(M2C_FIELD(temp_r5, s32 *, 4), 1, 4, 1, 1);
        sub_DllLangSelect_00001030(M2C_FIELD(temp_r6, u8 **, 0), M2C_FIELD(sb0, u16 *, 0x10));
    }
}

extern "C" void sub_DllLangSelect_00000438(u8 *arg0) {
    s32 *var_r0;
    u32 var_r4;
    u8 temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r6;
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x18);
    temp_r0 = *M2C_FIELD(arg0, u8 **, 0);
    if (((u32) temp_r0 >= 9U) || (var_r0 = M2C_FIELD((((s32 *)((u8 *)&data_DllLangSelect_00003C30 + (temp_r0 * 4)))), s32 **, 0), (var_r0 == 0))) {
        sub_DllLangSelect_00000180(0, 0, 0);
        var_r0 = &data_DllLangSelect_0000202C;
    }
    var_r4 = 0;
    M2C_FIELD(temp_r6, s8 *, 8) = (s8) M2C_FIELD(var_r0, s32 *, 0);
    TwinHeld(var_r0, var_r4, temp_r5, temp_r6, 0);
    temp_r4 = M2C_FIELD(temp_r6, u8 **, 0);
    sub_DllLangSelect_000001A0(M2C_FIELD(temp_r4, s32 *, 0x10), sub_DllLangSelect_00000198(M2C_FIELD(temp_r4, s32 *, 4), 1), 0x62);
    TwinHeld(temp_r6, 1);
    temp_r4_2 = M2C_FIELD(temp_r6, u8 **, 0);
    sub_DllLangSelect_00000188(M2C_FIELD(temp_r4_2, s32 *, 4), 0, 3, M2C_FIELD(&data_DllLangSelect_000020D8, s32 *, 4), 0);
    M2C_FIELD((M2C_FIELD(temp_r6, u8 **, 0)), s8 *, 0x18) = 0;
}
