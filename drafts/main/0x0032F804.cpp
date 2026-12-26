//@flags: fpregO2
//! 0x0032F804 sub_main_0032F804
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


extern "C" u8 *sub_main_00136570(u8 *, int);
extern "C" u8 *sub_main_001366E8(void);
extern "C" s32 sub_main_0013679C(u8 *, u8 *);
extern "C" s32 sub_main_00300CDC(...);




/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x4, 0x8, 0xc, 0x10, 0x2c, 0x30, 0x34, 0x38, 0x3c, 0x40, 0x44, 0x48, 0x4c], gap at: 0x14. */
static __forceinline void Piece1(u8 *temp_r0_2_c, u8 *temp_r0, s32 val1) { M2C_FIELD ( temp_r0_2_c , s32 * , 0xC ) = ( s32 ) M2C_FIELD ( temp_r0 , s32 * , 0x184 ) ; M2C_FIELD ( temp_r0_2_c , s8 * , 4 ) = val1 ; }
extern "C" void sub_main_0032F804(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg_s0, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg9) {
    s32 sp8;
    s32 spC;
    f32 sp24;
    u8 *sp0;
    f32 temp_s17;
    f32 temp_s18;
    s32 temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_sl;
    sp0 = arg0;
    sp8 = arg2;
    spC = arg3;
    temp_s17 = M2C_FIELD(&arg7, f32 *, 0);
    temp_s18 = M2C_FIELD(&arg7, f32 *, 4);
    temp_r5 = M2C_FIELD(&arg9, s32 *, 0);
    temp_sl = M2C_FIELD(&arg9, u8 **, 4);
    s32 arg5_in = arg5;
    M2C_FIELD(arg0, s16 *, 0x2C2C) = (s16) arg3;
    temp_r0 = sub_main_001366E8();
    sp0 = temp_r0;
    u8 * r_ = sub_main_00136570(temp_r0, 0x19);
    temp_r0_2 = r_;
    temp_r0_2_c = temp_r0_2;
    Piece1(temp_r0_2_c, r_, 0x26);
    M2C_FIELD(temp_r0_2_c, u8 **, 0x10) = (u8 *) (arg0 + 0x114);
    M2C_FIELD((temp_r0_2_c + 0x10), s32 *, 4) = arg1;
    M2C_FIELD(temp_r0_2_c, f32 *, 0x18) = sp24;
    M2C_FIELD(temp_r0_2_c, s16 *, 0x1C) = (s16) arg3;
    sub_main_00300CDC(temp_r0_2_c + 0x1E, arg4, 0x34);
    M2C_FIELD(temp_r0_2_c, s8 *, 0x52) = (s8) arg5_in;
    {
        s8 *at_8 = &M2C_FIELD(temp_r0_2_c, s8 *, 0x53);
        *at_8 = (s8) arg6;
    }
    M2C_FIELD(temp_r0_2_c, f32 *, 0x5C) = arg_s0;
    M2C_FIELD(temp_r0_2_c, f32 *, 0x54) = temp_s17;
    M2C_FIELD((temp_r0_2_c + 0x54), f32 *, 4) = temp_s18;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x60) = (s8) temp_r5;
    M2C_FIELD(temp_r0_2_c, u8 *, 0x61) = (u8) M2C_FIELD(temp_sl, u8 *, 0);
    M2C_FIELD(temp_r0_2_c, u8 *, 0x62) = (u8) M2C_FIELD(temp_sl, u8 *, 1);
    sub_main_0013679C(temp_r0, temp_r0_2_c);
}
