//! DllTitle:0x00013EAC sub_DllTitle_00013EAC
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



extern s32 data_DllTitle_0001F12C;
extern s32 data_DllTitle_0001F184;

static __forceinline bool Ask1(s32 temp_r1) {
    if (!(temp_r1 == 0)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(s32 **var_r0_2) {
    if (!(var_r0_2 == 0)) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllTitle_00013EAC(s32 rc_q0, u8 **arg1, u8 *arg2, s32 ***arg3) {
    s32 ***arg3_c = arg3;
    s32 **var_r0_2;
    s32 temp_r1;
    s32 var_r0;
    temp_r1 = M2C_FIELD(arg2, s32 *, 4);
    if (Ask1(temp_r1)) {
        if (temp_r1 != 1) {
        } else {
            if ((var_r0_2 = M2C_FIELD(*arg1, s32 **(**)(u8 **, s32, s32), 8)(arg1, 8, 4)) == 0) {
                goto block_9;
            }
            M2C_FIELD(var_r0_2, s32 **, 0) = &data_DllTitle_0001F12C;
            {
                s32 *at = &M2C_FIELD(var_r0_2, s32 *, 4);
                *at = 0;
            }
            goto block_9;
        }
        if (!(temp_r1 == 2)) {
            var_r0 = 0;
            return var_r0;
        }
        *arg3_c = 0;
        goto block_11;
    }
    var_r0_2 = M2C_FIELD(*arg1, s32 **(**)(u8 **, s32, s32), 8)(arg1, 8, 4);
    if (Ask2(var_r0_2)) {
        M2C_FIELD(var_r0_2, s32 **, 0) = &data_DllTitle_0001F184;
        {
            s32 *at_2 = &M2C_FIELD(var_r0_2, s32 *, 4);
            *at_2 = 0;
        }
    }
block_9:
    *arg3_c = var_r0_2;
    if (!(var_r0_2 == 0)) {
        M2C_FIELD(*var_r0_2, s32 (**)(s32 **, s32, s32), 8)(var_r0_2, M2C_FIELD(arg2, s32 *, 8), M2C_FIELD((arg2 + 8), s32 *, 4));
    }
block_11:
    var_r0 = 1;
    return var_r0;
    if ((var_r0_2 = M2C_FIELD(*arg1, s32 **(**)(u8 **, s32, s32), 8)(arg1, 8, 4)) == 0) {
        goto block_9;
    }
    M2C_FIELD(var_r0_2, s32 **, 0) = &data_DllTitle_0001F12C;
    M2C_FIELD(var_r0_2, s32 *, 4) = 0;
    goto block_9;
}
