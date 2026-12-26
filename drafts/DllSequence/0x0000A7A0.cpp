//@flags: O2
//! DllSequence:0x0000A7A0 sub_DllSequence_0000A7A0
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


extern "C" s32 sub_DllSequence_00000538(u16 a, u32 b, u32 c);
extern "C" u8 **sub_DllSequence_00000788(int);
extern "C" s32 sub_DllSequence_00000790(s32, s8 *);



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
extern "C" void sub_DllSequence_0000A7A0(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp1C;
    M2C_UNK32 sp18;
    s32 sp10;
    s8 sp0;
    s32 sp4[9];
    M2C_UNK32 temp_s16;
    u8 **temp_r0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, u8 **, 8) = arg3;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&arg4, f32 *, 8);
    M2C_FIELD((arg0 + 0xC), f32 *, 4) = (f32) M2C_FIELD(&arg4, f32 *, 0xC);
    sp4[3] = 0x10;
    u8 * h0 = arg0;
    M2C_FIELD(h0, s32 *, 0x14) = arg8;
    temp_s16 = M2C_FIELD(arg3, M2C_UNK32 *, 4);
    sp0 = 0x10;
    sp4[4] = 0;
    M2C_FIELD(sp4, M2C_UNK32 *, 0x14) = 0;
    sp4[6] = 0;
    sp4[7] = 0;
    sp4[8] = 0;
    M2C_FIELD(sp4, f32 *, 4) = (f32) M2C_FIELD(&arg4, f32 *, 0);
    {
        f32 *at_7 = &M2C_FIELD(sp4, f32 *, 8);
        *at_7 = (f32) M2C_FIELD(&arg4, f32 *, 4);
    }
    M2C_FIELD(sp4, s8 *, 0xC) = 1;
    temp_r0 = sub_DllSequence_00000788(0xC);
    sp4[4] = M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x34)(temp_r0);
    sp18 = temp_s16;
    u8 * h3 = h0 + 0x18;
    M2C_FIELD(&sp1C, s32 *, 0) = 0x80;
    M2C_FIELD(&sp1C, u8 **, 4) = (u8 *) (h3);
    if (sub_DllSequence_00000790(arg8, (s8 *) sp4) == 0) {
        s32 h2 = 0;
        sub_DllSequence_00000538(0, 0, h2);
    }
}
