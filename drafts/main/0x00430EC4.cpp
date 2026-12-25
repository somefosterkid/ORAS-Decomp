//@flags: O2
//! 0x00430EC4 sub_main_00430EC4
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_main_002C477C(s32, int);

extern "C" s32 sub_main_00430EC4(u8 *arg0, u8 *arg1, u8 *arg2, s8 arg3) {
    u8 *arg0_c = arg0;
    s32 temp_r0_3;
    s32 temp_r0_3_c;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;

    if (M2C_FIELD(arg0_c, u8 *, 4) == 0) {
        f32 vl0 = M2C_FIELD(arg1, f32 *, 0);
        f32 vl1 = M2C_FIELD(arg1, f32 *, 4);
        f32 vl2 = M2C_FIELD(arg1, f32 *, 0xC);
        f32 vl3 = M2C_FIELD(arg1, f32 *, 0x10);
        f32 vl4 = M2C_FIELD(arg1, f32 *, 0x14);
        f32 vl5 = M2C_FIELD(arg1, f32 *, 0x18);
        f32 vl6 = M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(arg0_c, u8 *, 4) = 1U;
        M2C_FIELD(arg0_c, s8 *, 0xC) = arg3;
        M2C_FIELD(arg0_c, M2C_UNK32 *, 0x10) = (M2C_UNK32) M2C_FIELD(arg1, M2C_UNK32 *, 8);
        temp_r0 = arg0_c + 0x58;
        M2C_FIELD(arg0_c, f32 *, 0x58) = (f32) vl0;
        M2C_FIELD(temp_r0, f32 *, 4) = (f32) vl1;
        M2C_FIELD(temp_r0, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(arg1, M2C_UNK32 *, 8);
        f32 vs7 = (f32) vl2;
        f32 vs8 = (f32) vl3;
        f32 vs9 = (f32) vl4;
        f32 vs10 = (f32) vl5;
        f32 vs11 = (f32) vl6;
        M2C_FIELD(arg0_c, s32 *, 0x78) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD((arg0_c + 0x78), s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 4);
        temp_r0_2 = arg0_c + 0x28;
        temp_r5 = arg0_c + 0x20;
        M2C_FIELD(arg0_c, f32 *, 0x28) = (f32) vl0;
        M2C_FIELD(temp_r0_2, f32 *, 4) = (f32) vl1;
        M2C_FIELD(temp_r0_2, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(arg1, M2C_UNK32 *, 8);
        M2C_FIELD(temp_r0_2, Vec3 *, 0xC) = M2C_FIELD(arg1, Vec3 *, 0xC);
        M2C_FIELD(temp_r0_2, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
        M2C_FIELD(temp_r0_2, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
        temp_r0_3 = M2C_FIELD(arg2, s32 *, 0);
        temp_r0_3_c = temp_r0_3;
        M2C_FIELD(temp_r5, s32 *, 0x28) = temp_r0_3_c;
        M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(temp_r5, s32 *, 0x34) = sub_main_002C477C(temp_r0_3_c, 0);
        M2C_FIELD(arg0_c, s32 *, 0x80) = 0;
        M2C_FIELD(arg0_c, s32 *, 0x84) = 0;
        M2C_FIELD(arg0_c, s32 *, 0x88) = 0;
    }
    return 0;
}
