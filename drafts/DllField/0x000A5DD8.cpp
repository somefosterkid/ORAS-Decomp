//! DllField:0x000A5DD8 sub_DllField_000A5DD8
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


extern "C" s32 sub_DllField_00000BD0(s32);
extern "C" s32 sub_DllField_00000C00(s32);
extern "C" s32 sub_DllField_00000CC0(s32);
extern "C" s32 sub_DllField_00000CD8(s32, int);
extern "C" s32 sub_DllField_00000D98(s32, float *);
extern "C" s32 sub_DllField_00001D20(...);
extern "C" s32 sub_DllField_000776F4(u8 *, int, u8);
extern "C" s32 sub_DllField_0008EBAC(...);
extern "C" s32 sub_DllField_0008EBE0(...);









extern "C" void sub_DllField_000A5DD8(u8 *arg0, u8 *arg1) {
    struct { f32 sp0; f32 sp4; f32 sp8; } spf_0;
    s32 temp_r6;
    u8 *temp_r4;
    temp_r6 = sub_DllField_00000C00(M2C_FIELD(arg0, s32 *, 0xC));
    u8 * h5 = arg0;
    u8 * h6 = arg0;
    u8 * h9 = arg1;
    if ((sub_DllField_00000CC0(temp_r6) != 0) || (sub_DllField_00000CD8(temp_r6, 0) != 0)) {
        sub_DllField_000776F4(h6, 0x89, *arg1);
        M2C_FIELD(arg0, s8 *, 0x14) = 2;
    } else {
        s32 h8 = 1;
        s32 h1 = 0x90;
        M2C_FIELD(arg0, s8 *, 0x14) = 2;
        u8 *arg0_400 = arg0 + 0x400;
        temp_r4 = arg0_400 + h1;
        s32 h0 = *h9;
        sub_DllField_00001D20((u8)h0, arg0 + 0x400 + 0x94);
        M2C_FIELD(arg0, s8 *, 0x490) = h8;
        f32 h3 = 0.0f;
        { f32 *rt_1 = &M2C_FIELD(temp_r4, f32 *, 4); rt_1[0] = (f32) (M2C_FIELD(temp_r4, f32 *, 4) * 20.0f); rt_1[1] = h3; }
        M2C_FIELD(temp_r4, f32 *, 0xC) = (f32) (M2C_FIELD(temp_r4, f32 *, 0xC) * 20.0f);
        sub_DllField_00000D98(M2C_FIELD(h5, s32 *, 0xC), &spf_0.sp0);
        f32 h4 = M2C_FIELD(temp_r4, f32 *, 4);
        {
            f32 *rt_3 = &M2C_FIELD(temp_r4, f32 *, 4);
            rt_3[0] = (f32) (h4 + spf_0.sp0);
            f32 h7 = M2C_FIELD(temp_r4, f32 *, 8);
            rt_3[h8] = (f32) (spf_0.sp4 + h7);
            rt_3[2] = (f32) (M2C_FIELD(temp_r4, f32 *, 0xC) + spf_0.sp8);
        }
        M2C_FIELD(temp_r4, f32 *, 8) = (f32) (M2C_FIELD(temp_r4, f32 *, 8) + 23.0f);
        temp_r4 += 4;
        s32 h2 = M2C_FIELD(arg0, s32 *, 0xC);
        if (sub_DllField_00000BD0(h2) != 0) {
            sub_DllField_0008EBE0(sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)), 0, 0);
            sub_DllField_0008EBAC(sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)), temp_r4);
        }
    }
}
