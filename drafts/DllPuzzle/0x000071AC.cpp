//! DllPuzzle:0x000071AC sub_DllPuzzle_000071AC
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


extern "C" s32 sub_DllPuzzle_00000288(u32 size, void* heap);
extern "C" s32 sub_DllPuzzle_00000580(s32, void *, s32 *);
extern "C" s32 sub_DllPuzzle_00000588(s32 *, int, void *);
extern "C" s32 sub_DllPuzzle_00000590(...);
extern "C" s32 sub_DllPuzzle_00000598(s32, int, s32 *);
extern "C" s32 sub_DllPuzzle_000005A0(s32, int, int, s32 *);
extern "C" s32 sub_DllPuzzle_000005A8(s32);
extern "C" s32 sub_DllPuzzle_000005B0(s32 *);








extern s32 data_DllPuzzle_0000EF30;
extern s32 data_DllPuzzle_0000EF68;
extern s32 data_DllPuzzle_0000EF78;
extern s32 data_DllPuzzle_0000EF88;
extern s32 data_DllPuzzle_0000EFB8;
extern s32 data_DllPuzzle_0000EFC8;

extern "C" s32 sub_DllPuzzle_000071AC(u8 *arg0, s32 arg1) {
    s32 sp4;
    s16 spC;
    s32 sp14;
    s32 sp28;
    s32 temp_r0_2;
    void *temp_r7;
    s32 temp_r8;
    s32 var_r6;
    u8 *temp_r0;
    u8 *temp_r1;
    {
        u8 *temp_r1_2;
        temp_r1 = (u8 *)((s32 *)((u8 *)(&data_DllPuzzle_0000EF30) + (arg1 * 0x1C)));
        temp_r0 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r1_2 = temp_r1 + 8;
        temp_r8 = M2C_FIELD(temp_r0, s32 *, 0x20);
        f32 h0 = M2C_FIELD(temp_r1, f32 *, 8);
        temp_r7 = M2C_FIELD(temp_r0, void **, 0);
        f32 first1 = (f32) M2C_FIELD(temp_r1, f32 *, 0);
        f32 first2 = (f32) M2C_FIELD(temp_r1, f32 *, 4);
        f32 first3 = (f32) h0;
        f32 first4 = (f32) M2C_FIELD(temp_r1_2, f32 *, 4);
        M2C_FIELD(&sp4, f32 *, 0) = first1;
        M2C_FIELD(&sp4, f32 *, 4) = first2;
        M2C_FIELD(&sp4, f32 *, 8) = first3;
        M2C_FIELD(&sp4, f32 *, 0xC) = first4;
        M2C_FIELD(&sp4, f32 *, 0x10) = (f32) M2C_FIELD(temp_r1_2, f32 *, 8);
        M2C_FIELD(&sp4, f32 *, 0x14) = (f32) M2C_FIELD(temp_r1_2, f32 *, 0xC);
        M2C_FIELD(&sp4, f32 *, 0x18) = (f32) M2C_FIELD(temp_r1_2, f32 *, 0x10);
    }
    if (!(arg1 != 1)) {
        if (*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x2C) != 3) {
            goto block_3;
        }
        spC = -0x1E;
        sp14 = 2;
    }
    int kHeld3C = 0x2;
block_3:
    temp_r0_2 = sub_DllPuzzle_00000288((u16)kHeld3C, temp_r7);
    if (!(temp_r0_2 != 0)) {
        var_r6 = 0;
    } else {
        var_r6 = sub_DllPuzzle_00000580(temp_r0_2, temp_r7, &sp4);
    }
    sub_DllPuzzle_00000588(&sp28, 0x80, temp_r7);
    switch (arg1) {
    case 0:
        sub_DllPuzzle_00000590(var_r6, &data_DllPuzzle_0000EF68, 0);
        sub_DllPuzzle_00000590(var_r6, &data_DllPuzzle_0000EF78, 0);
        sub_DllPuzzle_00000598(temp_r8, 0x3B, &sp28);
        sub_DllPuzzle_000005A0(var_r6, 0, 0, &sp28);
        sub_DllPuzzle_00000598(temp_r8, 0x3C, &sp28);
        sub_DllPuzzle_000005A0(var_r6, 1, 0, &sp28);
        break;
    case 1:
        if (*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x2C) == 3) {
            sub_DllPuzzle_00000590(var_r6, &data_DllPuzzle_0000EFB8, 0);
            sub_DllPuzzle_00000590(var_r6, &data_DllPuzzle_0000EFC8, 0);
            sub_DllPuzzle_00000598(temp_r8, 0x40, &sp28);
            sub_DllPuzzle_000005A0(var_r6, 0, 0, &sp28);
            sub_DllPuzzle_00000598(temp_r8, 0x41, &sp28);
            sub_DllPuzzle_000005A0(var_r6, 1, 0, &sp28);
        } else {
            sub_DllPuzzle_00000590(var_r6, &data_DllPuzzle_0000EF88, 0);
            sub_DllPuzzle_00000590(var_r6, (s32 *)((u8 *)(&data_DllPuzzle_0000EF88) + 0x10), 0);
            sub_DllPuzzle_00000590(var_r6, (s32 *)((u8 *)(&data_DllPuzzle_0000EF88) + 0x20), 0);
            sub_DllPuzzle_00000598(temp_r8, 0x3F, &sp28);
            sub_DllPuzzle_000005A0((s16)var_r6, 0, 0, &sp28);
            sub_DllPuzzle_00000598(temp_r8, 0x40, &sp28);
            sub_DllPuzzle_000005A0(var_r6, 1, 0, &sp28);
            sub_DllPuzzle_00000598(temp_r8, 0x41, &sp28);
            sub_DllPuzzle_000005A0(var_r6, 2, 0, &sp28);
        }
        break;
    }
    sub_DllPuzzle_000005A8(var_r6);
    sub_DllPuzzle_000005B0(&sp28);
    return var_r6;
}
