//@flags: fpreg
//! 0x00320944 sub_main_00320944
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


extern "C" s32 sub_main_00164584(void *a0, void *a1, f32 a2); // protovar: shared header include/main/sub_main_00164584.h

extern "C" void sub_main_00320944(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *arg0_c = arg0;
    const f32 k = 0.5f;
    f32 sp0;
    f32 sp4;
    f32 temp_s0;
    f32 temp_s0_c2;
    f32 temp_s0_c;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s1;
    f32 temp_s1_c;
    f32 temp_s1_2;
    f32 temp_s2;
    sub_main_00164584(&sp0, &sp4, M2C_FIELD(arg1, f32 *, 8) * 0.7111111f);
    temp_s1 = M2C_FIELD(arg1, f32 *, 0xC) * sp4;
    temp_s1_c = temp_s1;
    temp_s0 = -(sp0 * M2C_FIELD(arg1, f32 *, 0x10));
    temp_s0_c2 = temp_s0;
    temp_s0_c = temp_s0_c2;
    const f32 one = 1.0f;
    M2C_FIELD(arg0_c, f32 *, 0) = temp_s1_c;
    {
        u8 *part = arg0_c + 0x4;
        {
            f32 *rt_0 = &M2C_FIELD(part, f32 *, 0);
            rt_0[0] = temp_s0_c;
            rt_0[1] = (f32) (((M2C_FIELD(arg1, f32 *, 0) + k) - (temp_s1_c * k)) - (temp_s0_c * k));
        }
    }
    temp_s0_2 = M2C_FIELD(arg1, f32 *, 0xC) * sp0;
    temp_s1_2 = M2C_FIELD((arg1 + 0xC), f32 *, 4) * sp4;
    M2C_FIELD(arg0_c, f32 *, 0xC) = temp_s0_2;
    M2C_FIELD((arg0_c + 0xC), f32 *, 4) = temp_s1_2;
    M2C_FIELD(arg0_c, f32 *, 0x14) = (f32) (((M2C_FIELD(arg1, f32 *, 4) + k) - (temp_s0_2 * k)) - (temp_s1_2 * k));
    f32 ahead = M2C_FIELD(arg0_c, f32 *, 0);
    temp_s0_3 = (f32) M2C_FIELD(arg2, u16 *, 8) / (f32) M2C_FIELD(arg2, u16 *, 0xC);
    u8 * arg2_in = arg2;
    temp_s2 = (f32) M2C_FIELD(arg2_in, u16 *, 0xA) / (f32) M2C_FIELD(arg2_in, u16 *, 0xE);
    M2C_FIELD(arg0_c, f32 *, 0) = (f32) (ahead * temp_s0_3);
    M2C_FIELD(arg0_c, f32 *, 4) = (f32) (M2C_FIELD(arg0_c, f32 *, 4) * temp_s0_3);
    f32 neg_s2 = -temp_s2;
    M2C_FIELD(arg0_c, f32 *, 8) = (f32) (M2C_FIELD(arg0_c, f32 *, 8) * temp_s0_3);
    M2C_FIELD(arg0_c, f32 *, 0xC) = (f32) -(temp_s2 * M2C_FIELD(arg0_c, f32 *, 0xC));
    M2C_FIELD(arg0_c, f32 *, 0x10) = (f32) -(temp_s2 * M2C_FIELD(arg0_c, f32 *, 0x10));
    M2C_FIELD(arg0_c, f32 *, 0x14) = (f32) (one + (M2C_FIELD(arg0_c, f32 *, 0x14) * neg_s2));
}
