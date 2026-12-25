//! 0x0044B6E4 sub_main_0044B6E4
#include "types.h"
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" u64 sub_main_0015EC24(...);
extern "C" s32 sub_main_0044C3AC(u8 *, int);




extern "C" void sub_main_0044B6E4(u8 *arg0, u8 *arg1) {
        struct { f32 sp0[2]; f32 sp8; f32 spC; f32 sp10; f32 sp14; f32 sp18; } spf_0;
    u32 temp_r0;
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x10);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x18);
    if (temp_r2 <= temp_r0) {
        { if (M2C_FIELD(arg1, u8 *, 0) != 0xD) { return; } sub_00126174(0, 0, 0); sub_main_0044C3AC(arg0, 0); return; }
    }
    {
        f32 vl0 = M2C_FIELD(arg1, f32 *, 0);
        f32 vl1 = M2C_FIELD(arg1, f32 *, 4);
        f32 vl2 = M2C_FIELD(arg1, f32 *, 8);
        f32 vl3 = M2C_FIELD(arg1, f32 *, 0xC);
        f32 vl4 = M2C_FIELD(arg1, f32 *, 0x10);
        f32 vl5 = M2C_FIELD(arg1, f32 *, 0x14);
        f32 vl6 = M2C_FIELD(arg1, f32 *, 0x18);
        spf_0.sp0[0] = vl0;
        spf_0.sp0[1] = vl1;
        spf_0.sp8 = vl2;
        spf_0.spC = vl3;
        spf_0.sp10 = vl4;
        spf_0.sp14 = vl5;
        spf_0.sp18 = vl6;
        goto block_4;
        if ((u8) M2C_FIELD(arg1, f32 *, 0) != 0xD) {
            { return; }
        }
        sub_00126174(0, 0, 0);
        sub_main_0044C3AC(arg0, 0);
        return;
    block_4:
        sub_00145334((void *)(M2C_FIELD(arg0, s32 *, 0xC) + ((u32) (sub_main_0015EC24(temp_r0 + M2C_FIELD(arg0, s32 *, 0x14), temp_r2) >> 32) * 0x1C)), spf_0.sp0, 0x1A);
    }
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) (M2C_FIELD(arg0, u32 *, 0x18) + 1);
    return;
}
