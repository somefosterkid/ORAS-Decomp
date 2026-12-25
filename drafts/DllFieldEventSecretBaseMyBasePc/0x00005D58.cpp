//! DllFieldEventSecretBaseMyBasePc:0x00005D58 sub_DllFieldEventSecretBaseMyBasePc_00005D58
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


extern "C" u8 *sub_DllFieldEventSecretBaseMyBasePc_000001F0(s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, void* heap);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000250(s32, int, s32);
extern "C" u8 *sub_DllFieldEventSecretBaseMyBasePc_000005E0(void);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005E8(s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005F0(...);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000600(s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000730(int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000738(s32, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000740(u8 *, s32, s32, s32, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000748(int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000750(...);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000758(s32, int, int, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000760(...);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000768(s32 *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000770(...);
















extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00005D58(u8 *arg0) {
    s32 sp8;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r0;
    s32 var_r0_10;
    s32 var_r0_11;
    s32 var_r0_12;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    s32 var_r5;
    u8 *temp_r6;
    temp_r5 = *M2C_FIELD(sub_DllFieldEventSecretBaseMyBasePc_000005E0(), s32 **, 0x1C) + 0x20400;
    sub_DllFieldEventSecretBaseMyBasePc_000005F0(&sp8, temp_r5, sub_DllFieldEventSecretBaseMyBasePc_000005E8(temp_r5), 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = sub_DllFieldEventSecretBaseMyBasePc_00000730(0x1EE);
    M2C_FIELD(arg0, s32 *, 0x40) = sub_DllFieldEventSecretBaseMyBasePc_00000730(0x1EF);
    var_r0 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0xC, M2C_FIELD(arg0, void **, 0x3C));
    if (var_r0 != 0) {
        { s32 rc = sub_DllFieldEventSecretBaseMyBasePc_00000738(var_r0, M2C_FIELD(arg0, s32 *, 0x3C)); var_r0 = rc; }
    }
    M2C_FIELD(arg0, s32 *, 0x44) = var_r0;
    var_r0_2 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0xC, M2C_FIELD(arg0, void **, 0x3C));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllFieldEventSecretBaseMyBasePc_00000738(var_r0_2, M2C_FIELD(arg0, s32 *, 0x40));
    }
    M2C_FIELD(arg0, s32 *, 0x48) = var_r0_2;
    sub_DllFieldEventSecretBaseMyBasePc_00000740(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD((arg0 + 0x3C), s32 *, 4), M2C_FIELD((arg0 + 0x3C), s32 *, 8), var_r0_2);
    var_r0_3 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x28, M2C_FIELD(arg0, void **, 0x3C));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllFieldEventSecretBaseMyBasePc_00000750(var_r0_3, sub_DllFieldEventSecretBaseMyBasePc_00000748(8), 0x35, M2C_FIELD(arg0, s32 *, 0x3C), 1, 5);
    }
    M2C_FIELD(arg0, s32 *, 0x58) = var_r0_3;
    var_r0_4 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x28, M2C_FIELD(arg0, void **, 0x3C));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllFieldEventSecretBaseMyBasePc_00000758(var_r0_4, 8, 0x40, M2C_FIELD(arg0, s32 *, 0x3C));
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = var_r0_4;
    var_r0_5 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, M2C_FIELD(arg0, void **, 0x3C));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllFieldEventSecretBaseMyBasePc_00000250(var_r0_5, 0x40, M2C_FIELD(arg0, s32 *, 0x3C));
    }
    M2C_FIELD(arg0, s32 *, 0x60) = var_r0_5;
    var_r0_6 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, M2C_FIELD(arg0, void **, 0x3C));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllFieldEventSecretBaseMyBasePc_00000250(var_r0_6, 0x100, M2C_FIELD(arg0, s32 *, 0x3C));
    }
    M2C_FIELD(arg0, s32 *, 0x64) = var_r0_6;
    var_r0_7 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, M2C_FIELD(arg0, void **, 0x3C));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllFieldEventSecretBaseMyBasePc_00000250(var_r0_7, 0x20, M2C_FIELD(arg0, s32 *, 0x3C));
    }
    var_r5 = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = var_r0_7;
    do {
        var_r0_8 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, M2C_FIELD(arg0, void **, 0x3C));
        if (var_r0_8 != 0) {
            var_r0_8 = sub_DllFieldEventSecretBaseMyBasePc_00000250(var_r0_8, 0x20, M2C_FIELD(arg0, s32 *, 0x3C));
        }
        temp_r6 = arg0 + (var_r5 * 4);
        M2C_FIELD(temp_r6, s32 *, 0x6C) = var_r0_8;
        var_r0_9 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, M2C_FIELD(arg0, void **, 0x3C));
        if (var_r0_9 != 0) {
            var_r0_9 = sub_DllFieldEventSecretBaseMyBasePc_00000250(var_r0_9, 0x80, M2C_FIELD(arg0, s32 *, 0x3C));
        }
        var_r5 += 1;
        M2C_FIELD(temp_r6, s32 *, 0xEC) = var_r0_9;
    } while (var_r5 < 0x20);
    var_r0_10 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, M2C_FIELD(arg0, void **, 0x3C));
    if (var_r0_10 != 0) {
        var_r0_10 = sub_DllFieldEventSecretBaseMyBasePc_00000250(var_r0_10, 0x10, M2C_FIELD(arg0, s32 *, 0x3C));
    }
    M2C_FIELD(arg0, s32 *, 0x16C) = var_r0_10;
    var_r0_11 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, M2C_FIELD(arg0, void **, 0x3C));
    if (var_r0_11 != 0) {
        var_r0_11 = sub_DllFieldEventSecretBaseMyBasePc_00000250(var_r0_11, 0x10, M2C_FIELD(arg0, s32 *, 0x3C));
    }
    M2C_FIELD(arg0, s32 *, 0x170) = var_r0_11;
    var_r0_12 = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x100, M2C_FIELD(arg0, void **, 0x28));
    if (var_r0_12 != 0) {
        temp_r5_2 = M2C_FIELD(sub_DllFieldEventSecretBaseMyBasePc_000001F0(M2C_FIELD(arg0, s32 *, 0x1C)), s32 *, 0xAE8);
        var_r0_12 = sub_DllFieldEventSecretBaseMyBasePc_00000760(var_r0_12, arg0 + 0x24, M2C_FIELD(sub_DllFieldEventSecretBaseMyBasePc_000001F0(M2C_FIELD(arg0, s32 *, 0x1C)), s32 *, 0x18), temp_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 0x238) = var_r0_12;
    sub_DllFieldEventSecretBaseMyBasePc_00000770(M2C_FIELD(arg0, s32 *, 0x238), sub_DllFieldEventSecretBaseMyBasePc_00000768(&sp8), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x5C));
    sub_DllFieldEventSecretBaseMyBasePc_00000600(&sp8);
    return 1;
}
