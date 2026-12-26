//! DllSkyTrip:0x0000B734 sub_DllSkyTrip_0000B734
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllSkyTrip_00000188(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSkyTrip_00000190(u32 size, void* heap);
extern "C" s32 sub_DllSkyTrip_00000200(...);
extern "C" s32 sub_DllSkyTrip_00000220(u8 *, int);
extern "C" s32 sub_DllSkyTrip_000003D8(void* owner);
extern "C" s32 sub_DllSkyTrip_00000800(...);
extern "C" s32 sub_DllSkyTrip_0000109C(s32, s32, s32, s32);
extern "C" s32 sub_DllSkyTrip_0000947C(u8 *);
extern "C" s32 sub_DllSkyTrip_0000992C(u8 *, s32, s32);
extern "C" s32 sub_DllSkyTrip_0000AF6C(u8 *);
extern "C" s32 sub_DllSkyTrip_0000B8F0(u8 *);











extern s32 data_DllSkyTrip_0000D748;

static s32 sub_DllSkyTrip_0000B734_body(u8 *arg0, s32 arg1, s32 arg2, s32 k0) {
    u8 *arg0_s = arg0;
    u8 *arg0_s_s = arg0_s;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5_2;
    s32 temp_sl;
    u32 temp_r5;
    u32 temp_r6;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r7;
    u32 var_r7_2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_r0) {
    case 0:
        sub_DllSkyTrip_0000992C(arg0, arg1, arg2);
        sub_DllSkyTrip_0000B8F0(arg0);
        sub_DllSkyTrip_0000947C(arg0);
        M2C_FIELD(arg0, s32 *, 4) = k0;
        goto block_22;
    case 1:
        temp_sl = sub_DllSkyTrip_000003D8(M2C_FIELD(arg0, void **, 0x140));
        var_r7 = 0;
        do {
            var_r4 = 0;
            temp_r6 = M2C_FIELD(((s32 *)((u8 *)(&data_DllSkyTrip_0000D748) + (var_r7 * 4))), u32 *, 0);
            if (!(!(!(!IsIndexValid(0, temp_r6))))) {
                do {
                    if (sub_DllSkyTrip_00000200(temp_sl, M2C_FIELD((arg0 + (var_r7 * 4)), s32 *, 0x90) + (var_r4 * 0xC)) == 0) {
                        goto block_22;
                    }
                    var_r4 += 1;
                } while (temp_r6 > var_r4);
            }
            var_r7 += 1;
        } while (var_r7 < 4U);
        var_r7_2 = 0;
        do {
            temp_r5 = M2C_FIELD(((s32 *)((u8 *)(&data_DllSkyTrip_0000D748) + (var_r7_2 * 4))), u32 *, 0);
            var_r4_2 = 0;
            if (IsIndexValid(0, temp_r5)) {
                do {
                    sub_DllSkyTrip_00000800((var_r4_2 * 0xC) + 8 + M2C_FIELD((arg0_s + (var_r7_2 * 4)), s32 *, 0x90), M2C_FIELD((M2C_FIELD((arg0_s + (var_r7_2 * 4)), s32 *, 0x90) + (var_r4_2 * 0xC)), s32 *, 0));
                    var_r4_2 += 1;
                } while (temp_r5 > var_r4_2);
            }
            var_r7_2 += 1;
        } while (var_r7_2 < 4U);
        temp_r5_2 = sub_DllSkyTrip_00000220(arg0_s + 0x44, 0);
        temp_r4 = sub_DllSkyTrip_00000220(arg0_s + 0x5C, 0);
        temp_r0_2 = sub_DllSkyTrip_00000190(0x48, M2C_FIELD(arg0_s, void **, 0xBC));
        M2C_FIELD(arg0_s, s32 *, 0x154) = temp_r0_2;
        if (!(sub_DllSkyTrip_0000109C(temp_r0_2, temp_r5_2, temp_r4, M2C_FIELD(arg0_s_s, s32 *, 0xBC)) != 0)) {
            sub_DllSkyTrip_00000188(0, 0, 0);
        }
        M2C_FIELD(arg0_s_s, s32 *, 4) = 2;
    default:
block_22:
        return 0;
    case 2:
        sub_DllSkyTrip_0000AF6C(arg0_s_s);
        M2C_FIELD(arg0_s_s, s32 *, 4) = 3;
    case 3:
        return 1;
    }
}

extern "C" s32 sub_DllSkyTrip_0000B734(u8 *arg0, s32 arg1, s32 arg2) {
    return sub_DllSkyTrip_0000B734_body(arg0, arg1, arg2, 1);
}
