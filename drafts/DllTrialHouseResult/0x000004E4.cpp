//@flags: fpreg
//! DllTrialHouseResult:0x000004E4 sub_DllTrialHouseResult_000004E4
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
#include "MathTypes.h"
extern "C" s8 sub_DllTrialHouseResult_00000188(s32, u8);
extern "C" s32 sub_DllTrialHouseResult_00000190(s32, int, int);
extern "C" s32 sub_DllTrialHouseResult_00000198(s32, int);
extern "C" s32 sub_DllTrialHouseResult_000001A0(...);
extern "C" s32 sub_DllTrialHouseResult_000001A8(s32);
extern "C" s32 sub_DllTrialHouseResult_000001B0(s32, u8);
extern "C" s32 sub_DllTrialHouseResult_000001B8(s32, Vec4 *, s32 *);
extern "C" s32 sub_DllTrialHouseResult_000001C0(int, int);
extern "C" s32 sub_DllTrialHouseResult_00000B28(u8 *, s32);
extern "C" s32 sub_DllTrialHouseResult_00001168(u8 *, u8, s32, s32);
extern "C" s32 sub_DllTrialHouseResult_00001978(u8 *, int, int);
extern "C" s32 sub_DllTrialHouseResult_00001A38(u8 *);

static __forceinline void Part1(u8 *obj1, u8 *obj2) {
 s32 var_r2; s32 kept = 5;
if ( M2C_FIELD ( obj1 , u8 * , 0x20 ) == 0 ) { var_r2 = 0x6000C ; } else { var_r2 = 0x60001 ; } ; sub_DllTrialHouseResult_00000190 ( M2C_FIELD ( obj2 , s32 * , 0x14 ) , kept , var_r2 ) ; 
}
extern "C" s32 sub_DllTrialHouseResult_000004E4(u8 *arg0, s32 arg1) {
    Vec4 sp0;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 temp_r7_2;
    s8 temp_r0_2;
    u8 temp_r6_2;
    u8 temp_r8;
    s32 var_r4;
    u8 temp_r7;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r6;
    if (M2C_FIELD(arg0, u8 **, 0x2C) == 0) {
        sub_DllTrialHouseResult_00000B28(arg0, arg1);
    }
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x2C);
    s32 ret;
    f32 h0 = 1.0f;
    s8 h2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0) != 1;
    if (h2) {
        var_r4 = 0;
        do {
            s8 h3 = (u8)var_r4;
            temp_r0_2 = sub_DllTrialHouseResult_00000188(M2C_FIELD(arg0, s32 *, 0x10), h3);
            temp_r1 = arg0 + var_r4;
            var_r4 += 1;
            M2C_FIELD(temp_r1, s8 *, 0x20) = temp_r0_2;
        } while (var_r4 < 3);
        temp_r1 = M2C_FIELD(temp_r6, u8 **, 4);
        temp_r4 = temp_r1;
        u8 h6 = M2C_FIELD(arg0, u8 *, 0x21);
        temp_r7 = h6;
        temp_r8 = M2C_FIELD(arg0, u8 *, 0x22);
        Part1(arg0, temp_r4);
        const int &k6 = 6;
        if (temp_r7 == 0) {
            var_r2_2 = 0x6000C;
        } else {
            var_r2_2 = 0x60001;
        }
        sub_DllTrialHouseResult_00000190(M2C_FIELD(temp_r4, s32 *, 0x14), k6, var_r2_2);
        if (temp_r8 != 0) {
            var_r2_3 = 0x60001;
        } else {
            var_r2_3 = 0x6000C;
        }
        sub_DllTrialHouseResult_00000190(M2C_FIELD(temp_r4, s32 *, 0x14), 2, var_r2_3);
        sub_DllTrialHouseResult_00000190(M2C_FIELD(temp_r4, s32 *, 0x14), 8, 0x60003);
        temp_r4_2 = M2C_FIELD(temp_r6, u8 **, 0);
        temp_r7_2 = sub_DllTrialHouseResult_00001A38(M2C_FIELD(temp_r6, u8 **, 4));
        sub_DllTrialHouseResult_000001A0(M2C_FIELD(temp_r4_2, s32 *, 0xC), sub_DllTrialHouseResult_00000198(M2C_FIELD(temp_r4_2, s32 *, 4), 0), temp_r7_2);
        temp_r4_3 = M2C_FIELD(temp_r6, u8 **, 4);
        temp_r6_2 = M2C_FIELD(arg0, u8 *, 0x23);
        sub_DllTrialHouseResult_00001978(temp_r4_3, 1, 0);
        sub_DllTrialHouseResult_000001A8(M2C_FIELD(temp_r4_3, s32 *, 0x18));
        f32 h5 = 1.0f;
        u8 * h8 = temp_r4_3;
        sub_DllTrialHouseResult_000001B0(M2C_FIELD(h8, s32 *, 0x18), temp_r6_2);
        f32 * h7 = &sp0.z;
        sp0.x = 0.0f;
        sp0.y = 0.0f;
        f32 * h1 = &sp0.z;
        M2C_FIELD(h7, f32 *, 0) = 0.0f;
        M2C_FIELD(h7, f32 *, 4) = h5;
        const int &k3 = 3;
        sub_DllTrialHouseResult_000001B8(2, &sp0, (s32 *)(h1));
        sub_DllTrialHouseResult_000001C0(2, 8);
        M2C_FIELD(arg0, s32 *, 0x1C) = k3;
        ret = 8;
    } else {
        sub_DllTrialHouseResult_00001168(M2C_FIELD(temp_r6, u8 **, 0), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 8), M2C_FIELD(arg0, s32 *, 0x34));
        sp0.x = 0.0f;
        sp0.y = 0.0f;
        M2C_FIELD(&sp0.z, f32 *, 0) = 0.0f;
        M2C_FIELD(&sp0.z, f32 *, 4) = h0;
        sub_DllTrialHouseResult_000001B8(2, &sp0, (s32 *)(&sp0.z));
        sub_DllTrialHouseResult_000001C0(2, 8);
        M2C_FIELD(arg0, s32 *, 0x1C) = 8;
        ret = 8;
    }
    return ret;
}
