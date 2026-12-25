//! DllField:0x000B2F74 sub_DllField_000B2F74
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


extern "C" s32 **sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00070B80(s32 **, s32, s32, s32, s32, s32, s32, s32 *, s32, s32, s32, u8 *);
extern "C" s32 **sub_DllField_00070CF8(s32 **);
extern "C" s32 sub_DllField_00071260(s32);




extern s32 data_DllField_0010AD24;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" void sub_DllField_000B2F74(u8 *arg0) {
    s32 sp20[4];
    s32 **var_r0;
    s32 temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    s32 spC;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 != 0) {
        sub_DllField_00071260(temp_r0);
    }
    var_r0 = sub_DllField_000001F8(0x88, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00070CF8(var_r0);
        *var_r0 = &data_DllField_0010AD24;
    }
    s32 first1 = M2C_FIELD(arg0, s32 *, 0x438);
    s32 first2 = M2C_FIELD(arg0, s32 *, 0x43C);
    s32 first3 = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    u8 * first4 = (u8 *) (arg0 + 0x30);
    sp20[0] = first1;
    sp20[1] = first2;
    M2C_FIELD(&spC, s32 *, 8) = first3;
    M2C_FIELD(&spC, u8 **, 0xC) = first4;
    s32 arg9_134 = M2C_FIELD(arg0, s32 *, 0xC);
    s32 arg5_132 = M2C_FIELD(arg0, s32 *, 0x28);
    s32 arg2_133 = M2C_FIELD(arg0, s32 *, 8);
    s32 arg2_133_in = arg2_133;
    M2C_FIELD(arg0, s32 *, 0x430) = sub_DllField_00070B80(var_r0, M2C_FIELD(arg0, s32 *, 0x10), arg2_133_in, M2C_FIELD((arg0 + 0x10), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x1C), arg5_132, (s32) M2C_FIELD(arg0, u8 *, 0x498), &sp20[0], 2, arg9_134, (s32) M2C_FIELD(arg0, s32 *, 0x24), (u8 *) (arg0 + 0x30));
}
