//! 0x0030A8E8 sub_main_0030A8E8
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_00164584(...);

extern "C" void sub_main_0030A8E8(u8 * arg2, u8 * arg1, u8 * arg0) {
    u8 *arg1_c;
    u8 *arg2_c;
    f32 sp0;
    f32 sp4;
    f32 temp_r1;
    f32 temp_r1_c;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 h8 = M2C_FIELD(arg0, f32 *, 0xC);
    f32 temp_s19_2;
    f32 temp_s22;
    f32 temp_s23;
    f32 temp_s24;
    f32 h4;
    {
        f32 temp_s2;
        u8 temp_r7;
        u8 *temp_r0;
        arg1_c = arg1;
        temp_r0 = M2C_FIELD(arg2, u8 **, 0x1C);
        arg2_c = arg2;
        temp_r7 = M2C_FIELD(arg0, u8 *, 8);
        temp_s17 = M2C_FIELD(temp_r0, f32 *, 0xC);
        temp_s16 = M2C_FIELD(temp_r0, f32 *, 4);
        temp_s19 = M2C_FIELD(temp_r0, f32 *, 8);
        temp_s18 = M2C_FIELD(temp_r0, f32 *, 0x10) * 0.5f * 40.743664f;
        sub_main_00164584(&sp0, &sp4, temp_s18);
        temp_s0 = sp4 / sp0;
        f32 h5 = 0.0f;
        M2C_FIELD(arg1_c, f32 *, 4) = 0.0f;
        M2C_FIELD(arg1_c, f32 *, 8) = 0.0f;
        f32 h2 = 0.0f;
        M2C_FIELD(arg1_c, f32 *, 0xC) = 0.0f;
        M2C_FIELD(arg1_c, f32 *, 0x10) = h5;
        M2C_FIELD(arg1_c, f32 *, 0x18) = h5;
        M2C_FIELD(arg1_c, f32 *, 0x1C) = h5;
        M2C_FIELD(arg1_c, f32 *, 0x20) = h2;
        M2C_FIELD(arg1_c, f32 *, 0x24) = h5;
        M2C_FIELD(arg1_c, f32 *, 0x30) = h5;
        M2C_FIELD(arg1_c, f32 *, 0x34) = h5;
        M2C_FIELD(arg1_c, f32 *, 0x38) = -1.0f;
        M2C_FIELD(arg1_c, f32 *, 0x3C) = h5;
        temp_s2 = temp_s0 / temp_s17;
        f32 h0 = 1.0f;
        M2C_FIELD(arg1_c, f32 *, 0) = temp_s2;
        M2C_FIELD(arg1_c, f32 *, 0x14) = temp_s0;
        M2C_FIELD(arg1_c, f32 *, 0x28) = (f32) (temp_s19 * ((f32) (h0 / (temp_s19 - temp_s16))));
        M2C_FIELD(arg1_c, f32 *, 0x2C) = (f32) (temp_s19 * temp_s16 * ((f32) (h0 / (temp_s19 - temp_s16))));
        if (temp_r7 == 0 || temp_r7 == 4) {
        } else if (temp_r7 == 2) {
            M2C_FIELD(arg1_c, f32 *, 0) = (f32) -temp_s2;
            h4 = -0.0f;
            f32 word0 = (f32) (-0.0f);
            f32 word1 = (f32) (-0.0f);
            f32 word2 = (f32) (-0.0f);
            f32 word3 = (f32) (h4);
            M2C_FIELD(arg1_c, f32 *, 4) = word0;
            M2C_FIELD(arg1_c, f32 *, 8) = word1;
            M2C_FIELD(arg1_c, f32 *, 0xC) = word2;
            M2C_FIELD(arg1_c, f32 *, 0x10) = word3;
            M2C_FIELD((arg1_c + 0x10), f32 *, 4) = (f32) -M2C_FIELD(arg1_c, f32 *, 0x14);
            f32 h7 = h4;
            M2C_FIELD(arg1_c, f32 *, 0x18) = h7;
            M2C_FIELD(arg1_c, f32 *, 0x1C) = h4;
        } else if (temp_r7 == 3) {
            {
                f32 rc = M2C_FIELD(arg1_c, f32 *, 4);
                temp_r1 = rc;
            }
            temp_r1_c = temp_r1;
            M2C_FIELD(arg1_c, f32 *, 4) = (f32) -M2C_FIELD(arg1_c, f32 *, 0x14);
            M2C_FIELD(arg1_c, f32 *, 0) = -0.0f;
            M2C_FIELD(arg1_c, f32 *, 8) = -0.0f;
            M2C_FIELD(arg1_c, f32 *, 0xC) = -0.0f;
            M2C_FIELD(arg1_c, f32 *, 0x14) = temp_r1_c;
            M2C_FIELD(arg1_c, f32 *, 0x10) = temp_s2;
        } else {
            {
                f32 *at = &M2C_FIELD(arg1, f32 *, 0);
                f32 h6 = M2C_FIELD(arg1, f32 *, 0x10);
                at[0] = M2C_FIELD(arg1, f32 *, 0x10);
                at[1] = h6;
            }
            M2C_FIELD(arg1, f32 *, 0x10) = -temp_s2;
            M2C_FIELD(arg1_c, f32 *, 0x14) = -0.0f;
            M2C_FIELD(arg1_c, f32 *, 0x18) = -0.0f;
            M2C_FIELD(arg1_c, f32 *, 0x1C) = -0.0f;
        }
    }
    temp_s19_2 = h8;
    temp_s22 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_s23 = M2C_FIELD(((u8 *) (arg0 + 0x10)), f32 *, 4);
    temp_s24 = M2C_FIELD(((u8 *) (arg0 + 0x10)), f32 *, 8);
    sub_main_00164584(&sp0, &sp4, temp_s18);
    temp_s0_2 = 1.0f / (sp0 / sp4);
    f32 first1 = (f32) ((temp_s0_2 / temp_s17) * temp_s19_2);
    f32 first2 = (f32) (temp_s22 * temp_s0_2);
    f32 h3 = 0.0f;
    M2C_FIELD(arg2_c, f32 *, 0) = first1;
    M2C_FIELD(arg2_c, f32 *, 4) = h3;
    M2C_FIELD(arg2_c, f32 *, 8) = (f32) -temp_s23;
    M2C_FIELD(arg2_c, f32 *, 0xC) = h3;
    M2C_FIELD(arg2_c, f32 *, 0x10) = h3;
    M2C_FIELD(arg2_c, f32 *, 0x14) = first2;
    M2C_FIELD(arg2_c, f32 *, 0x18) = (f32) -temp_s24;
    M2C_FIELD(arg2_c, f32 *, 0x1C) = h3;
    M2C_FIELD(arg2_c, f32 *, 0x20) = h3;
    M2C_FIELD(arg2_c, f32 *, 0x24) = h3;
    M2C_FIELD(arg2_c, f32 *, 0x28) = -1.0f;
    M2C_FIELD(arg2_c, f32 *, 0x2C) = h3;
}
