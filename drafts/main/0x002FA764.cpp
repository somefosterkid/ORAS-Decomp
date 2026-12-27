#include <math.h>
//! 0x002FA764 sub_main_002FA764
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


#undef M2C_BITWISE
template <class T, class U> static inline T M2C_bitcast(U x) { return *(T *)&x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
extern "C" u64 sub_main_0015EC24(int, int);
extern "C" f32 sub_main_0019BD60(u32 *);


extern "C" void sub_main_002FA764(u8 **arg0, s32 arg1, u32 *arg2, s32 arg3) {
    u8 **arg0_c = arg0;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s1_4;
    f32 temp_s1_5;
    f32 temp_s20_c;
    f32 temp_s20_2;
    f32 temp_s20_3;
    f32 temp_s22;
    f32 temp_s26;
    f32 temp_s28;
    f32 var_s0;
    f32 var_s1_2;
    f32 var_s0_2;
    f32 var_s0_3;
    f32 var_s16;
    f32 var_s17;
    f32 var_s18;
    f32 var_s19;
    f32 var_s19_2;
    u32 temp_r0_7;
    f32 var_s1;
    f32 var_s21;
    f32 var_s2;
    s32 var_r4;
    s32 var_sb;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_6;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r1;
    var_r4 = 0;
    temp_r0 = *arg0_c;
    var_s16 = M2C_FIELD(temp_r0, f32 *, 0x14);
    var_s17 = M2C_FIELD(temp_r0, f32 *, 0xC);
    var_s18 = M2C_FIELD((temp_r0 + 0xC), f32 *, 4);
    temp_s1 = fabsf(var_s18);
    if (!(M2C_BITWISE(s32, fabsf(var_s17)) >= 0x3727C5AC)) {
        var_s17 = 0.00001f;
    }
    temp_s1_2 = fabsf(var_s16);
    if (!(M2C_BITWISE(s32, temp_s1) >= 0x3727C5AC)) {
        var_s18 = 0.00001f;
    }
    if (!(M2C_BITWISE(s32, temp_s1_2) >= 0x3727C5AC)) {
        var_s16 = 0.00001f;
    }
    if (arg1 <= 0) {
        return;
    }
    f32 temp_s23 = var_s17 * var_s18;
    temp_s26 = temp_s23 + (var_s18 * var_s16);
loop_8:
    {
        s32 arg4_2 = 8;
        temp_s0 = M2C_FIELD(*arg0_c, f32 *, arg4_2);
    }
    if (!(temp_s0 != 0.0f)) {
        temp_s19 = sub_main_0019BD60(arg2);
        temp_s20 = sub_main_0019BD60(arg2);
        f32 h2 = temp_s20;
        temp_s20_c = h2;
        var_s0 = sub_main_0019BD60(arg2);
        var_s1 = temp_s19 * var_s17;
        var_s2 = temp_s20_c * var_s18;
    } else {
        s32 temp_r0_4;
        temp_r0_2 = *arg2;
        if (M2C_BITWISE(s32, temp_s0) != 0x3F800000) {
            s32 h0 = temp_r0_2 * 0x343FD;
            temp_r0_3 = (h0) + 0x269EC3;
            *arg2 = temp_r0_3;
            temp_s20_2 = (1.0f - temp_s0) * (temp_s23 * var_s16);
            temp_s1_3 = temp_s0 * temp_s20_2;
            temp_s28 = temp_s20_2 + temp_s1_3;
            temp_s22 = (temp_s28 + (temp_s0 * temp_s1_3)) * ((f32) (temp_r0_3 >> 0x10) * 0.000015258789f);
            var_s21 = sub_main_0019BD60(arg2);
            var_s19 = sub_main_0019BD60(arg2);
            var_s0_2 = sub_main_0019BD60(arg2);
            if (temp_s20_2 > temp_s22) {
            } else {
                goto block_28;
            }
            temp_s1_4 = var_s19 * (1.0f - M2C_FIELD(*arg0_c, f32 *, 8));
            var_s19 = !((temp_s1_4 < 0.0f)) ? 1.0f - temp_s1_4 : -1.0f - temp_s1_4;
block_15:
            var_s1 = var_s21 * var_s17;
            var_s0_3 = var_s0_2 * var_s16;
            var_s2 = var_s19 * var_s18;
block_16:
            temp_r0_4 = var_r4 * 3;
            s32 h1 = arg3 + (temp_r0_4 * 4);
            var_r4 += 1;
            temp_r0_5 = (u8 *) (h1);
            M2C_FIELD(temp_r0_5, f32 *, 8) = var_s0_3;
            M2C_FIELD(temp_r0_5, f32 *, 0) = var_s1;
            M2C_FIELD(temp_r0_5, f32 *, 4) = var_s2;
            if (var_r4 < arg1) {
                goto loop_8;
            }
block_17:
            return;
        }
        temp_r0_6 = (temp_r0_2 * 0x343FD) + 0x269EC3;
        temp_r0_7 = (temp_r0_6 * 0x343FD) + 0x269EC3;
        *arg2 = temp_r0_7;
        temp_s20_3 = ((f32) (temp_r0_6 >> 0x10) * 0.000015258789f) * ((temp_s26 + (var_s16 * var_s17)));
        if (!((u32) (sub_main_0015EC24((u32) (temp_r0_7 << 8) >> 0x10, 2) >> 32) != 0)) {
            var_sb = 1;
        } else {
            var_sb = -1;
        }
        var_s19_2 = sub_main_0019BD60(arg2);
        var_s0 = sub_main_0019BD60(arg2);
        if (!(!(temp_s23 > temp_s20_3))) {
            var_s1_2 = var_s19_2;
            var_s19_2 = var_s0;
            var_s0 = (f32) var_sb;
        } else {
            if (!(!(temp_s26 > temp_s20_3))) {
                var_s1_2 = (f32) var_sb;
                goto block_26;
            }
            var_s1_2 = var_s19_2;
            var_s19_2 = (f32) var_sb;
        }
block_26:
        var_s1 = var_s1_2 * var_s17;
        var_s2 = var_s19_2 * var_s18;
    }
    var_s0_3 = var_s0 * var_s16;
    goto block_16;
block_28:
    if (temp_s28 > temp_s22) {
        temp_r1 = *arg0_c;
        var_s19 *= M2C_FIELD(temp_r1, f32 *, 8);
        f32 k_2 = 1.0f;
        temp_s0_2 = var_s0_2 * (k_2 - M2C_FIELD(temp_r1, f32 *, 8));
        f32 k = 1.0f;
        var_s0_2 = (!(!(temp_s0_2 >= 0.0f))) ? k - temp_s0_2 : -k - temp_s0_2;
        goto block_15;
    }
    temp_s1_5 = var_s21 * (1.0f - M2C_FIELD(*arg0_c, f32 *, 8));
    if (!(!(temp_s1_5 >= 0.0f))) {
        var_s21 = 1.0f - temp_s1_5;
    } else {
        var_s21 = -1.0f - temp_s1_5;
    }
    goto block_15;
}
