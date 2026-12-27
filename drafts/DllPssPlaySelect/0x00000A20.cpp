//! DllPssPlaySelect:0x00000A20 sub_DllPssPlaySelect_00000A20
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


extern "C" s32 sub_DllPssPlaySelect_000001D8(u8 *, int);
extern "C" s32 sub_DllPssPlaySelect_000001F0(s32, int, int, int);
extern "C" s32 sub_DllPssPlaySelect_000001F8(s32, int, int, int, int);
extern "C" s32 sub_DllPssPlaySelect_00000208(u8 *);
extern "C" u8 *sub_DllPssPlaySelect_00000240(s32, u8 *, s32, s32);
extern "C" s32 sub_DllPssPlaySelect_00000248(u8 *, u8 *, int);
extern "C" s32 sub_DllPssPlaySelect_00000250(u8 *, u8 *, s32, int, s32 *, int, s32 *, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllPssPlaySelect_00000258(...);
extern "C" s32 sub_DllPssPlaySelect_00000260(...);
extern "C" s32 sub_DllPssPlaySelect_00000268(u8 *, u8 *, s32, int, s32 *, int, s32 *, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllPssPlaySelect_00000270(u8 *, u8 *);
extern "C" s32 sub_DllPssPlaySelect_000004D8(u8 *);
extern "C" s32 sub_DllPssPlaySelect_00000884(u8 *, u8);
extern "C" s32 sub_DllPssPlaySelect_0000091C(u8 *);














extern s32 data_DllPssPlaySelect_00002000;
extern s32 data_DllPssPlaySelect_000020EC;
extern s32 data_DllPssPlaySelect_000020A8;

static __forceinline bool Ask1(s32 arg3) {
    if (!(arg3 == 0)) {
        return true;
    }
    return false;
}

extern "C" u8 *sub_DllPssPlaySelect_00000A20(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 *temp_ip;
    u32 var_r4;
    u8 *temp_r0;
    s32 temp_r6 = arg4;
    s32 temp_r7 = arg5;
    {
        s32 temp_r8 = arg6;
        temp_r0 = sub_DllPssPlaySelect_00000240(arg0, arg1, M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x10));
        u8 * temp_r0_in = temp_r0;
        M2C_FIELD(temp_r0_in, s32 **, 0) = &data_DllPssPlaySelect_000020A8;
        u8 *p44 = (u8 *)&data_DllPssPlaySelect_000020A8 + 0x44;
        M2C_FIELD(temp_r0, u8 **, 0x74) = p44;
        M2C_FIELD((temp_r0 + 0x74), s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x7D) = (s8) temp_r7;
        M2C_FIELD(temp_r0, u8 *, 0x7C) = (u8) temp_r8;
    }
    s32 h0_0 = arg3;
    sub_DllPssPlaySelect_00000248(temp_r0, arg1, 0);
    temp_ip = (s32 *)((u8 *)(&data_DllPssPlaySelect_000020EC) - 0x14);
    if (Ask1(h0_0)) {
        if (temp_r6 == 0) {
            goto block_3;
        }
    } else {
block_3:
        goto block_9;
    }
    u8 * arg1_in = arg1;
    sub_DllPssPlaySelect_00000250(temp_r0, arg1_in, arg2, 1, temp_ip, 1, &data_DllPssPlaySelect_000020EC, 1, h0_0, temp_r6, 1, 0);
block_5:
    sub_DllPssPlaySelect_000004D8(temp_r0);
    sub_DllPssPlaySelect_0000091C(temp_r0);
    sub_DllPssPlaySelect_00000258(temp_r0, arg1, sub_DllPssPlaySelect_000001D8(temp_r0, 0), &data_DllPssPlaySelect_00002000, 6);
    var_r4 = 0;
    do {
        sub_DllPssPlaySelect_00000260(M2C_FIELD(temp_r0, s32 *, 0x10), M2C_FIELD((&data_DllPssPlaySelect_00002000 + (var_r4 * 0x1C)), s32 *, 0), M2C_FIELD(((s32 *)((u8 *)(&data_DllPssPlaySelect_00002000) + 0xA8) + (var_r4 * 4)), s32 *, 0));
        var_r4 += 1;
    } while (var_r4 < 6U);
    s8 h0_1 = M2C_FIELD(temp_r0, u8 *, 0x7C);
    if (h0_1 == 1) {
        goto block_10;
block_9:
        {
            int k0 = 1;
            sub_DllPssPlaySelect_00000268(temp_r0, arg1, arg2, k0, temp_ip, 1, &data_DllPssPlaySelect_000020EC, 1, 0x46, 1, 0, 8);
        }
        goto block_5;
block_10:
        sub_DllPssPlaySelect_000001F0(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, 1, 0);
        {
            s32 val = 1;
            sub_DllPssPlaySelect_000001F8(M2C_FIELD(temp_r0, s32 *, 0x5C), 0, val, 1, 1);
        }
        sub_DllPssPlaySelect_00000208(temp_r0);
    }
    sub_DllPssPlaySelect_00000884(temp_r0, M2C_FIELD(temp_r0, u8 *, 0x7C));
    sub_DllPssPlaySelect_00000270(temp_r0, temp_r0 + 0x74);
    return temp_r0;
}
