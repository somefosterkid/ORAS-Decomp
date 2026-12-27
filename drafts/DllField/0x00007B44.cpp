//@flags: fpreg
//! DllField:0x00007B44 sub_DllField_00007B44
#include "types.h"
#include "Unk_Rec16_DllField_00000450.h"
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


extern "C" s32 sub_DllField_00000228(u8 *);
extern "C" s32 sub_DllField_00000408(s32);
extern "C" s32 sub_DllField_00000440(s32, int, s32);
extern "C" s32 sub_DllField_00000448(f32 *, s32, s32, s32);
extern "C" s32 sub_DllField_00000450(f32 *, s32, s32, s32);
extern "C" s32 sub_DllField_00000458(s32, int, s32, u8 *);






extern s32 data_DllField_000FCBA0;

extern "C" void sub_DllField_00007B44(u8 *arg0) {
    f32 sp0[3];
    f32 temp_s2;
    s32 spC;
    f32 rec_10[4];
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    u8 *temp_r4;
    s32 *temp_r6;
    u8 *temp_r7;
    if (M2C_FIELD(arg0, u8 *, 0x1C1) != 0) {
        goto block_10;
    }
    spC = sub_DllField_00000228(arg0);
    var_r5 = 0;
loop_2:
    temp_r6 = (s32 *)((u8 *)(&data_DllField_000FCBA0) + (var_r5 * 0x10));
    temp_r7 = arg0 + (var_r5 * 0x2C);
    temp_r4 = temp_r7 + 0x1000 + 0x210;
    if (sub_DllField_00000440(spC, 0, M2C_FIELD(temp_r6, s32 *, 0)) != 0) {
        goto block_4;
    }
    M2C_FIELD(temp_r7, s8 *, 0x1238) = 0;
    goto block_9;
block_4:
    sub_DllField_00000448(sp0, spC, 0, M2C_FIELD(temp_r6, s32 *, 4));
    sub_DllField_00000450(rec_10, spC, 0, M2C_FIELD(temp_r6, s32 *, 4));
    sub_DllField_00000458(spC, 0, M2C_FIELD(temp_r6, s32 *, 0), temp_r4 + 0x14);
    M2C_FIELD(temp_r4, f32 *, 4) = (f32) (rec_10[0] + sp0[0] + 160.0f);
    u8 * h4 = temp_r4;
    {
        f32 *at_2 = &M2C_FIELD(h4, f32 *, 0xC);
        *at_2 = (f32) (rec_10[2] + sp0[0] + 160.0f);
    }
    M2C_FIELD(temp_r4, f32 *, 8) = (f32) ((120.0f - rec_10[1]) - sp0[1]);
    u8 * h6 = temp_r4;
    M2C_FIELD(temp_r4, f32 *, 0x10) = (f32) ((120.0f - rec_10[3]) - sp0[1]);
    u8 * h5 = h6;
    M2C_FIELD(h5, s8 *, 0x28) = 1;
    temp_s0 = rec_10[2] - rec_10[0];
    f32 ahead = M2C_FIELD(h5, f32 *, 0x14);
    f32 h2 = rec_10[3] - rec_10[1];
    temp_s1 = temp_s0 * 0.5f;
    M2C_FIELD(h5, f32 *, 4) = (f32) ((M2C_FIELD(h5, f32 *, 4) + (temp_s0 * 0.5f)) - (ahead * temp_s1));
    temp_s1_2 = h2;
    M2C_FIELD(h5, f32 *, 0xC) = (f32) ((M2C_FIELD(h5, f32 *, 0xC) - (temp_s0 * 0.5f)) + ((M2C_FIELD(h5, f32 *, 0x14)) * temp_s1));
    f32 h9 = M2C_FIELD(h5, f32 *, 8) + (temp_s1_2 * 0.5f);
    temp_s2 = temp_s1_2 * 0.5f;
    f32 h3 = temp_s2;
    M2C_FIELD(h5, f32 *, 8) = (f32) ((h9) - ((M2C_FIELD(h5, f32 *, 0x14)) * h3));
    M2C_FIELD(h5, f32 *, 0x10) = (f32) ((M2C_FIELD(h5, f32 *, 0x10) - (temp_s1_2 * 0.5f)) + (h3 * (M2C_FIELD(h5, f32 *, 0x14))));
    f32 h0 = temp_s0;
    if (!((f32) M2C_FIELD(h5, s32 *, 0x24) > h0)) {
        goto block_9;
    }
    if (sub_DllField_00000408(M2C_FIELD(arg0, s32 *, 0xA4)) != 0) {
        goto block_13;
    }
    if ((temp_r0 = M2C_FIELD(h5, s32 *, 0x1C)) == 0x10) {
        goto block_8;
    }
    u8 * h1 = h5;
    M2C_FIELD(h1, s32 *, 0x1C) = (s32) (temp_r0 + 1);
    goto block_9;
block_8:
    goto block_11;
block_9:
    var_r5 += 1;
    if (var_r5 < 0x10) {
        goto loop_2;
    }
block_10:
    return;
block_11:
    if ((temp_r0_2 = M2C_FIELD(h5, s32 *, 0x20)) >= (s32) M2C_FIELD(h5, s32 *, 0x24)) {
        goto block_13;
    }
    s32 h7 = (s32) (temp_r0_2 + 1);
    M2C_FIELD(h5, s32 *, 0x20) = h7;
    goto block_9;
block_13:
    u8 * h8 = h5;
    M2C_FIELD(h8, s32 *, 0x20) = 0;
    M2C_FIELD(h8, s32 *, 0x1C) = 0;
    goto block_9;
}
