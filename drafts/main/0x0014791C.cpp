//! 0x0014791C sub_main_0014791C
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


extern "C" s32 sub_main_00179F3C(...);
extern "C" s32 sub_main_0017A090(...);


extern s32 data_0068A8EC;

extern "C" void sub_main_0014791C(s32 arg0) {
    s32 sp6;
    s32 sp8;
    s32 spC;
    s32 spE;
    s32 sp10;
    s32 sp12;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp1E;
    s32 sp20;
    s32 sp22;
    s32 sp24;
    s32 sp26;
    s32 sp28;
    s32 sp2A;
    s32 sp2C;
    s32 sp2E;
    s32 sp30;
    s32 sp32;
    u16 sp0;
    s16 sp2;
    s8 temp_r1;
    s8 var_r7;
    u8 *temp_r0;
    u8 *temp_r3;

    var_r7 = 0;
    do {
        temp_r1 = var_r7;
        sp2 = 0;
        sp0 = 1;
        temp_r0 = (u8 *) (arg0 + (temp_r1 * 0x14));
        M2C_FIELD(temp_r0, s16 *, 2) = 0;
        if (sp0 & 4) {
            M2C_FIELD(temp_r0, u16 *, 6) = sp6;
            M2C_FIELD(temp_r0, u16 *, 0xC) = spC;
            M2C_FIELD(temp_r0, u16 *, 0xE) = spE;
            M2C_FIELD(temp_r0, u16 *, 0x10) = sp10;
            M2C_FIELD(temp_r0, u16 *, 0x12) = sp12;
        }
        if (sp0 & 2) {
            M2C_FIELD(temp_r0, s32 *, 8) = sp8;
        }
        sub_main_00179F3C(&data_0068A8EC, temp_r1, &sp0);
        sp2 = 0;
        sp0 = 1;
        temp_r3 = (u8 *) (arg0 + (temp_r1 * 0x34));
        M2C_FIELD(temp_r3, s16 *, 0x2A) = 0;
        if (sp0 & 4) {
            M2C_FIELD(temp_r3, u16 *, 0x2E) = sp6;
            M2C_FIELD(temp_r3, u16 *, 0x44) = sp1C;
            M2C_FIELD(temp_r3, u16 *, 0x46) = sp1E;
            M2C_FIELD(temp_r3, u16 *, 0x48) = sp20;
            M2C_FIELD(temp_r3, u16 *, 0x4A) = sp22;
            M2C_FIELD(temp_r3, u16 *, 0x4C) = sp24;
            M2C_FIELD(temp_r3, u16 *, 0x4E) = sp26;
            M2C_FIELD(temp_r3, u16 *, 0x50) = sp28;
            M2C_FIELD(temp_r3, u16 *, 0x52) = sp2A;
            M2C_FIELD(temp_r3, u16 *, 0x54) = sp2C;
            M2C_FIELD(temp_r3, u16 *, 0x56) = sp2E;
            M2C_FIELD(temp_r3, u16 *, 0x58) = sp30;
            M2C_FIELD(temp_r3, u16 *, 0x5A) = sp32;
        }
        if (sp0 & 2) {
            M2C_FIELD(temp_r3, s32 *, 0x30) = sp8;
            M2C_FIELD(temp_r3, s32 *, 0x34) = (s32) spC;
            M2C_FIELD(temp_r3, s32 *, 0x38) = (s32) sp10;
            M2C_FIELD(temp_r3, s32 *, 0x3C) = sp14;
            M2C_FIELD(temp_r3, s32 *, 0x40) = sp18;
        }
        sub_main_0017A090(&data_0068A8EC, temp_r1, &sp0);
        var_r7 += 1;
    } while ((s32) var_r7 < 2);
}
