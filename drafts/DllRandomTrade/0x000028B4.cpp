//@flags: fpreg
//! DllRandomTrade:0x000028B4 sub_DllRandomTrade_000028B4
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


extern "C" s32 sub_DllRandomTrade_00000240(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllRandomTrade_000003F8(s32, s32, s32, s32, s32 *);
extern "C" s32 sub_DllRandomTrade_00000400(float);
extern "C" s32 sub_DllRandomTrade_00000408(u8 *, int);
extern "C" s32 sub_DllRandomTrade_00000410(u8 *);
extern "C" s32 sub_DllRandomTrade_00000418(u8 *, s32, int, int, int);
extern "C" s32 sub_DllRandomTrade_00000420(...);







extern "C" void sub_DllRandomTrade_000028B4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    s8 spC;
    s32 sp10;
    s8 sp14;
    s8 sp15;
    s8 sp16;
    s8 sp17;
    s8 sp18;
    s8 sp19;
    s32 sp1C;
    u8 **sp20;
    s32 sp24;
    s32 sp28;
    s8 sp2C;
    s32 sp30;
    s8 sp34;
    s32 sp38;
    s32 sp3C;
    s8 sp40;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r1_2;

    if (M2C_FIELD(arg0, u8 **, 0x1094) == 0) {
        sub_DllRandomTrade_00000240(0, 0, 0);
    }
    if (arg2 >= 2) {
        sub_DllRandomTrade_00000240(0, 0, 0);
    }
    sp14 = 0;
    sp15 = 0;
    sp16 = 0;
    sp17 = 1;
    sp18 = 0;
    sp24 = 0;
    sp38 = 0;
    sp3C = 1;
    sp8 = 0;
    spC = 1;
    sp2C = 0;
    sp1C = 0;
    sp20 = 0;
    sp40 = 0;
    sp30 = 0;
    sp34 = 0;
    sp10 = 0;
    sp28 = 1;
    sp19 = 2;
    sp20 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x108C), u8 ***, 4);
    sp24 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x108C), u8 ***, 4), s32 (**)(...), 0x34)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x108C), u8 ***, 4));
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x108C);
    temp_r0_2 = sub_DllRandomTrade_000003F8(M2C_FIELD(arg0, s32 *, 0x1098), arg1, M2C_FIELD(temp_r0, s32 *, 0xC), M2C_FIELD(temp_r0, s32 *, 0x10), &sp8);
    temp_r0_2_c = temp_r0_2;
    temp_r1 = arg0 + (arg2 * 4);
    M2C_FIELD(temp_r1, u8 **, 0x1154) = temp_r0_2_c;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x3F5) = 1;
    sub_DllRandomTrade_00000400(1.0f);
    temp_r0_3 = M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0x1154), u8 **, 0x20);
    if (temp_r0_3 != 0) {
        M2C_FIELD(temp_r0_3, s32 *, 0x140) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0x140) | 0x10);
    }
    temp_r0_4 = M2C_FIELD(temp_r1, u8 **, 0x1154);
    temp_r1_2 = temp_r0_4 + 0x228;
    M2C_FIELD(temp_r0_4, f32 *, 0x228) = 0.0f;
    M2C_FIELD(temp_r1_2, f32 *, 4) = -20.0f;
    M2C_FIELD(temp_r1_2, f32 *, 8) = -401.0f;
    M2C_FIELD(temp_r0_4, s8 *, 0x337) = 1;
    sub_DllRandomTrade_00000408(M2C_FIELD(temp_r1, u8 **, 0x1154), 0);
    sub_DllRandomTrade_00000410(M2C_FIELD(temp_r1, u8 **, 0x1154));
    temp_r0_5 = M2C_FIELD(temp_r1, u8 **, 0x1154);
    M2C_FIELD(temp_r0_5, f32 *, 0x24C) = 1.34f;
    M2C_FIELD(temp_r0_5, f32 *, 0x250) = 1.34f;
    M2C_FIELD(temp_r0_5, f32 *, 0x254) = 1.34f;
    M2C_FIELD(temp_r0_5, s8 *, 0x337) = 1;
    sub_DllRandomTrade_00000418(M2C_FIELD(temp_r1, u8 **, 0x1154), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1094), s32 *, 0x38), 0, -1, 0);
    M2C_FIELD((arg0 + arg2), s8 *, 0x115C) = 1;
    sub_DllRandomTrade_00000420(arg0 + 0x1000 + 0xAC, M2C_FIELD(temp_r1, u8 **, 0x1154));
}
