//! DllPuzzle:0x00004834 sub_DllPuzzle_00004834
#include "types.h"
#include "Unk_Rec64_DllPuzzle_00000450.h"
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
#define BSWAP16(x) ((u16) M2C_rev16((u32) (x)))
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


extern "C" s32 sub_DllPuzzle_00000288(u32 size, void* heap);
extern "C" s32 sub_DllPuzzle_00000400(s32);
extern "C" s32 sub_DllPuzzle_00000408(u8 *, s32);
extern "C" s32 sub_DllPuzzle_00000448(s32, int);
extern "C" s32 sub_DllPuzzle_00000450(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllPuzzle_00000458(s32, s32);
extern "C" s32 sub_DllPuzzle_00000460(...);
extern "C" s32 sub_DllPuzzle_00000468(s32, s32, s32);
extern "C" s32 sub_DllPuzzle_00000520(...);
extern "C" s32 sub_DllPuzzle_00000528(...);
extern "C" s32 sub_DllPuzzle_00000530(void);
extern "C" s32 sub_DllPuzzle_00000538(void);
extern "C" s32 sub_DllPuzzle_00000540(s32, s32);
extern "C" s32 sub_DllPuzzle_000033E4(u8 *);
extern "C" s32 sub_DllPuzzle_00006360(u8 *);
extern "C" s32 sub_DllPuzzle_0000649C(u8 *);
















extern s32 data_0000444C;
extern s32 data_DllPuzzle_0000F500;
extern s32 sub_DllPuzzle_0000444C;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" u8 data_005A45B0;
extern "C" u8 data_DllPuzzle_0000D06C;

static inline void TwinHeld(u8 var_r1, u8 * temp_r0_4, u8 * temp_r5, int kHeld)
{
    do {
        temp_r0_4 = temp_r5 + (var_r1 * 0xC);
        M2C_FIELD((temp_r0_4 + 0x1400), s8 *, 0x244) = -1;
        M2C_FIELD((temp_r0_4 + 0x1600), s8 *, 0x45) = -1;
        var_r1 += 1;
        M2C_FIELD((temp_r0_4 + 0x1400), s32 *, 0x248) = kHeld;
        M2C_FIELD((temp_r0_4 + 0x1400), s32 *, 0x24C) = 0xA;
    } while ((u32) var_r1 < 3U);
}

extern "C" u8 *sub_DllPuzzle_00004834(s32 arg0, u8 *arg1) {
    Unk_Rec64_DllPuzzle_00000450 rec_0;
    s8 sp40;
    s8 sp47;
    s8 sp48;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    u32 var_r4;
    u8 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r5;
    temp_r0 = (u8 *) (sub_DllPuzzle_00000400(arg0 + 4) - 4);
    {
        s32 **at_4 = &M2C_FIELD(temp_r0, s32 **, 0);
        *at_4 = &data_DllPuzzle_0000F500;
    }
    f32 const &c0 = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 0x14) = c0;
    f32 const &c1 = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 0x18) = c1;
    f32 const &c2 = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 0x1C) = c2;
    f32 const &c3 = 1.0f;
    M2C_FIELD(temp_r0, f32 *, 0x20) = c3;
    f32 const &c4 = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 0x24) = c4;
    f32 const &c5 = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 0x28) = c5;
    f32 const &c6 = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 0x2C) = c6;
    f32 const &c7 = 1.0f;
    M2C_FIELD(temp_r0, f32 *, 0x30) = c7;
    M2C_FIELD(temp_r0, u8 **, 0x34) = arg1;
    M2C_FIELD(temp_r0, s8 *, 0x38) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x39) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD((temp_r0 + 0x3C), s32 *, 4) = 0;
    temp_r0_2 = sub_DllPuzzle_00000528(temp_r0 + 0x78, &sub_DllPuzzle_0000444C, 0x74, 0x30);
    temp_r5 = (u8 *) (temp_r0_2 - 0x78);
    u8 * temp_r5_in_2 = temp_r5;
    M2C_FIELD((temp_r0_2 + 0x1000), s8 *, 0x5F0) = 0;
    M2C_FIELD(temp_r5_in_2, s8 *, 0x1669) = 0;
    M2C_FIELD(temp_r5_in_2, s8 *, 0x166A) = 0;
    M2C_FIELD(temp_r5_in_2, s32 *, 0x166C) = 0;
    M2C_FIELD(temp_r5_in_2, s32 *, 0x1670) = 0;
    M2C_FIELD(temp_r5_in_2, s32 *, 0x1674) = 0;
    sub_DllPuzzle_00000408(temp_r5_in_2 + 4, M2C_FIELD(M2C_FIELD(temp_r5_in_2, u8 **, 0x34), s32 *, 0));
    var_r0 = sub_DllPuzzle_00000288(0x90, M2C_FIELD(M2C_FIELD(temp_r5_in_2, u8 **, 0x34), void **, 0));
    if (var_r0 != 0) {
        var_r0 = sub_DllPuzzle_00000530();
    }
    M2C_FIELD(temp_r5_in_2, s32 *, 0x40) = var_r0;
    sub_DllPuzzle_000033E4(temp_r5_in_2);
    sub_DllPuzzle_0000649C(temp_r5_in_2);
    var_r0_2 = sub_DllPuzzle_00000288(0x28, M2C_FIELD(M2C_FIELD(temp_r5_in_2, u8 **, 0x34), void **, 0));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllPuzzle_00000538();
    }
    M2C_FIELD(temp_r5_in_2, s32 *, 0x74) = var_r0_2;
    sub_DllPuzzle_00000540(var_r0_2, M2C_FIELD(M2C_FIELD(temp_r5_in_2, u8 **, 0x34), s32 *, 0x3C));
    sub_DllPuzzle_00006360(temp_r5_in_2);
    temp_r4 = M2C_FIELD(M2C_FIELD(temp_r5_in_2, u8 **, 0x34), s32 *, 0x1C);
    temp_r6 = sub_DllPuzzle_00000448(temp_r4, 0);
    temp_r4_2 = sub_DllPuzzle_00000448(temp_r4, 1);
    sub_DllPuzzle_00000450((s32 *)&rec_0, &data_005A45B0, 0x4C);
    rec_0.m_3C = 1;
    sp47 = 1;
    rec_0.m_3E = 5;
    sp40 = 0;
    sp48 = 0;
    {
        s32 * val = (s32 *)&rec_0;
        sub_DllPuzzle_00000460(sub_DllPuzzle_00000458(temp_r4_2, 5), val);
    }
    sub_DllPuzzle_00000468(M2C_FIELD(temp_r5_in_2, s32 *, 0x1638), temp_r6, temp_r4_2);
    sub_DllPuzzle_00000468(M2C_FIELD(temp_r5_in_2, s32 *, 0x163C), temp_r6, temp_r4_2);
    u8 * temp_r5_in = temp_r5_in_2;
    var_r4 = 0;
    do {
        temp_r0_3 = (u8 *)(&data_DllPuzzle_0000D06C + (var_r4 * 0x10));
        sub_DllPuzzle_00000520(M2C_FIELD((temp_r5_in + 0x1400), s32 *, 0x23C), M2C_FIELD(temp_r0_3, u8 *, 0), *(&data_DllPuzzle_0000F500 + 0x290 + (M2C_FIELD(temp_r0_3, u8 *, 1) * 4)), M2C_FIELD(temp_r0_3, s32 *, 4), M2C_FIELD(temp_r0_3, s32 *, 8), M2C_FIELD((temp_r0_3 + 8), s32 *, 4));
        var_r4 += 1;
    } while (var_r4 < 5U);
    var_r1 = 0;
    const s32 &k = 0;
    TwinHeld(var_r1, temp_r0_4, temp_r5_in, k);
    M2C_FIELD(temp_r5_in, s32 *, 0xC) = 0x1E;
    M2C_FIELD(temp_r5_in, s8 *, 0x10) = 0;
    M2C_FIELD(temp_r5_in, f32 *, 0x14) = 0.0f;
    M2C_FIELD(temp_r5_in, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_r5_in, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_r5_in, f32 *, 0x20) = 0.0f;
    {
        f32 *at = &M2C_FIELD(temp_r5_in, f32 *, 0x28);
        *at = 0.714f;
    }
    M2C_FIELD(temp_r5_in, f32 *, 0x24) = 0.973f;
    M2C_FIELD(temp_r5_in, f32 *, 0x2C) = 0.176f;
    M2C_FIELD(temp_r5_in, f32 *, 0x30) = 0.0f;
    return temp_r5_in;
}
