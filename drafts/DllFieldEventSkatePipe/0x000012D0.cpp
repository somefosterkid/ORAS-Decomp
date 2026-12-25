//! DllFieldEventSkatePipe:0x000012D0 sub_DllFieldEventSkatePipe_000012D0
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


extern "C" s32 sub_DllFieldEventSkatePipe_00000180(s32);
extern "C" s32 sub_DllFieldEventSkatePipe_00000200(s32);
extern "C" s32 sub_DllFieldEventSkatePipe_00000320(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllFieldEventSkatePipe_00000328(s32, u8 *, int);




extern "C" s32 sub_DllFieldEventSkatePipe_000012D0(u8 *arg0) {
    s32 var_r0;
    s8 temp_r0_2;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x28);
    switch (temp_r0) {
    case 0:
        {
        goto block_5;
        }
        break;
    case 1:
        {
        goto block_8;
        }
        break;
    case 2:
        {
        goto block_20;
        }
        break;
    }
    if (temp_r0 != 3) {
        goto block_25;
    }
    goto block_23;
block_5:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x18)(arg0) == 0) {
        goto block_7;
    }
    M2C_FIELD(arg0, u8 *, 0x28) = 1U;
    goto block_8;
block_7:
    goto block_10;
block_8:
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x1C)(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x2E) == 1) {
        goto block_14;
    }
    goto block_17;
block_10:
    if (M2C_FIELD(arg0, u8 *, 0x2E) != 1) {
        goto block_25;
    }
    if (sub_DllFieldEventSkatePipe_00000180(M2C_FIELD(arg0, s32 *, 0x20)) != 0) {
        goto block_13;
    }
    sub_DllFieldEventSkatePipe_00000320(0, 0, 0);
block_13:
    sub_DllFieldEventSkatePipe_00000328(M2C_FIELD(arg0, s32 *, 0x20), arg0 + 0x2A, 1);
    M2C_FIELD(arg0, u8 *, 0x2E) = 0U;
    goto block_25;
block_14:
    if (sub_DllFieldEventSkatePipe_00000180(M2C_FIELD(arg0, s32 *, 0x20)) != 0) {
        goto block_16;
    }
    sub_DllFieldEventSkatePipe_00000320(0, 0, 0);
block_16:
    sub_DllFieldEventSkatePipe_00000328(M2C_FIELD(arg0, s32 *, 0x20), arg0 + 0x2A, 1);
    M2C_FIELD(arg0, u8 *, 0x2E) = 0U;
block_17:
    temp_r0_2 = M2C_FIELD(arg0, s8 *, 0x2F);
    if (temp_r0_2 != 1) {
        goto block_19;
    }
    M2C_FIELD(arg0, u8 *, 0x28) = 2U;
    goto block_20;
block_19:
    if (temp_r0_2 == 0) {
        goto block_25;
    }
block_20:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0) == 0) {
        goto block_25;
    }
    { u8 *at_4 = &M2C_FIELD(arg0, u8 *, 0x28); *at_4 = 3U; }
    var_r0 = 0x21;
block_22:
    return var_r0;
block_23:
    if (sub_DllFieldEventSkatePipe_00000200(M2C_FIELD(arg0, s32 *, 0x20)) == 0) {
        goto block_25;
    }
    var_r0 = 1;
    goto block_22;
block_25:
    return 0;
}
