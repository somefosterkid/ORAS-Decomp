//@flags: fpreg
//! 0x0034B8EC sub_main_0034B8EC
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








static __forceinline s32 Start(u8 *e, s32 a, s32 b, const int &flag) {
    switch (M2C_FIELD(e, u8 *, 0x45)) {
    default:
        sub_00126174(0, 0, 0);
    case 0:
    case 2:
        return sub_main_0034C268(e, a, b, flag);
    case 1:
        return sub_main_0034C044(e, a, b, flag);
    }
}
static __forceinline void Clear(u8 *e) {
    if (M2C_FIELD(e, u8 *, 0x47) == 0) {
        M2C_FIELD(e, s8 *, 0x48) = 0;
        M2C_FIELD(e, s8 *, 0x49) = 0;
        M2C_FIELD(e, s8 *, 0x4A) = 0;
        M2C_FIELD(e, s8 *, 0x4B) = 0;
    }
}
static __forceinline u8 *Entry(u8 *arg0, u32 i) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + (i * 4)), u8 **, 0);
}
static __forceinline s32 Step(u8 *e, s32 a, s32 b) {
    M2C_FIELD(e, s8 *, 0x48) = 0;
    switch (M2C_FIELD(e, u8 *, 0x45)) {
    default:
        sub_00126174(0, 0, 0);
    case 0:
        return sub_main_0034BE98(e, a);
    case 1:
        if (M2C_FIELD(e, u8 *, 0x5C) != 0) {
            return sub_main_0034C6AC(e, a);
        }
        return sub_main_0034C3F8(e, a);
    case 2:
        sub_main_0034C268(e, a, b, 1);
        return sub_main_0034BE98(e, a);
    }
}
static __forceinline s32 Run(u8 *e, s32 a, s32 b, int flag) {
    Clear(e);
    return Start(e, a, b, flag);
}
extern "C" void sub_main_0034B8EC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((sub_main_004C79F8(arg1) != 0) || (sub_main_0010E144(arg2, 0) != 0)) {
        for (u32 i = 0; i < *M2C_FIELD(arg0, u32 **, 8); i++) {
            if (arg3 != 0) {
                s32 kept = 1;
Run(Entry(arg0, i), arg1, arg2, kept);
            }
        }
    }
    for (u32 i = 0; i < *M2C_FIELD(arg0, u32 **, 8); i++) {
        s32 a = 0;
        s32 b = 0;
        if (arg3 != 0) {
            a = arg1;
            b = arg2;
        }
        Step(Entry(arg0, i), a, b);
    }
}
