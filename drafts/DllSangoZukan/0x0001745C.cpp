//! DllSangoZukan:0x0001745C sub_DllSangoZukan_0001745C
#include "types.h"
struct Unk_main_Heap;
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


extern "C" s32 sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllSangoZukan_00000518(s32, s8);
extern "C" s32 sub_DllSangoZukan_00000650(s32, s32, s32, s32 *, int, s32, s32);
extern "C" s32 sub_DllSangoZukan_00000658(s32, int);
extern "C" s32 sub_DllSangoZukan_00000660(s32, int);
extern "C" s32 sub_DllSangoZukan_0000AC48(u8 *, s32);






static __forceinline s32 Body(u8 *arg0, s8 arg1, s32 arg2, s32 arg3) {
    s32 spC[5];
    s32 temp_r0;
    s32 var_r0;
    M2C_FIELD(arg0, s8 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    if (!(arg2 >= 1)) {
        M2C_FIELD(arg0, s32 *, 0x20) = 1;
        M2C_FIELD(arg0, s8 *, 0x30) = 0;
        goto block_3;
    }
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
block_3:
    if (arg1 == 1) {
        goto block_8;
    }
    if (arg1 == 2) {
        goto block_11;
    }
    spC[0] = 1;
    if (arg1 == 3) {
        goto block_14;
    }
    M2C_FIELD(spC, s8 *, 0x4) = 0;
    spC[2] = (s32) M2C_FIELD(arg0, u16 *, 0x26);
    M2C_FIELD(spC, u16 *, 0xC) = M2C_FIELD(arg0, u16 *, 0x28);
    M2C_FIELD(spC, u16 *, 0xE) = M2C_FIELD(arg0, u16 *, 0x2A);
    spC[4] = M2C_FIELD(arg0, s32 *, 0x20);
    var_r0 = sub_DllSangoZukan_00000210(0x30, M2C_FIELD(arg0, Unk_main_Heap **, 4));
    if (var_r0 == 0) {
        goto block_10;
    }
block_7:
    var_r0 = sub_DllSangoZukan_00000650(var_r0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 *, 8), &spC[0], 0, 0, 0);
    goto block_10;
block_8:
    spC[0] = 1;
    M2C_FIELD(spC, s8 *, 0x4) = 0;
    spC[2] = (s32) M2C_FIELD(arg0, u16 *, 0x26);
    M2C_FIELD(spC, u16 *, 0xC) = M2C_FIELD(arg0, u16 *, 0x28);
    M2C_FIELD(spC, u16 *, 0xE) = M2C_FIELD(arg0, u16 *, 0x2A);
    spC[4] = M2C_FIELD(arg0, s32 *, 0x20);
    var_r0 = sub_DllSangoZukan_00000210(0x30, M2C_FIELD(arg0, Unk_main_Heap **, 4));
    if (!(var_r0 == 0)) {
        var_r0 = sub_DllSangoZukan_00000650(var_r0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 *, 8), &spC[0], 0, 0, 1);
    }
block_10:
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
    sub_DllSangoZukan_00000658(var_r0, 1);
    sub_DllSangoZukan_00000660(M2C_FIELD(arg0, s32 *, 0x18), 0);
    goto block_12;
block_11:
    sub_DllSangoZukan_0000AC48(arg0, arg3);
block_12:
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0 == 0) {
        goto block_16;
    }
    return temp_r0;
block_14:
    M2C_FIELD(spC, s8 *, 0x4) = 1;
    spC[2] = (s32) M2C_FIELD(arg0, u16 *, 0x24);
    M2C_FIELD(spC, u16 *, 0xC) = M2C_FIELD(arg0, u16 *, 0x28);
    M2C_FIELD(spC, u16 *, 0xE) = M2C_FIELD(arg0, u16 *, 0x2A);
    spC[4] = M2C_FIELD(arg0, s32 *, 0x20);
    var_r0 = sub_DllSangoZukan_00000210(0x30, M2C_FIELD(arg0, Unk_main_Heap **, 4));
    if (var_r0 != 0) {
        goto block_7;
    }
    goto block_10;
block_16:
    return 0;
}

extern "C" void sub_DllSangoZukan_0001745C(u8 *arg0, s8 arg1, s32 arg2, s32 arg3) {
    s32 h = Body(arg0, arg1, arg2, arg3);
    if (h != 0) {
        u8 *arg0_20 = arg0 + 0x20;
        sub_DllSangoZukan_00000518(h, M2C_FIELD(arg0_20, s8 *, 0x10));
    }
}

