//! DllBattle:0x0007D4C4 sub_DllBattle_0007D4C4
#include "types.h"
#include "Vec3.h"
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
template <bool S> struct M2C_bc { template <class T, class U> static T f(U x) { return (T)x; } };
template <> struct M2C_bc<true> { template <class T, class U> static T f(U x) { return *(T *)&x; } };
template <class T, class U> static inline T M2C_bitcast(U x) { return M2C_bc<sizeof(T) == sizeof(U)>::template f<T>(x); }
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


extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000578(void *cursor, void *out, s32 advance);
extern "C" u8 *sub_DllBattle_00000CB0(...);
extern "C" s32 sub_DllBattle_00001240(s32 *, s32 *, f32);
extern "C" s32 sub_DllBattle_0005BA64(u8 *, int);
extern "C" s32 sub_DllBattle_00061554(s32, f32 *, f32 *, M2C_UNK32, void *);
extern "C" s32 sub_DllBattle_0007413C(f32 *, f32 *, f32);
extern "C" u8 *sub_DllBattle_00074614(...);
extern "C" s32 sub_DllBattle_0007466C(u8 *, s32, s32, int);










extern s32 sub_DllBattle_0007EEBC;
extern s32 sub_DllBattle_00086970;

static __forceinline void Part1(f32 *sp10_1, u8 *obj1) { sp10_1 [ 0 ] *= M2C_FIELD ( obj1 , f32 * , 0 ) ; sp10_1 [ 1 ] *= M2C_FIELD ( obj1 , f32 * , 4 ) ; }
extern "C" void sub_DllBattle_0007D4C4(void *arg0, u8 *arg1) {
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10[8];
    f32 sp14;
    f32 sp18;
    s32 sp1C;
    s32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    s32 sp30;
    s32 sp34;
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s3;
    void *temp_sl;
    void *temp_sl_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    s32 var_r7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r5;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_sb;
    sub_DllBattle_00000578(arg0, &sp30, 1);
    sub_DllBattle_00000578(arg0, &sp34, 1);
    var_r7 = 1;
    if (!(sp30 == 1)) {
        var_r4 = 0;
    } else {
        goto block_9;
    }
block_3:
loop_4:
    const s32 &k_2 = 0;
    u8 * arg1_in = arg1;
    temp_r0 = sub_DllBattle_00074614(arg1_in, sub_DllBattle_0007466C(arg1_in, sp30, var_r4, k_2));
    if (temp_r0 == 0) {
        goto block_20;
    }
    if (M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r0) == 0) {
        goto block_20;
    }
    if (sp34 != 0) {
        temp_r8 = M2C_FIELD(arg1, u8 **, 0x194);
        const s32 &k = 0x14;
        temp_r0_2 = sub_DllBattle_00000CB0(temp_r8 + 4, &sub_DllBattle_0007EEBC, k, 0xA);
        if (temp_r0_2 != 0) {
            goto block_12;
block_9:
            var_r7 = sub_DllBattle_0005BA64(arg1, 0);
            var_r4 = 0;
            if ((s32)((s64) var_r7) > (s32)0) {
                goto block_3;
            }
            return;
        }
        sub_DllBattle_000003B8(0, 0, 0);
block_12:
        M2C_FIELD(temp_r8, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r8, s32 *, 0x3C) + 1);
        temp_sl = M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0), void **, 0x1C);
        temp_r5 = M2C_FIELD(temp_r0_2, u8 **, 0x10);
        M2C_FIELD(temp_r5, u8 **, 4) = temp_r8;
        M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r5, u8 **, 0) = (u8 *) M2C_FIELD(temp_r8, u8 **, 0);
        M2C_FIELD(temp_r5, u8 **, 8) = temp_r0;
        {
            f32 *at_2 = &M2C_FIELD(sp10, f32 *, 0);
            at_2[0] = 0.0f;
            at_2[1] = 0.0f;
            at_2[2] = -60.0f;
        }
        const f32 &k_3 = 0.0f;
        const f32 &k_4 = 0.0f;
        const f32 &k_5 = 0.0f;
        M2C_FIELD(&sp4, Vec3 *, 0).Set(k_3, k_4, k_5);
        sub_DllBattle_0007413C(sp10, sp10 + 2, -M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), f32 (**)(u8 *), 0x50)(temp_r0));
        temp_r0_3 = M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), u8 *(**)(u8 *), 0x3C)(temp_r0);
        Part1(sp10, temp_r0_3);
        sp10[2] *= M2C_FIELD(temp_r0_3, f32 *, 8);
        var_r0 = sub_DllBattle_000001E8(0x40, temp_sl);
        if (!(var_r0 == 0)) {
            var_r0 = sub_DllBattle_00061554(var_r0, &sp4, sp10, 3, temp_sl);
        }
        M2C_FIELD(temp_r5, s32 *, 0xC) = var_r0;
        goto block_20;
    }
    sp4 = 0.0f;
    M2C_FIELD(&sp8, f32 *, 0) = 0.0f;
    M2C_FIELD(&sp8, f32 *, 4) = -60.0f;
    sp24 = 0.0f;
    sp28 = 0.0f;
    sp2C = 0.0f;
    f32 k_6 = 40.743664f;
    sub_DllBattle_00001240(&sp1C, &sp20, -M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), f32 (**)(u8 *), 0x50)(temp_r0) * k_6);
    temp_s0 = M2C_FIELD(&sp1C, f32 *, 0);
    temp_s1 = M2C_FIELD(&sp1C, f32 *, 4);
    {
        f32 fma0 = spC * temp_s1;
        temp_s3 = (sp4 * temp_s0) + (fma0);
    }
    sp4 = (sp4 * temp_s1) - (spC * temp_s0);
    spC = temp_s3;
    temp_r0_4 = M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), u8 *(**)(u8 *), 0x3C)(temp_r0);
    sp4 *= M2C_FIELD(temp_r0_4, f32 *, 0);
    sp8 *= M2C_FIELD(temp_r0_4, f32 *, 4);
    spC *= M2C_FIELD(temp_r0_4, f32 *, 8);
    temp_r8_2 = M2C_FIELD(arg1, u8 **, 0x194);
    M2C_FIELD(sp10, f32 *, 0) = M2C_BITWISE(f32, &sp24);
    M2C_FIELD(sp10, f32 **, 4) = &sp4;
    M2C_FIELD(sp10, M2C_UNK32 *, 8) = 6;
    u8 * temp_r8_2_in = temp_r8_2;
    temp_r0_5 = sub_DllBattle_00000CB0(temp_r8_2_in + 4, &sub_DllBattle_00086970, 0xC, 0xA);
    if (!(temp_r0_5 != 0)) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    M2C_FIELD(temp_r8_2, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r8_2, s32 *, 0x3C) + 1);
    temp_sl_2 = M2C_FIELD(M2C_FIELD(temp_r8_2, u8 **, 0), void **, 0x1C);
    temp_sb = M2C_FIELD(temp_r0_5, u8 **, 0x10);
    M2C_FIELD(temp_sb, u8 **, 0) = temp_r8_2;
    var_r0_2 = sub_DllBattle_000001E8(0x40, temp_sl_2);
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllBattle_00061554(var_r0_2, M2C_BITWISE(f32 *, M2C_FIELD(sp10, f32 *, 0)), M2C_FIELD(sp10, f32 **, 4), M2C_FIELD(sp10, M2C_UNK32 *, 8), temp_sl_2);
    }
    M2C_FIELD(temp_sb, s32 *, 4) = var_r0_2;
    M2C_FIELD((temp_sb + 4), u8 **, 4) = temp_r0;
    {
        s8 *at = &M2C_FIELD(temp_r0, s8 *, 0x191);
        *at = 1;
    }
block_20:
    var_r4 += 1;
    if (var_r4 < var_r7) {
        goto loop_4;
    }
    return;
}
