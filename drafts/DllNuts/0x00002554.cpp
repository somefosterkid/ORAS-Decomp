//! DllNuts:0x00002554 sub_DllNuts_00002554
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



extern s32 data_DllNuts_00010D38;

extern "C" void sub_DllNuts_00002554(u8 *arg0) {
    s32 temp_r2_in;
    u32 rhs;
    u8 * c3_0 = M2C_FIELD(arg0, u8 **, 0x14);
    {
        s32 temp_r2 = *M2C_FIELD(c3_0, s32 **, 0x4C);
        temp_r2_in = temp_r2;
    }
    u8 * arg0_in = arg0;
    u32 var_r1 = 0;
    do {
        {
            rhs = var_r1;
            u32 rhs_in = rhs;
            if ((u32) *((s32 *)((u8 *)(&data_DllNuts_00010D38) + (temp_r2_in * 0x7C))) > rhs_in) {
                u8 * temp_r2_2 = arg0_in + (var_r1 * 0x24);
                u8 * temp_r7 = (u8 *) (((s32 *)((u8 *)&data_DllNuts_00010D38 + (temp_r2_in * 0x7C) + (var_r1 * 0xC))));
                M2C_FIELD(temp_r2_2, u32 *, 0x1C) = var_r1;
                f32 temp_s3 = M2C_FIELD(temp_r7, f32 *, 4);
                f32 temp_s4 = M2C_FIELD((temp_r7 + 4), f32 *, 4);
                f32 temp_s5 = M2C_FIELD((temp_r7 + 4), f32 *, 8);
                M2C_FIELD(((u8 *) (temp_r2_2 + 0x20)), f32 *, 0) = temp_s3;
                M2C_FIELD(((u8 *) (temp_r2_2 + 0x20)), f32 *, 4) = temp_s4;
                M2C_FIELD(((u8 *) (temp_r2_2 + 0x20)), f32 *, 8) = temp_s5;
                M2C_FIELD(temp_r2_2, f32 *, 0x2C) = temp_s3;
                M2C_FIELD(((u8 *) (temp_r2_2 + 0x2C)), f32 *, 4) = temp_s4;
                M2C_FIELD(((u8 *) (temp_r2_2 + 0x2C)), f32 *, 8) = temp_s5;
                M2C_FIELD(temp_r2_2, s8 *, 0x38) = 0;
                M2C_FIELD(temp_r2_2, s32 *, 0x3C) = -1;
            } else {
                u8 *rec = arg0_in + (var_r1 * 0x24);
                M2C_FIELD(rec, f32 *, 0x2C) = -54.0f;
                M2C_FIELD(rec, f32 *, 0x30) = -165.0f;
                M2C_FIELD(rec, f32 *, 0x34) = 0.0f;
            }
            var_r1 += 1;
        }
    } while (var_r1 < 0xAU);
}
