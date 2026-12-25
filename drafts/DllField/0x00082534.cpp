#include <math.h>
//! DllField:0x00082534 sub_DllField_00082534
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


#include "Vec3.h"
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000D10(s32, Vec3 *);
extern "C" s32 sub_DllField_00000D68(s32);
extern "C" s32 sub_DllField_00001D20(s32, Vec3 *);
extern "C" s32 sub_DllField_000020D8(...);
extern "C" s32 sub_DllField_000043B0(...);
extern "C" s32 sub_DllField_000811E0(Vec3 *, Vec3 *, u8 *, u8 *);







extern f32 data_005A4310;
extern f32 data_005A5730;

extern "C" void sub_DllField_00082534(u8 * arg0, s32 arg1, s32 arg2, s32 arg3) {
    Vec3 sp4;
    Vec3 sp10;
    s32 temp_r0;
    u8 *temp_r4;
    u8 *temp_r7;
    temp_r4 = arg0 + 0x10;
    sub_DllField_00000D10(M2C_FIELD(arg0, s32 *, 0), &sp4);
    sub_DllField_00001D20(arg1, &sp10);
    sub_DllField_000811E0(&sp4, &sp10, temp_r4, temp_r4 + 0x10);
    if (arg3 == 2) goto block_11;
    if (arg3 == 3) goto block_9;
    f32 a = data_005A5730;
    if (!(fabsf(M2C_FIELD(temp_r4, f32 *, 0) - a) > data_005A4310)) {
        s32 sp0;
        if (!(sub_DllField_000043B0(M2C_FIELD(arg0, s32 *, 0), sub_DllField_000020D8(sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0)), -2), &sp0) == 0)) {
            if (sub_DllField_00000D68(sp0) == 0) goto block_6;
        }
        M2C_FIELD(temp_r4, f32 *, 0x14) = (f32) -M2C_FIELD(temp_r4, f32 *, 0x14);
    }
block_6:
    temp_r7 = temp_r4 + 4;
    M2C_FIELD(temp_r4, Vec3 *, 4) = sp4;
    M2C_FIELD(temp_r4, s8 *, 0x1C) = 0;
    { s8 *at_3 = &M2C_FIELD(temp_r4, s8 *, 0x1D); *at_3 = arg2; }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (!((s32) (temp_r0 + 1) < 0)) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r0 + 1);
    }
    return;
block_9:
    if (M2C_FIELD(temp_r4, f32 *, 0x14) > 0.0f) {
    } else goto block_6;
    M2C_FIELD(temp_r4, f32 *, 0) = (f32) (M2C_FIELD(temp_r4, f32 *, 0) - (data_005A5730 * 2.0f));
    goto block_6;
block_11:
    if (M2C_FIELD(temp_r4, f32 *, 0x14) < 0.0f) {
    } else goto block_6;
    M2C_FIELD(temp_r4, f32 *, 0) = (f32) (M2C_FIELD(temp_r4, f32 *, 0) - (data_005A5730 * 2.0f));
    goto block_6;
}
