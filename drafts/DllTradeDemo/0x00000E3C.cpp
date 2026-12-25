//@flags: fpreg
//! DllTradeDemo:0x00000E3C sub_DllTradeDemo_00000E3C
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


extern "C" s32 sub_DllTradeDemo_00000190(u32 size, void* heap);
extern "C" u8 **sub_DllTradeDemo_000001F8(s32, int, s32);
extern "C" s32 sub_DllTradeDemo_00000250(s32);
extern "C" s32 sub_DllTradeDemo_00000258(s32);
extern "C" s32 sub_DllTradeDemo_00000260(s32, int, u8 **);
extern "C" s32 sub_DllTradeDemo_00000268(s32, s32, u8 **);






extern "C" void sub_DllTradeDemo_00000E3C(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 arg5) {
    s32 arg5_c = arg5;
    u8 *a3 = arg3;
    u8 *a4 = arg4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r8;
    u8 **var_r7;

    temp_r0 = sub_DllTradeDemo_00000190(0x10, M2C_FIELD(a3, void **, 4));
    if (temp_r0 != 0) {
        goto block_2;
    }
    var_r7 = 0;
    goto block_3;
block_2:
    var_r7 = sub_DllTradeDemo_000001F8(temp_r0, 0x78, M2C_FIELD(a3, s32 *, 4));
block_3:
    temp_r8 = sub_DllTradeDemo_00000250(M2C_FIELD(a4, s32 *, 0xC));
    if (arg5_c == 4) {
        goto block_8;
    }
    if (arg5_c == 2) {
        goto block_11;
    }
    if (arg5_c == 3) {
        goto block_12;
    }
    if (arg5_c == 5) {
        goto block_13;
    }
    goto block_17;
block_8:
    sub_DllTradeDemo_00000260(arg1, 0x23, var_r7);
    sub_DllTradeDemo_00000268(arg2, M2C_FIELD(arg0, s32 *, 0x50), var_r7);
    temp_r0_2 = M2C_FIELD(a4, s32 *, 8);
    if (temp_r0_2 == 0) {
        goto block_16;
    }
    s32 v_h = sub_DllTradeDemo_00000258(temp_r0_2); if (temp_r8 == v_h) {
        goto block_15;
    }
    goto block_16;
block_11:
    sub_DllTradeDemo_00000260(arg1, 0x24, var_r7);
    sub_DllTradeDemo_00000268(arg2, M2C_FIELD(arg0, s32 *, 0x50), var_r7);
    goto block_17;
block_12:
    sub_DllTradeDemo_00000260(arg1, 0x27, var_r7);
    sub_DllTradeDemo_00000268(arg2, M2C_FIELD(arg0, s32 *, 0x54), var_r7);
    sub_DllTradeDemo_00000260(arg1, 0x28, var_r7);
    sub_DllTradeDemo_00000268(arg2, M2C_FIELD(arg0, s32 *, 0x58), var_r7);
    goto block_17;
block_13:
    temp_r0_3 = M2C_FIELD(a4, s32 *, 8);
    if (temp_r0_3 == 0) {
        goto block_16;
    }
    if (temp_r8 != sub_DllTradeDemo_00000258(temp_r0_3)) {
        goto block_16;
    }
block_15:
    sub_DllTradeDemo_00000260(arg1, 0x25, var_r7);
    sub_DllTradeDemo_00000268(arg2, M2C_FIELD(arg0, s32 *, 0x54), var_r7);
    sub_DllTradeDemo_00000260(arg1, 0x28, var_r7);
    sub_DllTradeDemo_00000268(arg2, M2C_FIELD(arg0, s32 *, 0x58), var_r7);
    goto block_17;
block_16:
    sub_DllTradeDemo_00000260(arg1, 0x26, var_r7);
    sub_DllTradeDemo_00000268(arg2, M2C_FIELD(arg0, s32 *, 0x54), var_r7);
    sub_DllTradeDemo_00000260(arg1, 0x29, var_r7);
    sub_DllTradeDemo_00000268(arg2, M2C_FIELD(arg0, s32 *, 0x58), var_r7);
block_17:
    if (var_r7 == 0) {
        goto block_19;
    }
    M2C_FIELD(*var_r7, s32 (**)(u8 **), 4)(var_r7);
    return;
block_19:
    return;
}
