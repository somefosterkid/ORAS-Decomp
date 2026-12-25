//@flags: O2
//! DllField:0x000CD588 sub_DllField_000CD588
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


extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_000004A8(...);
extern "C" s32 sub_DllField_000008A0(...);
extern "C" s32 sub_DllField_000012D8(...);
extern "C" s32 sub_DllField_00003980(...);
extern "C" s32 sub_DllField_00003E08(s32, s32, s32, s32, f32, f32, f32, f32, s32, s32, s32, s32);
extern "C" s32 sub_DllField_00004448(...);
extern "C" s32 sub_DllField_000057B8(...);
extern "C" s32 sub_DllField_0006C308(...);









extern s32 data_DllField_000F9630;

extern "C" void sub_DllField_000CD588(u8 *arg0) {
    s32 sp18;
    s32 var_r0 = sub_DllField_000001F8(0x30, M2C_FIELD(arg0, s32 *, 0x38));
    if (var_r0 != 0) {
        var_r0 = sub_DllField_000012D8(var_r0, M2C_FIELD(arg0, s32 *, 0x38), sub_DllField_000004A8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x60)), 0x15, -1);
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = var_r0;
    s32 var_r5 = 0;
    do {
        u8 * temp_r0 = (u8 *) ((u8 *)&data_DllField_000F9630 + (var_r5 * 0x24));
        M2C_FIELD(&sp18, s32 *, 4) = 0;
        {
            u8 *part = temp_r0 + 0x8;
            u8 * arg0_in = arg0;
            s32 val = 0x24;
            sub_DllField_00003E08(M2C_FIELD(arg0_in, s32 *, 0x7C), M2C_FIELD(arg0_in, s32 *, 0x38), var_r5, M2C_FIELD((arg0_in + (*((s32 *)((u8 *)&data_DllField_000F9630 + (var_r5 * val))) * 4)), s32 *, 0x68), M2C_FIELD(temp_r0, f32 *, 4), M2C_FIELD(part, f32 *, 0x0), M2C_FIELD(part, f32 *, 0x14), M2C_FIELD(part, f32 *, 0x8), M2C_FIELD((temp_r0 + 0x14), s32 *, 4), M2C_FIELD(part, s32 *, 0x4), M2C_FIELD(temp_r0, s32 *, 0x14), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 0x15);
    sub_DllField_0006C308(arg0);
    sub_DllField_000008A0(M2C_FIELD(arg0, s32 *, 0x7C), 0x12, 0);
    sub_DllField_000008A0(M2C_FIELD(arg0, s32 *, 0x7C), 0x11, 0);
    sub_DllField_000008A0(M2C_FIELD(arg0, s32 *, 0x7C), 0x13, 0);
    sub_DllField_00003980(M2C_FIELD(arg0, s32 *, 0x7C), 0);
    sub_DllField_000057B8(M2C_FIELD(arg0, s32 *, 0x7C), 2, 1);
    sub_DllField_000057B8(M2C_FIELD(arg0, s32 *, 0x7C), 3, 1);
    sub_DllField_00004448(M2C_FIELD(arg0, s32 *, 0x7C), 2, 0x1000, 0);
}
