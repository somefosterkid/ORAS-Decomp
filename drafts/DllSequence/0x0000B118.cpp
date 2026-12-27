//! DllSequence:0x0000B118 sub_DllSequence_0000B118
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


extern "C" s32 sub_DllSequence_000001A0(s32, u8 *, int);

static inline void Part_sub_DllSequence_0000B118(u8 *arg0, const f32 &vs11, f32 vs12, f32 vs13) {
    M2C_FIELD(arg0, f32 *, 0x44) = vs11;
    M2C_FIELD(arg0, f32 *, 0x48) = vs12;
    M2C_FIELD(arg0, f32 *, 0x4C) = vs13;
}
//! DllSequence:0x0000B118 sub_DllSequence_0000B118
extern "C" void sub_DllSequence_0000B118(u8 *arg0, s32 arg1) {
    f32 temp_s2_c;
    f32 temp_s6;
    sub_DllSequence_000001A0(arg1, arg0 + 0x2C, 1);
    sub_DllSequence_000001A0(arg1, arg0 + 0x38, 1);
    f32 vl0 = M2C_FIELD(arg0, f32 *, 0x2C);
    f32 vl1 = M2C_FIELD(arg0, f32 *, 0x30);
    f32 vl2 = M2C_FIELD(arg0, f32 *, 0x34);
    f32 *at1 = &M2C_FIELD(arg0, f32 *, 0x38);
    f32 vl3 = *at1;
    f32 vl4 = M2C_FIELD(arg0, f32 *, 0x3C);
    f32 k = 0.017453292f;
    temp_s6 = vl2 * 0.017453292f;
    temp_s2_c = ((f32) (vl1 * k));
    f32 vs5 = ((f32) (vl0 * 0.017453292f));
    f32 vl4_t33 = vl4;
    f32 vs9 = (f32) (vl4_t33 * 0.017453292f);
    f32 vs11;
    f32 held1;
    f32 held1_c;
    f32 vs8;
    f32 vs10;
    vs8 = (f32) (vl3 * 0.017453292f);
    held1 = M2C_FIELD((arg0 + 0x3C), f32 *, 4);
    held1_c = held1;
    vs10 = (f32) (held1_c * 0.017453292f);
    vs11 = ((f32) (vl0 * 0.017453292f));
    {
        f32 *rt_1 = &M2C_FIELD(arg0, f32 *, 0x2c);
        rt_1[0] = vs5;
        rt_1[1] = temp_s2_c;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = temp_s6;
    *at1 = vs8;
    {
        f32 *rt_1 = &M2C_FIELD(arg0, f32 *, 0x3c);
        rt_1[0] = vs9;
        rt_1[1] = vs10;
    }
    Part_sub_DllSequence_0000B118(arg0, vs11, temp_s2_c, temp_s6);
}
