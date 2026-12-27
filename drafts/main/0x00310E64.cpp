//! 0x00310E64 sub_main_00310E64
#include "types.h"
#include "Unk_RelPtrCalls.h"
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


extern "C" s32 sub_main_00164A34(u8 *);

extern "C" void sub_main_00310E64(u8 *arg0, u8 *arg1) {
    s16 temp_ip;
    s32 temp_ip_2;
    s32 temp_r0;
    u8 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    u8 *temp_r4;
    u8 *var_ip;
    u8 *var_r0;
    u8 *var_r2;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x20;
    temp_r4 = arg0 + 0x10;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~0xF);
    {
        u32 h0 = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~0x0FF00000);
        (&M2C_FIELD(arg0, s32 *, 0x1c))[0] = h0;
        { s32 *g_20 = &M2C_FIELD(arg0, s32 *, 0x20); (&M2C_FIELD(arg0, s32 *, 0x1c))[1] = (s32) (0xF800F800 & g_20[0]); }
}
    var_r2 = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~0x30);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & ~0xF0000);
    M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & 0xF0000000);
    var_r0 = (u8 *)((Unk_RelPtr *)(arg1 + 0x38))->Get();
    var_ip = M2C_FIELD(var_r0, u8 **, 0x18);
    if (var_ip == 0) {
        goto block_6;
    }
block_4:
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x34);
    u32 h1 = (u16)temp_r0 & 0xF;
    M2C_FIELD(temp_r4, s32 *, 0) = (s32) ((h1) | M2C_FIELD(temp_r4, s32 *, 0));
    M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) | 0x400000);
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) (M2C_FIELD(temp_r4, s32 *, 4) | 0xF0000);
    u32 h3 = (u32) (M2C_FIELD(arg1, s32 *, 0x18) << 0x15) >> 0x15;
    temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 0x10) | (h3);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (u16)temp_r0_2;
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) ((u16)temp_r0_2 | ((M2C_FIELD(arg1, s32 *, 0x1C) & ~0xF800) << 0x10));
    if (temp_r0 != 0xC) {
        goto block_11;
    }
    goto block_10;
block_6:
    var_r0 = var_r0 + 0xC;
    temp_ip_2 = M2C_FIELD(var_r0, s32 *, 0);
    if (!(temp_ip_2 == 0)) {
        var_ip = temp_ip_2 + (var_r0 + 0xC);
        goto block_9;
    }
    var_ip = 0;
block_9:
    goto block_4;
block_10:
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x14) | 0x20);
block_11:
    arg0 = arg0 + 0xC;
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0);
    if (!(temp_r0_3 == 0)) {
        var_r2 = temp_r0_3 + arg0;
    }
    u8 * h2 = var_r2;
    temp_r0_4 = M2C_FIELD(h2, s32 *, 8);
    if (!(!(temp_r0_4 & 0xFF))) {
        if ((u8) temp_r0_4 == 1) {
            goto block_16;
        }
        goto block_17;
    }
block_16:
    goto block_18;
block_17:
    M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x18) | (((M2C_FIELD(arg1, s32 *, 0x28) - 1) & 0xF) << 0x10));
block_18:
    M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) | ((u32) (sub_main_00164A34(var_ip) * 2) >> 4));
    return;
}
