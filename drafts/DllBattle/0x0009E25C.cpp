//@flags: fpreg
//! DllBattle:0x0009E25C sub_DllBattle_0009E25C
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


extern "C" s32 _ZnwjP13Unk_main_Heap(...);
extern "C" s32 sub_DllBattle_00000190(void);
extern "C" s32 sub_DllBattle_00000200(void);
extern "C" s32 sub_DllBattle_000004F8(...);
extern "C" s32 sub_DllBattle_00000880(u8 *, int);
extern "C" s32 sub_DllBattle_000016B0(u8 *, s32, int, int);
extern "C" s32 sub_DllBattle_00001718(...);
extern "C" s32 sub_DllBattle_000017A0(s32, s32, s32, int, int);
extern "C" u8 *sub_DllBattle_00057FA8(s32, s32, int, int, s32, s32, s32, s32, f32);
extern "C" s32 sub_DllBattle_0009D56C(u8 *, s32);
extern "C" s32 sub_DllBattle_0009D690(u8 *);











extern s32 data_DllBattle_000D93C8;
extern s32 data_DllBattle_000D9730;
extern s32 data_DllBattle_000E5AE4;
extern s32 data_DllBattle_000E5D38;

static u8 * sub_DllBattle_0009E25C_body(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 k0) {
    s32 sp4[2];
    f32 sp10;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5_2;
    u32 var_r5;
    u8 *temp_r0;
    const int &k30 = 0x30;
    u8 *temp_r0_2;
    M2C_FIELD(sp4, s32 *, 0) = k30;
    M2C_FIELD(sp4, s32 *, 4) = 0x72000;
    sp10 = arg4;
    int kHeld2500 = 0x2500;
    {
        s32 arg6_6 = 0x72000;
        s32 arg6_5 = 0x30;
        s32 arg6_3 = kHeld2500;
        s32 arg6_2 = 0x2F;
        temp_r0 = sub_DllBattle_00057FA8(arg0, arg1, arg6_2, arg6_3, arg2, arg6_5, arg6_6, arg3, arg4);
    }
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllBattle_000E5AE4;
    sub_DllBattle_00000880(temp_r0 + 0xD4, 0xF);
    M2C_FIELD(temp_r0, s8 *, 0xE3) = 8;
    {
        s8 *at_4 = &M2C_FIELD(temp_r0, s8 *, 0xE4);
        *at_4 = 0;
    }
    M2C_FIELD(temp_r0, s8 *, 0xE5) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xE6) = 0;
    {
        f32 *at_6 = &M2C_FIELD(temp_r0, f32 *, 0xEC);
        *at_6 = arg4;
    }
    u8 * first1 = (u8 *) ((u8 *)&data_DllBattle_000E5D38 + 0x30);
    u8 * first2 = (u8 *) ((u8 *)&data_DllBattle_000E5D38 + 0x40);
    M2C_FIELD(temp_r0, u8 **, 0xE8) = first1;
    {
        s32 * *at = &M2C_FIELD(temp_r0, s32 **, 0);
        *at = &data_DllBattle_000E5D38;
    }
    M2C_FIELD(temp_r0, u8 **, 0xF0) = first2;
    M2C_FIELD((temp_r0 + 0xF0), s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xF8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xFC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x100) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x104) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x105) = 3;
    M2C_FIELD(temp_r0, s8 *, 0x106) = k0;
    sub_DllBattle_0009D56C(temp_r0, arg5);
    var_r5 = 0;
    do {
        temp_r0_2 = (u8 *)((u8 *)&data_DllBattle_000D93C8 + (var_r5 * 0x10));
        sp4[0] = M2C_FIELD((temp_r0_2 + 8), s32 *, 4);
        sub_DllBattle_000004F8(M2C_FIELD(temp_r0, s32 *, 0xF4), M2C_FIELD(temp_r0_2, u8 *, 0), *((&data_DllBattle_000D93C8 - 0x44) + (M2C_FIELD(temp_r0_2, u8 *, 1) * 4)), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 8), M2C_FIELD((temp_r0_2 + 8), s32 *, 4));
        var_r5 += 1;
    } while (var_r5 < 0xAU);
    sub_DllBattle_00000190();
    u8 * temp_r0_in = temp_r0;
    temp_r5 = sub_DllBattle_00000200();
    temp_r6 = M2C_FIELD(temp_r0_in, s32 *, 0xC);
    s32 temp_r6_in = temp_r6;
    var_r0 = _ZnwjP13Unk_main_Heap(k30, temp_r6_in);
    if (var_r0 != 0) {
        var_r0 = sub_DllBattle_000017A0(var_r0, temp_r6_in, temp_r5, 8, k0);
    }
    M2C_FIELD(temp_r0_in, s32 *, 0xFC) = var_r0;
    sub_DllBattle_0009D690(temp_r0_in);
    temp_r6_2 = M2C_FIELD(temp_r0_in, s32 *, 0xC);
    if ((M2C_FIELD(temp_r0_in, u8 *, 0xD5) != 0) && (M2C_FIELD(temp_r0_in, u8 *, 0xD7) == 0) && (M2C_FIELD(temp_r0_in, u8 *, 0xD6) != 0)) {
        if (M2C_FIELD(temp_r0_in, u8 *, 0xD9) != 0) {
            var_r5_2 = 1;
        } else {
            var_r5_2 = 0;
        }
    } else if (M2C_FIELD(temp_r0_in, u8 *, 0xD9) != 0) {
        var_r5_2 = 3;
    } else {
        var_r5_2 = 2;
    }
    var_r0_2 = _ZnwjP13Unk_main_Heap(0x38, temp_r6_2);
    if (var_r0_2 != 0) {
        sp4[0] = 1;
        var_r0_2 = sub_DllBattle_00001718(var_r0_2, (u8 *)&data_DllBattle_000D9730 + (var_r5_2 * 0x44) + 4, 8, temp_r6_2, 0, 1);
    }
    M2C_FIELD(temp_r0_in, s32 *, 0x100) = var_r0_2;
    sub_DllBattle_000016B0(temp_r0_in + 4, M2C_FIELD(temp_r0_in, s32 *, 0xF4), 0x52, 1);
    {
        s32 arg6_3 = 0;
        sub_DllBattle_000016B0(temp_r0_in + 4, M2C_FIELD(temp_r0_in, s32 *, 0xF4), 0x50, arg6_3);
    }
    sub_DllBattle_000016B0(temp_r0_in + 4, M2C_FIELD(temp_r0_in, s32 *, 0xF4), 0x51, 0);
    return temp_r0_in;
}

extern "C" __softfp u8 *sub_DllBattle_0009E25C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5) {
    return sub_DllBattle_0009E25C_body(arg0, arg1, arg2, arg3, arg4, arg5, 136);
}
