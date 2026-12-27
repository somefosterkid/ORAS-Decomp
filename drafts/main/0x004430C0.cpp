//@flags: fpregO2
#include <math.h>
//! 0x004430C0 sub_main_004430C0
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
extern "C" u16 sub_main_004C4E18(const void *);
extern "C" u16 sub_main_0033E378(const void *);


extern "C" u8 *sub_main_0014E380(void);
extern "C" f32 sub_main_00164794(f32 x);
extern "C" f32 sub_main_00173EB0(f32 fidx);
extern "C" f32 sub_main_004F34B0(f32 x);




static __forceinline f32 Call1(f32 a0) { return sub_main_00164794(a0); }
static __forceinline f32 Call2(f32 a0) { return sub_main_00164794(a0); }
static __forceinline f32 Call3(f32 a0) { return sub_main_00173EB0(a0); }
static inline u32 Part_sub_main_004430C0(f32 temp_s22, f32 var_s24, f32 var_s25, f64 temp_d8_c, f64 temp_d9, f64 temp_d10) {
    f64 temp_d11;
    temp_d11 = (f64) sub_main_00173EB0(temp_s22);
    f32 temp_ret = sub_main_00173EB0((var_s24 - var_s25) * 0.7111111f);
    f64 dot = (temp_d8_c * temp_d9) + ((temp_d10 * temp_d11) * (f64) temp_ret);
    return (u32) fabs((f64) sub_main_004F34B0((f32) dot) * 6378.137);
}
extern "C" u32 sub_main_004430C0(u32 arg0, u32 arg1) {
    f32 temp_s22;
    f32 var_s18;
    f32 var_s1;
    f32 var_s24;
    f32 var_s25;
    f64 temp_d8;
    f64 temp_d8_c;
    f64 temp_d9;
    f64 temp_d10;
    f64 temp_d11;
    u32 temp_r0;
    u32 var_r0_2;
    u32 var_r0;
    u8 *temp_r7;
    var_r0 = arg0 | arg1;
    if (var_r0 == 0) {
        return var_r0;
    }
    temp_r7 = (u8 *) (*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x12000 + 0x9A0);
    temp_r0 = sub_main_0033E378(temp_r7);
    var_r0_2 = sub_main_004C4E18(temp_r7);
    if (temp_r0 == arg0 && var_r0_2 == arg1) {
        var_r0 = 0;
        return var_r0;
    }
    if (!((temp_r0 | var_r0_2) == 0)) {
        var_s18 = 0.0f;
        if (temp_r0 >= 0x8000U) {
            goto block_8;
        }
        f32 k = 179.995f;
        var_s25 = (f32) temp_r0 * 0.00003051851f * k;
        goto block_11;
    }
    var_r0 = 0;
    return var_r0;
block_8:
    ;
    if (!((temp_r0 - 0x8000) < 0x8000U)) {
        var_s25 = 0.0f;
        goto block_11;
    }
    f32 k_3 = 0.005f;
    var_s25 = ((f32) (0xFFFF - temp_r0) * 0.00003051851f * -179.995f) - k_3;
block_11:
    ;
    if (!(var_r0_2 > 0x4000U)) {
        f32 k_2 = 90.0f;
        var_s1 = (f32) var_r0_2 * 0.000061035156f * k_2;
    } else if (!((var_r0_2 - 0xC000) < 0x4000U)) {
        var_s1 = 0.0f;
    } else {
        var_r0_2 = 0xFFFF - var_r0_2;
        var_s1 = ((f32) var_r0_2 * 0.00006103888f * -89.995f) - 0.005f;
    }
    if (!(arg0 >= 0x8000U)) {
        var_s24 = (f32) arg0 * 0.00003051851f * 179.995f;
    } else {
        var_r0_2 = arg0 - 0x8000;
        if (!(var_r0_2 < 0x8000U)) {
            var_s24 = 0.0f;
            goto block_21;
        }
        var_r0_2 = 0xFFFF - arg0;
        var_s24 = ((f32) var_r0_2 * 0.00003051851f * -179.995f) - 0.005f;
    }
block_21:
    ;
    if (!(arg1 > 0x4000U)) {
        var_s18 = (f32) arg1 * 0.000061035156f * 90.0f;
    } else {
        var_r0_2 = arg1 - 0xC000;
        if (!(var_r0_2 >= 0x4000U)) {
            var_r0_2 = 0xFFFF - arg1;
            var_s18 = ((f32) var_r0_2 * 0.00006103888f * -89.995f) - 0.005f;
        }
    }
    temp_d8 = (f64) Call1(((f32) (var_s1 * 0.7111111f)));
    temp_d8_c = temp_d8;
    temp_s22 = var_s18 * 0.7111111f;
    temp_d9 = (f64) Call2(temp_s22);
    f32 arg2_0 = ((f32) (var_s1 * 0.7111111f));
    temp_d10 = (f64) Call3(arg2_0);
    return Part_sub_main_004430C0(temp_s22, var_s24, var_s25, temp_d8_c, temp_d9, temp_d10);
}
