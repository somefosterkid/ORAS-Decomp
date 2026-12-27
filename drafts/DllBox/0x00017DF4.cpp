//! DllBox:0x00017DF4 sub_DllBox_00017DF4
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


extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBox_00000348(s32, int, s32, int);
extern "C" s32 sub_DllBox_00000390(s32 *, s32, int, int);
extern "C" s32 sub_DllBox_00000398(s32, int, int, s32 *);
extern "C" s32 sub_DllBox_00000410(...);
extern "C" s32 sub_DllBox_000006C8(u8 *, u8 *, int);
extern "C" s32 sub_DllBox_00012938(u8 *, int);







extern "C" void sub_DllBox_00017DF4(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 temp_sl;
    s32 h0 = 0x162;
    u32 var_r5;
    s32 sp8;
    s32 spC;
    s32 sp18;
    s32 temp_fp;
    s32 var_r3;
    u8 *temp_r0;
    s32 held1 = M2C_FIELD(arg0, s32 *, 4);
    sub_DllBox_00000348(held1, 2, arg2, 0);
    const s32 &k_6 = 2;
    const s32 &k_7 = 0x1E0;
    sub_DllBox_00000390(&spC, M2C_FIELD(arg0, s32 *, 4), k_6, k_7);
    const s32 &k_8 = 2;
    const s32 &k_9 = -1;
    const s32 &k_10 = 0x1E0;
    const int kHeld1DE = 0x1DE;
    const s32 &k_11 = 2;
    sub_DllBox_00000410(M2C_FIELD(arg0, s32 *, 4), k_8, k_9, k_10, k_11, kHeld1DE);
    const s32 &k_5 = 2;
    const s32 &k_13 = 0x1E0;
    sub_DllBox_00000398(M2C_FIELD(arg0, s32 *, 4), k_5, k_13, &spC);
    const s32 &k = 2;
    const s32 &k_2 = 0x1DF;
    sub_DllBox_00000390(&sp8, M2C_FIELD(arg0, s32 *, 4), k, k_2);
    u8 * h1 = arg0;
    sub_DllBox_00000410(M2C_FIELD(h1, s32 *, 4), 2, -1, 0x1DF, 2, kHeld1DE);
    const s32 &k_3 = 2;
    const s32 &k_4 = 0x1DF;
    sub_DllBox_00000398(M2C_FIELD(h1, s32 *, 4), k_3, k_4, &sp8);
    u8 * arg1_in = arg1;
    temp_sl = sub_DllBox_00012938(arg1_in, 2);
    u8 * arg1_in_2 = arg1;
    temp_fp = sub_DllBox_00012938(arg1_in_2, 0);
    var_r5 = 0;
    do {
        s32 temp_r8;
        u32 h3 = var_r5 * 8;
        s32 temp_r7;
        s32 *temp_r7_2;
        s32 sp24;
        temp_r7 = M2C_FIELD((temp_sl + (h3)), s32 *, 0);
        sub_DllBox_00000390(&sp24, M2C_FIELD(h1, s32 *, 4), 2, temp_r7);
        sub_DllBox_00000410(M2C_FIELD(h1, s32 *, 4), 2, -1, temp_r7, 2, 0);
        const s32 &k_14 = 2;
        sub_DllBox_00000398(M2C_FIELD(h1, s32 *, 4), k_14, temp_r7, &sp24);
        s32 * h2 = (s32 *) (temp_fp + (var_r5 * 8));
        temp_r7_2 = h2;
        temp_r8 = *temp_r7_2;
        const s32 &k_12 = 2;
        sub_DllBox_00000390(&sp24, M2C_FIELD(h1, s32 *, 4), k_12, temp_r8);
        sub_DllBox_00000410(M2C_FIELD(h1, s32 *, 4), 2, -1, temp_r8, 2);
        sub_DllBox_00000398(M2C_FIELD(h1, s32 *, 4), k_6, temp_r8, &sp24);
        sub_DllBox_000001B8(M2C_FIELD(h1, void **, 4), 2, *temp_r7_2, 0);
        var_r5 += 1;
    } while (var_r5 < 0x1EU);
    temp_r0 = arg1 + 0x400 + 4;
    u8 * arg1_in_3 = arg1;
    sub_DllBox_000006C8(temp_r0, M2C_FIELD(arg1_in_3, u8 **, 0x3F0), 0xF0);
    sub_DllBox_000006C8(M2C_FIELD(arg1_in_3, u8 **, 0x3F0), M2C_FIELD(arg1_in_3, u8 **, 0x3F8), 0xF0);
    sub_DllBox_000006C8(M2C_FIELD(arg1_in_3, u8 **, 0x3F8), temp_r0, 0xF0);
    M2C_FIELD(&sp18, Vec3 *, 0).Set(-55.0f, 10.0f, 0.0f);
    sub_DllBox_00000398(M2C_FIELD(h1, s32 *, 4), 2, kHeld1DE, &sp18);
    if (arg3 != 0) {
        var_r3 = h0;
    } else {
        var_r3 = 4;
    }
    sub_DllBox_00000410(M2C_FIELD(h1, s32 *, 4), 2, 0x26C, var_r3, 0, 0);
}
