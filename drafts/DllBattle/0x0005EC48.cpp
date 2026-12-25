//@flags: fpreg
//! DllBattle:0x0005EC48 sub_DllBattle_0005EC48
#include "types.h"
#include "Unk_Rec12_DllBattle_00000F60.h"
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


extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000930(s32, int);
extern "C" s32 sub_DllBattle_00000CE0(s32, int, int, int, int, int);
extern "C" s32 sub_DllBattle_00000CE8(...);
extern "C" s32 sub_DllBattle_00000F60(s32, s32, s32, s32 *, int, int);
extern "C" u8 *sub_DllBattle_00001890(...);
extern "C" s32 sub_DllBattle_00001898(u8 *, s32, s32, s32, int);
extern "C" s32 sub_DllBattle_000018A0(s32, u8 *, int, int);
extern "C" u8 *sub_DllBattle_00064484(s32, u8 *, s32);









extern s32 data_DllBattle_000E51FC;

static inline void TwinHeld(Unk_Rec12_DllBattle_00000F60 rec_10, int kHeld)
{
    rec_10.m_0 = kHeld;
}

static u8 * sub_DllBattle_0005EC48_body(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 k0) {
    s32 spC;
    Unk_Rec12_DllBattle_00000F60 rec_10;
    s32 temp_r2;
    s32 var_r0;
    void *var_r1;
    s32 var_r6;
    s32 var_r8;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r4;
    temp_r0 = sub_DllBattle_00064484(arg0, arg1, arg2);
    {
        s32 **at_0 = &M2C_FIELD(temp_r0, s32 **, 0);
        *at_0 = &data_DllBattle_000E51FC;
    }
    M2C_FIELD(temp_r0, s32 *, 0xB0) = 0;
    temp_r0_2 = temp_r0 + 0xB4;
    M2C_FIELD(temp_r0, s32 *, 0xB4) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 4) = arg2;
    M2C_FIELD(((u8 *) (temp_r0_2 + 4)), s32 *, 4) = -1;
    temp_r0_4 = sub_DllBattle_00001890(((u8 *) (temp_r0_2 + 4)) + 4 + 8, -1);
    M2C_FIELD(temp_r0_4, s32 *, 0x94) = 0;
    temp_r4 = temp_r0_4 - 0xC4;
    temp_r0_5 = M2C_FIELD(temp_r0_4, u8 **, -0xC);
    var_r8 = M2C_FIELD(temp_r0_5, s32 *, 0x68);
    if (M2C_FIELD(arg1, u8 *, 8) == 1) {
        var_r6 = M2C_FIELD(temp_r0_5, s32 *, 0x70);
        var_r1 = M2C_FIELD(temp_r0_5, void **, 0x2C);
        var_r8 = var_r6;
    } else {
        var_r1 = M2C_FIELD(temp_r0_5, void **, 0x20);
        var_r6 = M2C_FIELD(temp_r0_5, s32 *, 0x6C);
    }
    spC = M2C_FIELD(temp_r0_5, s32 *, 0x1EC);
    {
        Unk_Rec12_DllBattle_00000F60 rec_10 = rec_10;
    rec_10.m_0 = 33619968;
    }
    rec_10.m_4 = 0x02010000;
    rec_10.m_8 = 0x02010000;
    var_r0 = sub_DllBattle_000001E8(0x40, var_r1);
    if (var_r0 != 0) {
        var_r0 = sub_DllBattle_00000CE0(var_r0, 0, 0, 0, 1, 0);
    }
    M2C_FIELD(temp_r4, s32 *, 0x154) = var_r0;
    temp_r2 = M2C_FIELD(arg1, s32 *, 0xC);
    if (temp_r2 != 0) {
        sub_DllBattle_00000F60(var_r0, var_r6, temp_r2, (s32 *)&rec_10, 0, k0);
    } else {
        sub_DllBattle_00000CE8(var_r0, var_r6, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), (s32 *)&rec_10, k0, (s32) M2C_FIELD(arg1, s8 *, 0x10));
    }
    sub_DllBattle_00001898(temp_r4 + 0xC4, var_r8, var_r6, M2C_FIELD(temp_r4, s32 *, 0x154), 0);
    if (arg3 != 0) {
        sub_DllBattle_000018A0(spC, temp_r4 + 0xC4, 1, 6);
    } else {
        sub_DllBattle_000018A0(spC, temp_r4 + 0xC4, 1, 0x14);
    }
    sub_DllBattle_00000930(spC, 0xF1);
    M2C_FIELD(temp_r4, s8 *, 0x84) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xAC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xC0) = 1;
    return temp_r4;
}

extern "C" u8 *sub_DllBattle_0005EC48(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    u8 *arg1_c = arg1;
    return sub_DllBattle_0005EC48_body(arg0, arg1_c, arg2, arg3, 2);
}
