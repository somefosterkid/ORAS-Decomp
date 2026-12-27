//@flags: fpreg
//! 0x003A47C0 sub_main_003A47C0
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


extern "C" s32 sub_main_001003CC(s8, const char *);
extern "C" u32 sub_main_001003E8(const char* s);
extern "C" u32 sub_main_002B83F0(const char *);
extern "C" s32 sub_main_002B87FC(s32, s32 *, s32, s32 *, int);
extern "C" s32 sub_main_002B8928(s32, s32 *, s32 *, s32);
extern "C" s32 sub_main_002B8EC8(s32, s32 *, s32, s32);
extern "C" s32 sub_main_002B9008(s32, s32 *, s32);







static __forceinline s32 Call1(const s32 &a0, s32 * const &a2, const s32 &a3, s32 * const &a1) { return sub_main_002B8928(a0, a1, a2, a3); }
extern "C" s32 sub_main_003A47C0(s32 arg0, s32 arg1, const char *arg2) {
    const char *arg2_c;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 var_r0;
    s32 var_r0_2;
    s8 var_r5;
    arg2_c = arg2;
    if (arg2_c == 0) {
        goto block_20;
    }
    if (!(sub_main_001003E8(arg2_c) <= 0x10U)) {
        var_r0 = 2;
        goto block_18;
    }
    if (!(sub_main_002B83F0(arg2_c) <= 5U)) {
        var_r0 = 1;
        goto block_18;
    }
    const char * arg3_1 = arg2_c;
    sub_main_001003CC(arg0 + 0x42, arg3_1);
    {
        const int &k0 = 0;
        spC = arg0 + 0x42;
        var_r5 = k0;
    }
    if (arg1 == 0xFF) {
        goto block_13;
    }
    var_r0_2 = sub_main_002B87FC(arg0 + 4, &sp8, arg1, &spC, 1);
block_7:
    if ((s32)(var_r0_2 & 0x80000000) >= 0) {
        if (!(sp8 == 0)) {
            var_r5 = 1;
            goto block_11;
        }
    }
block_11:
    if (var_r5 != 0) {
        goto block_17;
    }
    goto block_14;
block_13:
    var_r0_2 = Call1(arg0 + 4, &spC, 1, &sp8);
    goto block_7;
block_14:
    sp4 = 0;
    s32 arg1_in1 = arg1;
    s32 h0 = arg0 + 0x42;
    if (arg1_in1 == 0xFF) {
        goto block_19;
    }
    s32 *sp4_at_2 = &sp4;
    s32 arg4_0 = arg0 + 4;
    sub_main_002B8EC8(arg4_0, sp4_at_2, arg1_in1, h0);
block_16:
    if (sp4 <= 0) {
        goto block_20;
    }
block_17:
    var_r0 = 3;
block_18:
    return var_r0;
block_19:
    s32 *sp4_at = &sp4;
    sub_main_002B9008(arg0 + 4, sp4_at, arg0 + 0x42);
    goto block_16;
block_20:
    return 0;
}
