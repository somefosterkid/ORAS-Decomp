//@flags: fpreg
//! DllUSSecretBase:0x00009AA4 sub_DllUSSecretBase_00009AA4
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


extern "C" s32 sub_DllUSSecretBase_000003E8(void);
extern "C" s32 sub_DllUSSecretBase_000004E0(void);
extern "C" s32 sub_DllUSSecretBase_00000508(...);
extern "C" s32 sub_DllUSSecretBase_00000510(...);
extern "C" s32 sub_DllUSSecretBase_00000518(...);
extern "C" s32 sub_DllUSSecretBase_00000520(s32, int, int, int, int);
extern "C" s32 sub_DllUSSecretBase_00000528(...);
extern "C" s32 sub_DllUSSecretBase_00000530(s32, u8 *);
extern "C" s32 sub_DllUSSecretBase_00000538(...);









extern s32 data_DllUSSecretBase_00011000;
extern s32 data_DllUSSecretBase_00011020;
extern s32 data_DllUSSecretBase_0001139C;
extern s32 data_DllUSSecretBase_00019C84;

extern "C" void sub_DllUSSecretBase_00009AA4(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *arg0_s = arg0;
    s32 *sp8;
    s32 sp10[4];
    if (!(M2C_FIELD(((s32 *)((u8 *)(&data_DllUSSecretBase_00019C84) - 0x4C)), s32 *, 0) & 1) && (sub_DllUSSecretBase_00000508((s32 *)((u8 *)(&data_DllUSSecretBase_00019C84) - 0x4C)) != 0)) {
        M2C_FIELD(&data_DllUSSecretBase_00019C84, s32 *, 8) = 0x2B;
        sub_DllUSSecretBase_00000510((s32 *)((u8 *)(&data_DllUSSecretBase_00019C84) - 0x4C));
    }
    sp10[3] = 8;
    sp10[2] = 0;
    sp10[0] = -1;
    sp10[1] = 1;
    M2C_FIELD(&sp8, s32 **, 0) = &data_DllUSSecretBase_0001139C;
    M2C_FIELD(&sp8, s32 *, 4) = 1;
    sub_DllUSSecretBase_00000518(arg0, arg1, arg2, 1, &data_DllUSSecretBase_00019C84, 2);
    {
        int k0 = 0;
        sub_DllUSSecretBase_00000520(M2C_FIELD(arg0_s, s32 *, 0x5C), 0, k0, 1, 1);
    }
    s32 first1 = M2C_FIELD(&data_DllUSSecretBase_00011000, s32 *, 0x28);
    s32 first2 = M2C_FIELD(&data_DllUSSecretBase_00011000, s32 *, 0x2C);
    sp10[0] = first1;
    sp10[1] = first2;
    sub_DllUSSecretBase_000003E8();
    s32 e4 = sub_DllUSSecretBase_000004E0();
    s32 e4_in = e4;
    sub_DllUSSecretBase_00000528(M2C_FIELD(arg0_s, s32 *, 0x5C), e4_in, 0, &sp10[0], arg1, 0);
    sub_DllUSSecretBase_00000530(M2C_FIELD(arg0_s, s32 *, 0x5C), arg0_s + 0x78);
    sub_DllUSSecretBase_00000538(M2C_FIELD(arg0_s, s32 *, 0x5C), M2C_FIELD((arg0_s + 0x5C), s32 *, 0x28), 0, 0, &data_DllUSSecretBase_00011020, arg1, 0);
}
