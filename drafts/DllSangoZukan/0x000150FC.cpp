//@flags: fpregO2
//! DllSangoZukan:0x000150FC sub_DllSangoZukan_000150FC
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


extern "C" s32 sub_DllSangoZukan_00011978(u8 *, s32, s32);

static __forceinline f32 ClampF(f32 x, f32 lo, f32 hi) {
    if (x >= hi) {
        x = hi;
    } else if (x <= lo) {
        x = lo;
    }
    return x;
}
static __forceinline void StartMove(u8 *p, f32 target) {
    M2C_FIELD(p, s32 *, 0x190) = 8;
    M2C_FIELD(p, f32 *, 0x19C) = 1400.0f;
    f32 cur = M2C_FIELD(p, f32 *, 0x130);
    s32 dir = 1;
    if (!(cur >= target) && cur < target) {
        dir = -1;
    }
    M2C_FIELD(p, s32 *, 0x1A0) = dir;
    M2C_FIELD(p, s8 *, 0x1A4) = 1;
}
extern "C" void sub_DllSangoZukan_000150FC(u8 *arg0, s32 af_p1, s32 af_p2) {
    f32 temp_s0;
    f32 temp_s1;
    f32 var_s0;
    u32 temp_r2;
    s32 var_r2;
    if (sub_DllSangoZukan_00011978(arg0, af_p1, af_p2) != 0) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x14C);
        if (temp_r2 < 3) {
            goto block_10;
        }
        {
            f32 cur0 = M2C_FIELD(arg0, f32 *, 0x130);
            f32 fma0 = (f32) (M2C_FIELD(arg0, u16 *, 0x15E) - M2C_FIELD(arg0, u16 *, 0x15A)) * 0.033333335f;
            var_s0 = cur0 + (fma0);
        }
        M2C_FIELD(arg0, f32 *, 0x130) = var_s0;
        var_s0 = ClampF(var_s0, 0.0f, ((f32) ((f32) M2C_FIELD(arg0, s16 *, 0x134) - 1.0f)));
block_6:
        M2C_FIELD(arg0, f32 *, 0x130) = var_s0;
        s32 const &c0 = 8;
        M2C_FIELD(arg0, s32 *, 0x190) = c0;
        {
            f32 *at_7 = &M2C_FIELD(arg0, f32 *, 0x19C);
            *at_7 = 1400.0f;
        }
        var_r2 = 1;
        temp_s1 = M2C_FIELD(arg0, f32 *, 0x128);
        if (var_s0 >= temp_s1) {
            goto block_8;
        }
        if (!(var_s0 >= temp_s1)) {
            goto block_13;
        }
block_8:
        M2C_FIELD(arg0, s32 *, 0x1A0) = var_r2;
        M2C_FIELD(arg0, s8 *, 0x1A4) = 1;
    }
block_9:
    return;
block_10:
    if (temp_r2 != 2) {
        return;
    }
    temp_s0 = M2C_FIELD(arg0, f32 *, 0x128);
    M2C_FIELD(arg0, s32 *, 0x190) = 8;
    M2C_FIELD(arg0, f32 *, 0x19C) = 1400.0f;
    M2C_FIELD(arg0, f32 *, 0x130) = temp_s0;
    StartMove(arg0, M2C_FIELD(arg0, f32 *, 0x128));
    return;
block_13:
    var_r2 = -1;
    goto block_8;
}
