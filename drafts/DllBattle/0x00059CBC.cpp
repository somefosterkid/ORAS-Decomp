//@flags: fpreg
//! DllBattle:0x00059CBC sub_DllBattle_00059CBC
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


extern "C" s32 sub_DllBattle_00000190(void);
extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000200(void);
extern "C" s16 sub_DllBattle_000003D8(const void*, u32);
extern "C" s32 sub_DllBattle_000004F8(...);
extern "C" s32 sub_DllBattle_00001718(...);
extern "C" s32 sub_DllBattle_000017A0(s32, void *, s32, int, int);
extern "C" s32 sub_DllBattle_00053794(u8 *, s32);
extern "C" s32 sub_DllBattle_00053A54(u8 *);
extern "C" s32 sub_DllBattle_00053C60(u8 *, s32);
extern "C" u8 *sub_DllBattle_00057FA8(s32, s32, int, u8, u32, s32, s32, s32, f32);
extern "C" s32 sub_DllBattle_0009FA2C(u8 *);
extern "C" s32 sub_DllBattle_0009FB68(u8 *);













extern s32 data_DllBattle_000DB04C;
extern s32 data_DllBattle_000DB0F8;
extern s32 data_DllBattle_000E5DF0;

extern "C" u8 *sub_DllBattle_00059CBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6, f32 arg8, s32 arg9) {
    s32 sp4;
    f32 sp10;
    s32 *temp_r4;
    s32 temp_fp;
    void *temp_r4_2;
    s32 arg0_in = arg0;
    s32 temp_r4_3;
    s32 temp_r7;
    void *temp_r7_2;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r0_2;
    u32 var_r4;
    u8 *temp_r0;
    s32 *temp_r0_2;
    temp_r4 = M2C_FIELD(&arg6, s32 **, 0);
    temp_r7 = M2C_FIELD(&arg6, s32 *, 4);
    temp_r8 = M2C_FIELD(&arg9, s32 *, 0);
    temp_fp = M2C_FIELD(&arg9, s32 *, 4);
    M2C_FIELD(&sp4, s32 *, 0) = 0x22F;
    M2C_FIELD(&sp4, s32 *, 4) = 0x90000;
    M2C_FIELD(&sp4, s32 *, 8) = arg3;
    sp10 = arg4;
    const s32 &k = 0x22F;
    const s32 &k_2 = 0x90000;
    temp_r0 = sub_DllBattle_00057FA8(arg0_in, arg1, 0x22E, 0x3000, 0x283, k, k_2, arg9, sp10);
    M2C_FIELD(temp_r0, s8 *, 0xDC) = 5;
    M2C_FIELD(temp_r0, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xE4) = 0;
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllBattle_000E5DF0;
    M2C_FIELD(temp_r0, s32 *, 0xE8) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xF0) = 0;
    u8 * h0 = temp_r0;
    M2C_FIELD(h0, s8 *, 0xF1) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xF2) = 0x10;
    M2C_FIELD(temp_r0, s32 **, 0xF4) = temp_r4;
    M2C_FIELD(temp_r0, s32 *, 0xFC) = arg5;
    s8 h1 = (s8) temp_r8;
    u8 * temp_r0_c = temp_r0;
    M2C_FIELD(temp_r0_c, f32 *, 0x100) = arg8;
    M2C_FIELD(temp_r0_c, s8 *, 0x104) = h1;
    M2C_FIELD(temp_r0_c, s8 *, 0x105) = (s8) temp_fp;
    if (arg5 == 4) {
        M2C_FIELD(temp_r0_c, s16 *, 0xF8) = (s16) temp_r7;
    } else {
        M2C_FIELD(temp_r0_c, s16 *, 0xF8) = sub_DllBattle_000003D8((const void *)(*temp_r4), (u8) arg5);
    }
    sub_DllBattle_0009FA2C(temp_r0_c);
    var_r4 = 0;
    do {
        temp_r0_2 = (s32 *)((u8 *)(&data_DllBattle_000DB04C) + (var_r4 * 0x14));
        sub_DllBattle_000004F8(M2C_FIELD(temp_r0_c, s32 *, 0xE0), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB04C) + (var_r4 * 0x14))), u8 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 8), M2C_FIELD(temp_r0_2, s32 *, 0xC), M2C_FIELD(temp_r0_2, s32 *, 0x10));
        var_r4 += 1;
    } while (var_r4 < 5U);
    temp_r4_2 = M2C_FIELD(temp_r0_c, void **, 0xC);
    var_r0 = sub_DllBattle_000001E8(0x38, temp_r4_2);
    if (var_r0 != 0) {
        var_r0 = sub_DllBattle_00001718(var_r0, &data_DllBattle_000DB0F8, 3, temp_r4_2, 0, 1);
    }
    M2C_FIELD(temp_r0_c, s32 *, 0xEC) = var_r0;
    sub_DllBattle_00000190();
    temp_r4_3 = sub_DllBattle_00000200();
    temp_r7_2 = M2C_FIELD(temp_r0_c, void **, 0xC);
    var_r0_2 = sub_DllBattle_000001E8(0x30, temp_r7_2);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllBattle_000017A0(var_r0_2, temp_r7_2, temp_r4_3, 3, 0x10);
    }
    M2C_FIELD(temp_r0_c, s32 *, 0xE8) = var_r0_2;
    sub_DllBattle_0009FB68(temp_r0_c);
    sub_DllBattle_00053C60(temp_r0_c, arg5);
    sub_DllBattle_00053A54(temp_r0_c);
    sub_DllBattle_00053794(temp_r0_c, arg5);
    return temp_r0_c;
}
