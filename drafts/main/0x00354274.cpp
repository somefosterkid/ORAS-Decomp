//@flags: O2
//! 0x00354274 sub_main_00354274
// fuzzy twin of DllPorocCase:0x0000A9F8 sub_DllPorocCase_0000A9F8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00354274 sub_main_00354274 (tools/g6/fuzzytwin.py, similarity 1.000)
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_003471BC(s32, s32);
extern "C" s32 sub_main_00352AC0(u8 *, s32, int);


extern s32 data_0057B454;

extern s32 data_main_0057B454;
extern s32 data_0057B450;
extern "C" void sub_main_00354274(u8 *arg0, s32 arg1, s32 arg2) {
    f32 var_s0;
    f32 var_s1;
    f32 two;
    f32 fa;
    s32 temp_r0_2;
    s32 lo;
    s32 hi;
    u8 **temp_r0_s;
    temp_r0_s = M2C_FIELD(arg0, u8 ***, 0xB4);
    M2C_FIELD(*temp_r0_s, s32 (**)(u8 **, f32), 0xC)(temp_r0_s, (f32) arg2);
    sub_main_00352AC0(arg0, arg2, 1);
    fa = (f32) arg2;
    two = 2.0f;
    var_s1 = two;
    var_s0 = 1.0f;
    if (M2C_FIELD(arg0, u8 *, 0xAC) == 0) {
        var_s0 = two;
    }
    if (M2C_FIELD(arg0, s32 *, 0x8C) >= 0xA) {
        if (M2C_FIELD(arg0, s32 *, 0x8C) < 0x32) {
            var_s1 = 1.5f;
        } else if (M2C_FIELD(arg0, s32 *, 0x8C) >= 0x64) {
            var_s1 = 3.0f;
        }
        var_s0 *= var_s1;
    }
    M2C_FIELD(arg0, s16 *, 0xCE) = (s16) (s32) (fa * var_s0);
    lo = M2C_FIELD(&data_0057B454, s32 *, 0x34);
    hi = M2C_FIELD(&data_0057B454, s32 *, 0x38);
    s32 word0 = (s32) (lo);
    s32 word1 = (s32) (hi);
    s32 word2 = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xBC) = word0;
    M2C_FIELD(arg0, s32 *, 0xC0) = word1;
    M2C_FIELD(arg0, s32 *, 0xC4) = word2;
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r0_2 != 0) {
        sub_main_003471BC(temp_r0_2, 0);
    }
}
