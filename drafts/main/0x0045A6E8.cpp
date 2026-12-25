//@flags: O2
//! 0x0045A6E8 sub_main_0045A6E8
#include "types.h"
#include "main/Unk_0045A6E8.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

static __forceinline void ClearPairs(u8 *p, s32 n) {
    do {
        M2C_FIELD(p, s16 *, 2) = 0;
        p += 4;
        M2C_FIELD(p, s16 *, 0) = 0;
        n -= 1;
    } while (n != 0);
}

static __forceinline void ClearRun(u8 *x, s32 n) {
    M2C_FIELD(x, s16 *, 2) = 0;
    ClearPairs(x + 2, n);
}

extern "C" void sub_main_0045A6E8(s32 arg0, u8 *arg1) {
    u32 i;
    s32 ip;
    M2C_FIELD(arg1, u8 *, 0) = 0;
    { u16 *g_2 = &M2C_FIELD(arg1, u16 *, 2); (*g_2) = 0xFFFF;
    u8 *rec = arg1 + 4;
    for (i = 0; i < 0x1C; i++) {
        M2C_FIELD(rec, u16 *, 0) = 0xFF;
        M2C_FIELD(rec, u16 *, 2) = 0;
        M2C_FIELD(rec, u16 *, 4) = 0;
        M2C_FIELD(rec, u8 *, 6) = 0;
        M2C_FIELD(rec, u16 *, 8) = 0;
        M2C_FIELD(rec, u16 *, 0xA) = 0;
        rec += 0xC;
    }
    M2C_FIELD(arg1, u8 *, 0x154) = 0;
    M2C_FIELD(arg1, u8 *, 0x155) = 0;
    u8 *part = arg1 + 0x156;
    M2C_FIELD(part, u8 *, 0x0) = 0;
    M2C_FIELD(part, u8 *, 0x1) = (u8)((M2C_FIELD(part, u8 *, 0x1) & ~0xC1) | 0x80);
    u8 * arg2_0 = arg1 + 0x158;
    M2C_FIELD(part, u16 *, 0x2) = 0;
    {
        M2C_FIELD(arg2_0, s16 *, 2) = 0;
        ClearPairs(arg2_0 + 2, 6);
    }
    M2C_FIELD(arg1, u8 *, 0x174) = 0;
    {
        u8 *x = arg1 + 0x174;
        M2C_FIELD(x, s16 *, 2) = 0;
        ClearPairs(x + 2, 6);
    }
    for (ip = 0; (u32)(ip) < 5; ip++) {
        ClearRun(arg1 + ip * 0x1A + 0x196, 6);
    }
    ClearRun(arg1 + 0x218, 6);
    ClearRun(arg1 + 0x232, 8);
    ClearRun(arg1 + 0x254, 8);
    ClearRun(arg1 + 0x276, 8);
    ClearRun(arg1 + 0x298, 8);
    ClearRun(arg1 + 0x2BA, 8);
    ClearRun(arg1 + 0x2DC, 8);
    M2C_FIELD(arg1, u8 *, 0x300) = 0;
    M2C_FIELD(arg1, u32 *, 0x304) = 0;
    M2C_FIELD(arg1, u32 *, 0x308) = 0;
    M2C_FIELD(arg1, u8 *, 0x30C) = 0;
    M2C_FIELD(arg1, u8 *, 0x30D) = 0; }
}
