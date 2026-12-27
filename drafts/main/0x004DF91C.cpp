//@flags: fpreg
//! 0x004DF91C sub_main_004DF91C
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


extern "C" s32 sub_main_001484D4(u8 *);
extern "C" s32 sub_main_004DEBA4(u8 *, u8 *, s32);


//! 0x004DF91C sub_main_004DF91C
extern "C" void sub_main_004DF91C(u8 *arg0, u8 *arg1, u8 *arg2) {
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s2;
    s32 temp_r2;
    temp_s0 = M2C_FIELD(arg1, f32 *, 0);
    f32 h0 = 0.0f;
    temp_s2 = M2C_FIELD(arg1, f32 *, 4);
    temp_s1 = M2C_FIELD(arg1, f32 *, 8);
    f32 h1 = h0;
    if (((temp_s0 * temp_s0) + (temp_s2 * temp_s2) + (temp_s1 * temp_s1)) > h1) {
        u32 first1 = M2C_FIELD(arg1, u32 *, 0);
        u32 first2 = M2C_FIELD(arg1, u32 *, 4);
        f32 first3 = (f32) M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg2, f32 *, 8) = first3;
        M2C_FIELD(arg2, u32 *, 0) = first1;
        M2C_FIELD(arg2, u32 *, 4) = first2;
        u8 * arg2_t21 = arg2;
        sub_main_001484D4(arg2_t21);
        return;
    }
    temp_r2 = 0x04000000 & ~M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 != 0) {
        M2C_FIELD(arg2, Vec3 *, 0x0) = M2C_FIELD(arg0, Vec3 *, 0x28);
        return;
    }
    sub_main_004DEBA4(arg0, arg2, temp_r2);
}
