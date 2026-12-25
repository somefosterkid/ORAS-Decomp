//! 0x0017A308 sub_main_0017A308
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


extern "C" s32 sub_main_0017FF38(...);

extern s32 data_0068A8EC;

extern "C" void sub_main_0017A308(u8 *arg0) {
    struct { f32 sp0; f32 sp4; f32 sp8; f32 spC; f32 sp10; f32 sp14; f32 sp18; f32 sp1C; f32 sp20; f32 sp24; f32 sp28; f32 sp2C; } spf_0;
    f32 temp_ip;
    f32 temp_r1_3;
    f32 temp_r2;
    f32 temp_r3;
    f32 temp_r4_2;
    f32 temp_r5;
    f32 temp_r6;
    f32 temp_r7;
    f32 temp_s0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r4;

    temp_r1 = arg0 + 0x38;
    temp_r4 = arg0 + 0x48;
    temp_r4_2 = M2C_FIELD(arg0, f32 *, 0x48);
    temp_r5 = M2C_FIELD(temp_r4, f32 *, 4);
    temp_r6 = M2C_FIELD(temp_r4, f32 *, 8);
    temp_r7 = M2C_FIELD(temp_r4, f32 *, 0xC);
    spf_0.sp0 = M2C_FIELD(arg0, f32 *, 0x38);
    spf_0.sp4 = M2C_FIELD(temp_r1, f32 *, 4);
    spf_0.sp8 = M2C_FIELD(temp_r1, f32 *, 8);
    spf_0.spC = M2C_FIELD(temp_r1, f32 *, 0xC);
    M2C_FIELD(&spf_0.sp10, f32 *, 0) = temp_r4_2;
    M2C_FIELD(&spf_0.sp10, f32 *, 4) = temp_r5;
    M2C_FIELD(&spf_0.sp10, f32 *, 8) = temp_r6;
    M2C_FIELD(&spf_0.sp10, f32 *, 0xC) = temp_r7;
    temp_r1_2 = arg0 + 0x58;
    temp_r1_3 = M2C_FIELD(arg0, f32 *, 0x58);
    temp_r2 = M2C_FIELD(temp_r1_2, f32 *, 4);
    temp_r3 = M2C_FIELD(temp_r1_2, f32 *, 8);
    temp_ip = M2C_FIELD(temp_r1_2, f32 *, 0xC);
    M2C_FIELD(&spf_0.sp20, f32 *, 0) = temp_r1_3;
    M2C_FIELD(&spf_0.sp20, f32 *, 4) = temp_r2;
    M2C_FIELD(&spf_0.sp20, f32 *, 8) = temp_r3;
    M2C_FIELD(&spf_0.sp20, f32 *, 0xC) = temp_ip;
    temp_s0 = M2C_FIELD(arg0, f32 *, 0x68);
    spf_0.sp0 *= temp_s0;
    spf_0.sp10 = temp_r4_2 * temp_s0;
    spf_0.sp20 = temp_r1_3 * temp_s0;
    spf_0.sp4 *= temp_s0;
    spf_0.sp14 = temp_r5 * temp_s0;
    spf_0.sp24 = temp_r2 * temp_s0;
    spf_0.sp8 *= temp_s0;
    spf_0.sp18 = temp_r6 * temp_s0;
    spf_0.sp28 = temp_r3 * temp_s0;
    spf_0.spC *= temp_s0;
    spf_0.sp1C = temp_r7 * temp_s0;
    spf_0.sp2C = temp_ip * temp_s0;
    sub_main_0017FF38(&data_0068A8EC, (u8) M2C_FIELD(arg0, s32 *, 0), &spf_0.sp0);
}
