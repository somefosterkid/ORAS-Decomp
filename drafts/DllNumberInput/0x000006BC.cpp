//! DllNumberInput:0x000006BC sub_DllNumberInput_000006BC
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


extern "C" s32 sub_DllNumberInput_000001A0(s32, int, int, int);
extern "C" s32 sub_DllNumberInput_000001A8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllNumberInput_000001B0(...);
extern "C" s32 sub_DllNumberInput_000001B8(int, M2C_UNK32 *, s32 *);
extern "C" s32 sub_DllNumberInput_000001C0(int, int);
extern "C" s32 sub_DllNumberInput_000009EC(u8 *, s32);
extern "C" s32 sub_DllNumberInput_00000C44(u8 *);







extern s32 data_DllNumberInput_00002000;

//! DllNumberInput:0x000006BC sub_DllNumberInput_000006BC
extern "C" s32 sub_DllNumberInput_000006BC(u8 *arg0, s32 arg1) {
    u8 *arg0_s = arg0;
    M2C_UNK32 sp0[2];
    s32 sp8[2];
    u16 temp_r1;
    u16 var_r2;
    u8 **temp_r5;
    s32 temp_r0;
    if (M2C_FIELD(arg0_s, u8 ***, 0x5C) == 0) {
        sub_DllNumberInput_000009EC(arg0_s, arg1);
    }
    u16 ahead = M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0), u16 *, 2);
    temp_r5 = M2C_FIELD(arg0_s, u8 ***, 0x5C);
    temp_r1 = ahead;
    if (!(temp_r1 != 0)) {
        var_r2 = 0xE;
    } else {
        var_r2 = 0x10;
    }
    M2C_FIELD(arg0_s, u16 *, 0x5A) = var_r2;
    u8 *q5 = *temp_r5;
    sp0[0] = 1;
    temp_r0 = M2C_FIELD(q5, s32 *, 4);
    if (temp_r1 != 0) {
        sub_DllNumberInput_000001A0(temp_r0, 0, 3, 1);
block_9:
        if (!(sub_DllNumberInput_00000C44(arg0_s) == 0)) {
            M2C_FIELD(arg0_s, u16 *, 0x58) = (u16) M2C_FIELD(arg0_s, u16 *, 0x5A);
        } else {
            M2C_FIELD(arg0, u16 *, 0x58) = 0U;
        }
        sub_DllNumberInput_000001A8(M2C_FIELD(*temp_r5, void **, 4), 0, 0xF6, 0);
        s32 h0 = M2C_FIELD(*temp_r5, s32 *, 4);
        sp0[0] = 0;
        s32* p_data_DllNumberInput_000020009 = &data_DllNumberInput_00002000;
        s32* p_data_DllNumberInput_0000200050 = &(*p_data_DllNumberInput_000020009);
        sub_DllNumberInput_000001B0(h0, 1, 0x11F, M2C_FIELD((((s32 *)((u8 *)&(*p_data_DllNumberInput_0000200050) + (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u16 *, 4) * 4)))), s32 *, 0));
        M2C_FIELD(sp0, f32 *, 0) = 0.0f;
        M2C_FIELD(sp0, f32 *, 0x4) = 0.0f;
        M2C_FIELD(sp8, f32 *, 0) = 0.0f;
        M2C_FIELD(sp8, f32 *, 4) = 1.0f;
        sub_DllNumberInput_000001B8(2, &sp0[0], &sp8[0]);
        sub_DllNumberInput_000001C0(2, 8);
        M2C_FIELD(arg0, s32 *, 0x14) = 3;
        return 2;
    }
    sub_DllNumberInput_000001A0(temp_r0, 0, 2, 1);
    goto block_9;
}
