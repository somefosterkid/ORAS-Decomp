//! 0x0046933C sub_main_0046933C
#include "types.h"
struct FieldWorld;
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


extern "C" u8 **_Z12sub_001235A8jPv(...);
extern "C" s32 _Z13Btl_Set4512CCPvjj(...);
extern "C" u8 **_Z16Zukan_BufferInitPvjS_(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u8 **sub_main_0011EAF4(...);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" s32 sub_main_004506F0(FieldWorld *, int, u8 **, int, int);
extern "C" s32 sub_main_00450910(FieldWorld *, int, u32, int);
extern "C" s32 sub_main_004509F4(FieldWorld* w, u32 a, u32 b);
extern "C" s32 sub_main_00450F94(s32, int, s32);
extern "C" s32 sub_main_004517E8(FieldWorld *, int, int);
extern "C" s32 sub_main_00451950(s32, int, s32, s32 *);
extern "C" u32 sub_main_004D2720(s32, s32);













extern s32 data_0058A134;

static __forceinline void Step1(FieldWorld * &arg0, s32 arg2, s32 temp_r0, s32 temp_r2) {
    if (arg2 == 0) {
        sub_main_00450F94(temp_r0, 1, temp_r2);
    } else {
        const s32 &k = 1;
        sub_main_00451950(temp_r0, k, temp_r2, (s32 *)(&arg0));
    }
}
extern "C" void sub_main_0046933C(FieldWorld *arg0, s32 arg1, s32 arg2, u8 **arg3, u8 **arg4, s32 arg5, s32 arg6) {
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_sl;
    u32 temp_r0_2;
    u32 var_r0;
    u32 var_r3;
    u32 var_r3_2;
    u32 var_r4;
    u8 **temp_r0_3;
    u8 **var_r5;
    u8 **var_r6;
    temp_r7 = M2C_FIELD(&arg6, s32 *, 0);
    temp_sl = M2C_FIELD(&arg6, s32 *, 4);
    temp_fp = M2C_FIELD(&arg6, s32 *, 8);
    var_r6 = _Z12sub_001235A8jPv(0x10, M2C_FIELD(*arg3, s32 (**)(u8 **), 0x34)(arg3));
    if (!(var_r6 == 0)) {
        var_r6 = _Z16Zukan_BufferInitPvjS_(var_r6, 0x80, M2C_FIELD(*arg3, s32 (**)(u8 **), 0x34)(arg3));
    }
    _Z13Btl_Set4512CCPvjj(arg0, 0, arg1);
    temp_r0 = M2C_FIELD(&arg0, s32 *, 0);
    temp_r2 = M2C_FIELD(&arg0, s32 *, 4);
    Step1(arg0, arg2, temp_r0, temp_r2);
    var_r4 = sub_main_004D2720(arg1, temp_r7);
    temp_r0_2 = sub_main_004D2720(arg1, arg5);
    if (!(temp_r0_2 < 0x46U)) {
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD(((s32 *)((u8 *)(&data_0058A134) + (temp_r0_2 * 0x1C))), u32 *, 0x14);
    }
    switch (var_r0) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 0:
        goto sw0_0;
    default:
        goto block_9;
    }
block_9:
    sub_00126174(0, 0, 0);
    goto block_35;
sw0_1:
    temp_r0_3 = _Z12sub_001235A8jPv(0x28, M2C_FIELD(*arg3, s32 (**)(u8 **), 0x34)(arg3));
    if (!(temp_r0_3 != 0)) {
        var_r5 = 0;
    } else {
        temp_r5 = M2C_FIELD(*arg3, s32 (**)(u8 **), 0x34)(arg3);
        var_r5 = sub_main_0011EAF4(temp_r0_3, sub_main_0011FCC4(8), 0, temp_r5, 0, 5);
    }
    if (!(var_r4 < 0x47U)) {
        var_r4 = 0;
    }
    sub_main_004506F0(arg0, 2, var_r5, var_r4, 0);
    if (var_r5 != 0) {
        M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
        goto block_35;
sw0_2:
        if (!(var_r4 >= 0x307U)) {
            if (var_r4 == 0) {
                goto block_27;
            }
            sub_main_00450910(arg0, 2, var_r4, 1);
            goto block_35;
        }
block_27:
        sub_main_004506F0(arg0, 2, arg4, 0x23U, 0);
        goto block_35;
sw0_3:
        if (!(var_r4 > 0x2D1U)) {
            if (var_r4 == 0) {
                goto block_31;
            }
            sub_main_004517E8(arg0, 2, (u16) var_r4);
            goto block_35;
        }
block_31:
        sub_main_004506F0(arg0, 2, arg4, 0x25U, 0);
        goto block_35;
sw0_4:
        if (var_r4 >= 0x26EU) {
            goto block_41;
        }
        if (var_r4 == 0) {
            goto block_41;
        }
        sub_main_004509F4(arg0, 2, var_r4);
sw0_0:
    }
block_35:
    var_r3 = sub_main_004D2720(arg1, temp_sl) + 0xA;
    if (!(var_r3 < 0x22U)) {
        var_r3 = 0xA;
    }
    sub_main_004506F0(arg0, 3, arg4, var_r3, 0);
    var_r3_2 = sub_main_004D2720(arg1, temp_fp) + 1;
    if (!(var_r3_2 < 9U)) {
        var_r3_2 = 8;
    }
    sub_main_004506F0(arg0, 4, arg4, var_r3_2, 0);
    if (var_r6 != 0) {
        M2C_FIELD(*var_r6, s32 (**)(u8 **), 4)(var_r6);
        return;
block_41:
        sub_main_004506F0(arg0, 2, arg4, 0x24U, 0);
        goto block_35;
    }
    return;
}
