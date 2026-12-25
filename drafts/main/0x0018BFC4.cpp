//! 0x0018BFC4 sub_main_0018BFC4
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


extern "C" s32 _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0018E900(...);
extern "C" s32 sub_main_0018E964(s32);
extern "C" s32 sub_main_0018EA0C(s32);
extern "C" s32 sub_main_0018EB64(s32);






extern s32 data_00695E14;

//! 0x0018BFC4 sub_main_0018BFC4
extern "C" s32 sub_main_0018BFC4(s32 arg0, s32 arg1, s32 arg2) {
    s32 arg1_c88;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    u8 *temp_r7;
    if (arg2 == 0) {
        return 0;
    }
    temp_r4 = arg0 + 0x44;
    s32 arg4_0 = temp_r4;
    sub_main_00160294(arg4_0);
    arg1_c88 = arg1;
    temp_r7 = (u8 *) (arg0 + (arg1_c88 * 8));
    u8 *temp_r7_s = temp_r7;
    int k7 = 0x34;
    temp_r0 = M2C_FIELD(temp_r7_s, s32 *, k7);
    if (temp_r0 != 0) {
        sub_main_0018EA0C(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(temp_r7_s, s32 *, 0x38);
    if (temp_r0_2 != 0) {
        sub_main_0018EB64(temp_r0_2);
    }
    M2C_FIELD(temp_r7_s, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r7, s32 *, 0x38) = 0;
    s32 a_9 = arg1_c88;
    sub_main_0018E900(&data_00695E14, a_9, 0);
    s32 temp_r4_t45 = (u32)temp_r4;
    s32 temp_r4_t6 = temp_r4_t45;
    s32 temp_r4_t6_t27 = temp_r4_t6;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(temp_r4_t6_t27);
    temp_r4_2 = arg0 + 0x44;
    s32 temp_r4_2_t3 = temp_r4_2;
    sub_main_00160294(temp_r4_2_t3);
    s32 arg2_t91 = arg2;
    M2C_FIELD(temp_r7, s32 *, 0x34) = arg2_t91;
    s32 arg3_0 = arg2;
    sub_main_0018E964(arg3_0);
    sub_main_0018E900(&data_00695E14, arg1_c88, 1);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(temp_r4_2);
    return 1;
}
