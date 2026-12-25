//@flags: fpreg
//! 0x0036E920 sub_main_0036E920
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


extern "C" s32 **sub_main_0012BB30(...);
extern "C" s32 sub_main_00139C5C(s32 **, s32);
extern "C" s32 **sub_main_0014E424(s32 **, u8 **, int, int);



extern s32 data_005DD5FC;

//! 0x0036E920 sub_main_0036E920
extern "C" s32 sub_main_0036E920(u8 *arg0, u8 **arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 arg7_c16 = arg7;
    u8 uninit_r8;
    f32 temp_s16;
    s32 **temp_r1;
    s32 **temp_r0;
    s32 **var_r0;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s20;
    temp_s16 = M2C_FIELD(&arg4, f32 *, 0);
    temp_s17 = M2C_FIELD(&arg4, f32 *, 4);
    temp_s18 = M2C_FIELD(&arg4, f32 *, 8);
    temp_s19 = M2C_FIELD(&arg8, f32 *, 0);
    temp_s20 = M2C_FIELD(&arg8, f32 *, 4);
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x3C)(arg0) != 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 ***, 4);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
            M2C_FIELD(arg0, s32 ***, 4) = 0;
        }
        {
            int k1 = 1;
            int k0 = 0x54;
            var_r0 = sub_main_0012BB30(arg1, k0, 0 - M2C_FIELD(*arg1, s32 (**)(u8 **), 0x1C)(arg1), k1);
        }
        if (0 != var_r0) {
            u8 ** arg1_in = arg1;
            s32 val = 0x1000;
            var_r0 = sub_main_0014E424(var_r0, arg1_in, val, 0);
            s32* p_data_005DD5FC65 = &data_005DD5FC;
            s32* p_data_005DD5FC53 = &(*p_data_005DD5FC65);
            s32 * p_data_005DD5FC53_t96 = p_data_005DD5FC53;
            M2C_FIELD(var_r0, s32 **, 0) = &(*p_data_005DD5FC53_t96);
            M2C_FIELD(var_r0, s32 *, 0x4C) = 0;
            M2C_FIELD(var_r0, s8 *, 0x50) = 0;
            M2C_FIELD(var_r0, u8 **, 0x28) = arg0;
            M2C_FIELD(((s32 **)((u8 *)(var_r0) + 0x28)), s32 *, 4) = (s32) (uninit_r8 & ~0xFF);
            temp_r1 = (s32 **)((u8 *)(var_r0) + 0x38);
            M2C_FIELD(var_r0, s32 *, 0x30) = arg2;
            M2C_FIELD(var_r0, s32 *, 0x34) = arg3;
            M2C_FIELD(var_r0, f32 *, 0x38) = temp_s16;
            M2C_FIELD(temp_r1, f32 *, 4) = temp_s17;
            M2C_FIELD(temp_r1, f32 *, 8) = temp_s18;
            M2C_FIELD(temp_r1, f32 *, 0xC) = temp_s19;
            M2C_FIELD(temp_r1, f32 *, 0x10) = temp_s20;
        }
        M2C_FIELD(arg0, s32 ***, 4) = var_r0;
        sub_main_00139C5C(var_r0, arg7_c16);
        return 1;
    } else {
        return 0;
    }
}
