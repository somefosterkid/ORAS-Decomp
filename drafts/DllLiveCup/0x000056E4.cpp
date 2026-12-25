//! DllLiveCup:0x000056E4 sub_DllLiveCup_000056E4
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BEBC.h"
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


extern "C" s32 sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllLiveCup_00000258(u8 *);
extern "C" s32 sub_DllLiveCup_000002E0(...);
extern "C" s32 sub_DllLiveCup_00000330(s32, int, u8);
extern "C" s32 sub_DllLiveCup_00000338(s32, int, u8, int, int);
extern "C" s32 sub_DllLiveCup_00000370(...);
extern "C" s32 sub_DllLiveCup_000004A0(s32);
extern "C" s32 sub_DllLiveCup_000004A8(...);
extern "C" s8 sub_DllLiveCup_000004B0(void);
extern "C" s32 sub_DllLiveCup_000004B8(s32);
extern "C" s32 sub_DllLiveCup_000004C0(s32, s32, s32, s32, s32, s8 *, s32 *);
extern "C" s32 sub_DllLiveCup_000004C8(s32, s8 *);












extern s32 data_DllLiveCup_0000B130;

extern "C" void sub_DllLiveCup_000056E4(Unk_DllLiveCup_vtable_0000BEBC *arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 sp14;
    s8 sp18;
    s32 sp1C;
    s8 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_r1;
    s32 temp_r2;
    s8 var_r0;
    u8 temp_r5;
    u8 *temp_r0;
    u8 *temp_r6;

    if ((M2C_FIELD(((u8 *)arg0), s32 *, 0x78) == 0) || (temp_r6 = ((u8 *)arg0) + (arg2 * 4), (M2C_FIELD(temp_r6, s32 *, 0x80) != 0))) {
        sub_DllLiveCup_000001A8(0, 0, 0);
        return;
    }
    sp18 = 2;
    sp14 = 0;
    sp1C = 0;
    if (sub_DllLiveCup_000004A0(arg1) != 0) {
        if (sub_DllLiveCup_000004A8(arg1) == 0) {
            sp18 = 1;
        } else {
            sp18 = 0;
        }
    } else {
        if (arg2 != 0) {
            var_r0 = sub_DllLiveCup_000004B0();
            goto block_10;
        }
        if (sub_DllLiveCup_000004A8() == 0) {
            sp18 = 0x25;
        } else {
            var_r0 = 0x26;
block_10:
            sp18 = var_r0;
        }
    }
    sp1C = sub_DllLiveCup_000004B8(arg1);
    sp14 = 1;
    temp_r0 = M2C_FIELD(((u8 *)arg0), u8 **, 0x74);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(&spC, s32 *, 0) = temp_r1;
    M2C_FIELD(&spC, s32 *, 4) = 0;
    temp_r2 = M2C_FIELD(temp_r0, s32 *, 8);
    M2C_FIELD(temp_r6, s32 *, 0x80) = sub_DllLiveCup_000004C0(M2C_FIELD(((u8 *)arg0), s32 *, 0x78), temp_r1, temp_r2, temp_r1, temp_r2, &sp18, &sp14);
    sp20 = 3;
    sp24 = 0;
    sp28 = 0;
    sp2C = 0;
    sp24 = sub_DllLiveCup_00000370(sub_DllLiveCup_000002E0(sub_DllLiveCup_00000258(((u8 *)arg0)), 0), *(&data_DllLiveCup_0000B130 + (arg2 * 0xC)));
    sub_DllLiveCup_000004C8(M2C_FIELD(temp_r6, s32 *, 0x80), &sp20);
    temp_r5 = M2C_FIELD((&data_DllLiveCup_0000B130 + (arg2 * 0xC)), u8 *, 8);
    sub_DllLiveCup_00000330((*(s32 *)&arg0->m_5c), 0, temp_r5);
    sub_DllLiveCup_00000338((*(s32 *)&arg0->m_5c), 0, temp_r5, 1, 1);
    M2C_FIELD(((u8 *)arg0), s8 *, 0x88) = 1;
}
