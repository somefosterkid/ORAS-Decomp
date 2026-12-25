//! 0x00395DAC sub_main_00395DAC
#include "types.h"
#include "nw_gfx_ResPtr.h"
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

// Resolve table `off` of the object behind ctx (self-relative offset), then
// the 16-byte entry `idx` and its self-relative offset at +0x28.
static inline u8 *Lookup(u8 **ctx, s32 idx, s32 off) {
    u8 *tab = *ctx + off;
    s32 o = M2C_FIELD(tab, s32 *, 0);
    tab = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) tab).m_Data;
    if (tab == 0) {
        return 0;
    }
    u8 *e = tab + (idx * 0x10) + 0x28;
    s32 o2 = M2C_FIELD(e, s32 *, 0);
    if (o2 == 0) {
        return 0;
    }
    return e + o2;
}

extern "C" void sub_main_00395DAC(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, u32 arg4) {
    u8 **ctx;
    u8 *res;

    if (arg2 == 0) {
        return;
    }
    ctx = M2C_FIELD(arg2, u8 ***, 0x20);
    res = 0;
    switch (arg4) {
    case 1:
        res = Lookup(ctx, arg3, 0x68);
        break;
    case 2:
        res = Lookup(ctx, arg3, 0x70);
        break;
    case 3:
        res = Lookup(ctx, arg3, 0x78);
        break;
    case 5:
        res = Lookup(ctx, arg3, 0x80);
        break;
    case 4:
        res = Lookup(ctx, arg3, 0x88);
        break;
    default:
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1D) = (s8) arg4;
    M2C_FIELD(arg0, u8 **, 0x20) = res;
    M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
}
