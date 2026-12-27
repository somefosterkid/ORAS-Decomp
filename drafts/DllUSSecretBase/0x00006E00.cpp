//@flags: fpreg
//! DllUSSecretBase:0x00006E00 sub_DllUSSecretBase_00006E00
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllUSSecretBase_00000188(u16, u16 *);
extern "C" s32 sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSSecretBase_00000440(u16);
extern "C" s32 sub_DllUSSecretBase_00000448(u16);




extern u8 data_DllUSSecretBase_0001100E[];

extern "C" void sub_DllUSSecretBase_00006E00(u8 *arg0, u32 arg1, u32 arg2, s32 *arg3, s32 *arg4) {
    f32 temp_s16;
    f32 temp_s17;
    f32 var_s0;
    f32 var_s1;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 var_r0;
    u16 sp0[5];
    f32 h9;
    u8 * h10 = arg0;
    s8 h6 = M2C_FIELD(h10, u8 *, 0x18);
    temp_r0 = h6;
    if (!((u32) temp_r0 >= 8U)) {
        var_r0 = M2C_FIELD((data_DllUSSecretBase_0001100E + temp_r0), u8 *, 0);
    } else {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        var_r0 = 1;
    }
    switch (var_r0) {
    case 0:
        goto sw0_0;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 1:
        goto sw0_1;
    default:
        goto block_5;
    }
block_5:
    goto block_19;
sw0_0:
sw0_2:
sw0_3:
    s32 h5 = M2C_FIELD(arg0, u16 *, 4);
    s32 h2 = h5;
    if (sub_DllUSSecretBase_00000440(h2) == 0) {
        goto block_19;
    }
    goto block_17;
sw0_4:
sw0_5:
sw0_6:
sw0_7:
    s32 held1 = M2C_FIELD(arg0, u16 *, 4);
    if (sub_DllUSSecretBase_00000448(held1) == 0) {
        goto block_19;
    }
sw0_1:
block_17:
    {
        sub_DllUSSecretBase_00000188(M2C_FIELD(arg0, u16 *, 4), sp0);
        f32 h4 = (f32) sp0[4];
        s32 h0 = 0;
        f32 h3 = (f32) sp0[0];
        h9 = (f32) M2C_FIELD(arg0, u16 *, 0x34);
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x18);
        f32 h1 = h9 + (h3 * 0.5f);
        h3 = (f32) M2C_FIELD(arg0, u16 *, 0x36);
        {
            temp_s17 = ((f32) arg1 - (h1)) + 0.5f;
            temp_s16 = ((f32) arg2 - (h3 + (h4 * 0.5f))) + 0.5f;
        }
        u32 h7 = (u32) temp_r0_2;
        if (!(h7 < 8U)) {
            sub_DllUSSecretBase_000001B0(0, 0, 0);
            goto block_26;
block_19:
            sub_DllUSSecretBase_000001B0(0, 0, 0);
            *arg3 = 0;
            *arg4 = 0;
            return;
        }
        temp_r0_3 = M2C_FIELD((data_DllUSSecretBase_0001100E + temp_r0_2), u8 *, h0);
        if (!(temp_r0_3 != h0)) {
            var_s0 = -temp_s17;
            var_s1 = -temp_s16;
        } else {
            if (!(temp_r0_3 != 2)) {
                var_s0 = temp_s16;
                var_s1 = -temp_s17;
                goto block_27;
            }
            if (!(temp_r0_3 != 3)) {
                var_s1 = temp_s17;
                var_s0 = -temp_s16;
                goto block_27;
            }
block_26:
            var_s0 = temp_s17;
            var_s1 = temp_s16;
        }
block_27:
        *arg3 = (s32) ((var_s0 + ((f32) sp0[h0] * 0.5f)) - 0.5f);
    }
    f32 h8 = (var_s1 + ((f32) sp0[4] * 0.5f)) - 0.5f;
    *arg4 = (s32) (h8);
    return;
}
