//@flags: fpreg
//! DllColosseum:0x000039CC sub_DllColosseum_000039CC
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


extern "C" s32 sub_DllColosseum_00000260(u8 *, int, s32, int);
extern "C" void *sub_DllColosseum_00000268(...);
extern "C" s32 sub_DllColosseum_00000270(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllColosseum_00000438(...);
extern "C" s32 sub_DllColosseum_00000440(...);
extern "C" s32 sub_DllColosseum_00000448(...);
extern "C" s32 sub_DllColosseum_00000450(const void *, int);
extern "C" s32 sub_DllColosseum_00000458(const void*);
extern "C" s32 sub_DllColosseum_00000460(const void *);
extern "C" s32 sub_DllColosseum_00000468(void *, int, s32, int, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllColosseum_00000470(const void *);
extern s32 data_DllColosseum_000064B4;

extern "C" void sub_DllColosseum_000039CC(u8 *arg0, s32 arg1, s32 arg2, const void *arg3) {
    s32 var_r5;
    void *temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r5;
    s32 temp_r7;
    s32 *temp_r4;

    temp_r7 = sub_DllColosseum_00000438(sub_DllColosseum_00000268(arg0), 2);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, M2C_FIELD((((s32 *)((u8 *)&data_DllColosseum_000064B4 + (arg2 * 0x14)))), s32 *, 0), 1);
    temp_r0 = sub_DllColosseum_00000268(arg0);
    temp_r4 = ((s32 *)((u8 *)&data_DllColosseum_000064B4 + (arg2 * 0x14)));
    sub_DllColosseum_00000270(temp_r0, 2, M2C_FIELD(temp_r4, s32 *, 4), 1);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, M2C_FIELD(temp_r4, s32 *, 8), 1);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, M2C_FIELD(temp_r4, s32 *, 0xC), 1);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, M2C_FIELD(temp_r4, s32 *, 0x10), 1);
    sub_DllColosseum_00000448(M2C_FIELD(arg0, s32 *, 0x88), arg1, arg3, 0, sub_DllColosseum_00000440(temp_r7, M2C_FIELD((((s32 *)((u8 *)&data_DllColosseum_000064B4 + (arg2 * 0x14)))), s32 *, 0)), 0, 0, 0);
    if (!(sub_DllColosseum_00000450(arg3, 2) == 0)) {
      sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, M2C_FIELD(temp_r4, s32 *, 4), 0);
      sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, M2C_FIELD(temp_r4, s32 *, 8), 0);
      sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, M2C_FIELD(temp_r4, s32 *, 0xC), 0);
    } else {
    if (sub_DllColosseum_00000458(arg3) != 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    s32 a_97 = var_r5;
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, M2C_FIELD(temp_r4, s32 *, 4), a_97);
    temp_r5 = sub_DllColosseum_00000460(arg3);
    temp_r0 = sub_DllColosseum_00000268(arg0);
    sub_DllColosseum_00000468(temp_r0, 2, M2C_FIELD(temp_r4, s32 *, 0xC), 0x13, temp_r5, 3, 0, 0, 1);
    sub_DllColosseum_00000260(arg0, 2, M2C_FIELD(temp_r4, s32 *, 8), 0x12);
    temp_r0_2 = sub_DllColosseum_00000470(arg3);
    temp_r0_2_c = temp_r0_2;
    switch (temp_r0_2_c) {
    case 0:
        sub_DllColosseum_00000260(arg0, 2, M2C_FIELD(temp_r4, s32 *, 0x10), 0xF);
        return;
    case 1:
        sub_DllColosseum_00000260(arg0, 2, M2C_FIELD(temp_r4, s32 *, 0x10), 0x10);
        return;
    }
    }
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(arg0), 2, M2C_FIELD(temp_r4, s32 *, 0x10), 0);
}
