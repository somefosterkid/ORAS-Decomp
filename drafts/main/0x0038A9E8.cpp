//! 0x0038A9E8 sub_main_0038A9E8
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


extern "C" s32 sub_main_00379E3C(f32, f32, f32);
extern "C" s32 sub_main_0038C070(u8 *, s32, s32, s32 *, s32 *);
extern "C" s32 sub_main_0038CFE0(u8 *, s32, s32, s32, s32);
extern "C" s32 sub_main_00391080(u8 *, u8 *, u32, u8 *, f32);
extern "C" s32 sub_main_00392098(u8 *, u8 *, s32, u8 *, s32, f32);





//softfp-evidence: 0x0038A9E8 loads its float argument from the caller stack (vldr s16, [sp, #0x30])
extern "C" __softfp void sub_main_0038A9E8(u8 *arg0, u8 *arg1, u32 arg2, s32 arg3, f32 arg4) {
    u8 * arg0_l = arg0;
    u8 * arg1_l = arg1;
    u32 arg2_l = arg2;
    s32 arg3_l = arg3;
    f32 arg4_l = arg4;
    u8 *arg0_c = arg0_l;
    struct { s32 sp8; s32 spC; } spf_8;
    f32 var_s0;
    u32 temp_r0_3;
    u32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    u8 *var_r3;
    u8 *var_r8;
    temp_r0 = M2C_FIELD(arg0_c, u8 **, 0x4C);
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
            sub_main_0038C070(arg0_c, arg3_l, M2C_FIELD(temp_r0, s32 *, 8), &spf_8.sp8, &spf_8.spC);
            u8 *temp_r1 = M2C_FIELD(arg1_l, u8 **, 0x178);
            if (arg2_l >= 3U) {
                var_r0 = -1U;
            } else {
                var_r0 = M2C_FIELD((temp_r1 + (arg2_l * 4)), u32 *, 0x28);
            }
            if (((u32) M2C_FIELD((M2C_FIELD(temp_r1, u8 **, 8)), u16 *, 4) <= var_r0) || (var_r8 = M2C_FIELD((M2C_FIELD(temp_r1, u8 **, 8)), u8 * *, 0) + (var_r0 << 6), (M2C_FIELD(var_r8, u8 *, 4) == 0))) {
                var_r8 = 0;
            }
            if (arg2_l == 1) {
                var_s0 = 320.0f;
            } else {
                var_s0 = 400.0f;
            }
            sub_main_00379E3C(var_s0, 240.0f, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x4C), u8 **, 4), f32 *, 0x1D4));
            sub_main_00392098(arg0_c, arg1_l, arg3_l, var_r8, M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x4C), s32 *, 8), arg4_l);
            u8 *ptr0 = M2C_FIELD(arg0_c, u8 **, 0x4C);
            sub_main_0038CFE0(arg0_c, arg3_l, M2C_FIELD(ptr0, s32 *, 8), spf_8.sp8, spf_8.spC);
            temp_r0_2 = M2C_FIELD(arg1_l, u8 **, 0x178);
        } else {
            temp_r0_2 = M2C_FIELD(arg1_l, u8 **, 0x178);
        }
        if ((arg2_l >= 3U) || (temp_r1_2 = M2C_FIELD(temp_r0_2, u8 **, 8), temp_r0_3 = M2C_FIELD((temp_r0_2 + (arg2_l * 4)), u32 *, 0x28), (temp_r0_3 >= (u32) M2C_FIELD(temp_r1_2, u16 *, 4))) || (var_r3 = M2C_FIELD(temp_r1_2, u8 * *, 0) + (temp_r0_3 << 6), (M2C_FIELD(var_r3, u8 *, 4) == 0))) {
            var_r3 = 0;
        }
        sub_main_00391080(arg0_c, arg1_l, arg2_l, var_r3, arg4_l);
    }
}
