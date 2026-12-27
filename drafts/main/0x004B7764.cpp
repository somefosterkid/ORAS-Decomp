//@flags: O2
//! 0x004B7764 sub_main_004B7764
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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


extern "C" f32 sub_main_0016C250(f32);

extern "C" void sub_main_004B7764(s32 unused, u8 *arg1, u8 *arg2, f32 arg_s0) {
    if ((M2C_BITWISE(s32, arg_s0) + 0x40800000) != 0) {
        f32 vl1 = M2C_FIELD(arg2, f32 *, 0x30);
        f32 vl0 = M2C_FIELD(arg2, f32 *, 0x34);
        f32 vl2 = M2C_FIELD(arg2, f32 *, 0x38);
        f32 a = vl0;
        f32 b = vl1;
        f32 c = vl2;
        f32 r1 = sub_main_0016C250(b);
        f32 r2 = sub_main_0016C250(a);
        f32 h2 = c;
        f32 r3 = sub_main_0016C250(h2);
        f32 z = r3 * arg_s0;
        f32 h0 = arg_s0;
        u32 h1 = 8U;
        f32 x = h0 * r1;
        u8 *p = arg1 + 0x30;
        f32 y = r2 * h0;
        s32 h3 = 0;
        if (nw::ut::CheckFlag<u32>(M2C_FIELD(arg1, s32 *, 0x3C), h1)) {
            M2C_FIELD(p, f32 *, 8) = z;
            M2C_FIELD(p, f32 *, 0) = x;
            M2C_FIELD(p, f32 *, 4) = y;
        } else {
            M2C_FIELD(p, f32 *, h3) = (f32) (M2C_FIELD(p, f32 *, 0) + x);
            M2C_FIELD(p, f32 *, 4) = (f32) (M2C_FIELD(p, f32 *, 4) + y);
            M2C_FIELD(p, f32 *, 8) = (f32) (M2C_FIELD(p, f32 *, 8) + z);
        }
        M2C_FIELD(arg1, s32 *, 0x3C) = (s32) ((M2C_FIELD(arg1, s32 *, 0x3C) & ~8) | 0x800);
    }
}
