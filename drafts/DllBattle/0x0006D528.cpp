//! DllBattle:0x0006D528 sub_DllBattle_0006D528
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


extern "C" s32 sub_DllBattle_0006AB04(s32, u8 *);
extern "C" s32 sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_000716F0(s32, int);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(s32);






static __forceinline u8 * Value1(s32 arg0_1) { u8 *r = ( u8 * ) ( arg0_1 + 0x437C ); return r; }
static inline void Part__DllBattle_0006D528_body(s32 arg0, u8 *arg1, u8 k0) {
    s32 temp_r0_2;
    u8 *temp_r0;
    if (!(M2C_FIELD(arg1, u16 *, 0x12) == 0)) {
        temp_r0 = Value1(arg0);
        temp_r0_2 = sub_DllBattle_00070FD0(temp_r0);
        u8 * arg1_in = arg1;
sub_DllBattle_000718D0(temp_r0_2);
        sub_DllBattle_0007180C(2, M2C_FIELD(arg1_in, u8 *, 0x19));
        sub_DllBattle_0007180C(0x2F, k0);
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0, 0x9C));
        { s32 *at = &M2C_FIELD(temp_r0, s32 *, 0); *at  = temp_r0_2;
     }}
}
static void sub_DllBattle_0006D528_body(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 k0) {
    s32 temp_r0_2;
    u8 *temp_r0;
    s32 held1 = M2C_FIELD(arg1, s32 *, 0x5C);
    if (held1 & 7) {
        return;
    }
    if (!(arg2 == 0x67)) {
        if (arg3 != 0x52) {
            goto block_5;
        }
    }
    Part__DllBattle_0006D528_body(arg0, arg1, k0);
block_5:;
    if (!(arg2 != 0x7F)) {
        sub_DllBattle_0006AB04(arg0, arg1);
        return;
    }
    return;
}

//! DllBattle:0x0006D528 sub_DllBattle_0006D528
extern "C" void sub_DllBattle_0006D528(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    u8 * arg1_l = arg1;
    s32 arg2_l = arg2;
    
    s32 arg2_c33 = arg2_l;
    sub_DllBattle_0006D528_body(arg0, arg1_l, arg2_c33, arg3, 7);
}
