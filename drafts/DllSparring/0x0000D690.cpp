//! DllSparring:0x0000D690 sub_DllSparring_0000D690
#include "types.h"
#include "Vec2f.h"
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


extern "C" s32 sub_DllSparring_0000A460(...);

//! DllSparring:0x0000D690 sub_DllSparring_0000D690
extern "C" __softfp void sub_DllSparring_0000D690(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4, f32 arg5, s32 arg6) {
    s32 arg6_c = arg6;
    f32 arg5_c = arg5;
    s32 sp0[4];
    u8 *temp_r0;
    f32 x = M2C_FIELD(arg1, f32 *, 0);
    f32 y = M2C_FIELD(arg1, f32 *, 4);
    f32 z = M2C_FIELD(arg1, f32 *, 8);
    u8 * arg4_in = arg4;
    u8 * arg0_in = arg0;
    {
        f32 *at_0 = &M2C_FIELD(arg0_in, f32 *, 0xA4);
        *at_0 = arg5_c;
    }
    temp_r0 = arg0 + 0x10;
    M2C_FIELD(temp_r0, f32 *, 0) = x;
    M2C_FIELD(temp_r0, f32 *, 4) = y;
    M2C_FIELD(temp_r0, f32 *, 8) = z;
    sub_DllSparring_0000A460(arg2, arg3, M2C_FIELD(arg0, s32 *, 0xC) + 0xC, 1);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = -1;
    M2C_FIELD((arg0 + 0xAC), s32 *, 4) = arg3;
    M2C_FIELD(arg0, s8 *, 0xB4) = (s8) arg6_c;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x98)(arg0, 1);
    if (arg4_in != 0) {
        CopyBlockTo<s32, 4>((s32 *) &sp0[0], (const s32 *) &M2C_FIELD(arg4_in, s32 *, 0x0));
        u8 * arg0_t6 = arg0;
        M2C_FIELD(M2C_FIELD(arg0_t6, u8 **, 0), s32 (**)(u8 *, s32 *, s32), 0xA0)(arg0_t6, &sp0[0], 0);
    }
}
