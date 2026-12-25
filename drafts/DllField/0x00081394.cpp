//@flags: fpreg
//! DllField:0x00081394 sub_DllField_00081394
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00000BD0(s32);
extern "C" s32 sub_DllField_00001D20(int, float *);
extern "C" s32 sub_DllField_00002198(u8 *, u8 *, float);
extern "C" s32 sub_DllField_00084678(u8 *, float *);
extern "C" s32 sub_DllField_0008EBE0(u8 *, s32, int);






extern u8 data_DllField_000F49F0[8];
extern s32 data_DllField_000F6E04[8];

//! DllField:0x00081394 sub_DllField_00081394
extern "C" void sub_DllField_00081394(s32 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    struct { f32 sp0; f32 sp4; f32 sp8; f32 spC; f32 sp10; f32 sp14; } spf_0;
    
    
    
    
    u8 * temp_r0 = sub_DllField_00000BD0(*arg0);
    u32 var_r4 = arg1;
    if (temp_r0 != 0) {
        u8* a_11 = temp_r0;
        sub_DllField_00084678(a_11, &spf_0.sp0);
        spf_0.sp4 += 24.0f;
        if (!((var_r4 < 8U) && (arg2 < 8U))) {
            sub_DllField_00000330(0, 0, 0);
        } else {
            u32 var_r0 = data_DllField_000F6E04[var_r4] + data_DllField_000F6E04[arg2];
            if (var_r0 >= 8U) {
                var_r0 -= 8;
            }
            var_r4 = data_DllField_000F49F0[var_r0];
        }
        sub_DllField_00001D20(var_r4, &spf_0.spC);
        f32 m0 = spf_0.spC * 320.0f;
        u8 * temp_r0_c = temp_r0;
    u8 *temp_r0_c_s = temp_r0_c;
        f32 m2 = spf_0.sp14 * 320.0f;
        f32 temp_s0 = spf_0.sp0 + m0;
        f32 m1 = spf_0.sp10 * 320.0f;
        spf_0.sp0 = temp_s0;
        spf_0.sp4 += m1;
        spf_0.sp8 += m2;
        M2C_FIELD(temp_r0_c, f32 *, 0x230) = temp_s0;
        u8* a_88 = temp_r0_c;
        M2C_FIELD(a_88, f32 *, 0x234) = spf_0.sp4;
        M2C_FIELD(temp_r0_c, f32 *, 0x238) = spf_0.sp8;
        if (M2C_FIELD(temp_r0_c, u8 *, 0x1D8) != 0) {
            sub_DllField_00002198(temp_r0_c, temp_r0_c + 0x230, M2C_FIELD(temp_r0_c, f32 *, 0x244));
        }
        sub_DllField_0008EBE0(temp_r0_c_s, arg3, 0);
    }
}
