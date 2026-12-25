//@flags: fpreg
//! 0x0034B5A4 sub_main_0034B5A4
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0010E144(s32, int);
extern "C" s32 sub_main_0034BE98(u8 *, s32);
extern "C" s32 sub_main_0034C044(u8 *, s32, s32, int);
extern "C" s32 sub_main_0034C268(u8 *, s32, s32, int);
extern "C" s32 sub_main_0034C3F8(u8 *, s32);
extern "C" s32 sub_main_0034C6AC(u8 *, s32);
extern "C" s32 sub_main_004C79F8(s32);








extern "C" void sub_main_0034B5A4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg3_c = arg3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r5_2;
    u32 var_r5;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xC);
    if (!(temp_r0 == 0)) {
        if (temp_r0 == 1) {
            goto block_22;
        }
        sub_00126174(0, 0, 0);
    }
    M2C_FIELD(arg0, u32 *, 0x10) = (u32) *M2C_FIELD(arg0, u32 **, 8);
    if (arg3_c == 0) {
        goto block_19;
    }
    if (!(arg1 == 0)) {
        if (sub_main_004C79F8(arg1) != 0) {
            goto block_8;
        }
    }
    if (arg2 == 0) {
        goto block_19;
    }
    if (sub_main_0010E144(arg2, 0) == 0) {
        goto block_19;
    }
block_8:
    for (var_r5 = 0; var_r5 < *M2C_FIELD(arg0, u32 **, 8); var_r5++) {
    s32 mode = 0;
    temp_r4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + (var_r5 * 4)), u8 **, 0);
    if (!(M2C_FIELD(temp_r4, u8 *, 0x47) != 0)) {
        M2C_FIELD(temp_r4, s8 *, 0x48) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x49) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x4A) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x4B) = 0;
    }
            temp_r0_2 = M2C_FIELD(temp_r4, u8 *, 0x45);
            switch (temp_r0_2) {
            default:
                sub_00126174(0, 0, 0);
            case 0:
            case 2: {
                                var_r0 = sub_main_0034C268(temp_r4, arg1, arg2, mode);
                break;
            }
            case 1: {
                                var_r0 = sub_main_0034C044(temp_r4, arg1, arg2, mode);
                break;
            }
            }
            if (var_r0 != 0) {
                M2C_FIELD(arg0, u32 *, 0x10) = var_r5;
                M2C_FIELD(arg0, u8 *, 0xC) = 1U;
                break;
            }
    }
block_19:
    return;
block_22:
    var_r5_2 = 0;
    var_r2 = 0;
    if (!(arg3_c == 0)) {
        var_r5_2 = arg1;
        var_r2 = arg2;
    }
    temp_r4_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, u32 *, 0x10) * 4)), u8 **, 0);
    M2C_FIELD(temp_r4_2, s8 *, 0x48) = 0;
    temp_r0_3 = M2C_FIELD(temp_r4_2, u8 *, 0x45);
    if (!(temp_r0_3 == 0)) {
        if (temp_r0_3 == 1) {
            goto block_29;
        }
        if (temp_r0_3 == 2) {
            goto block_35;
        }
        sub_00126174(0, 0, 0);
    }
block_28:
    var_r0_2 = sub_main_0034BE98(temp_r4_2, var_r5_2);
    goto block_32;
block_29:
    if (!(M2C_FIELD(temp_r4_2, u8 *, 0x5C) == 0)) {
        var_r0_2 = sub_main_0034C6AC(temp_r4_2, var_r5_2);
        goto block_32;
    }
    var_r0_2 = sub_main_0034C3F8(temp_r4_2, var_r5_2);
block_32:
    if (!(var_r0_2 == 0)) {
        M2C_FIELD(arg0, u8 *, 0xC) = 0U;
    }
    return;
block_35:
    sub_main_0034C268(temp_r4_2, var_r5_2, var_r2, 1);
    goto block_28;
}
