//@flags: fpreg
//! 0x0044F610 sub_main_0044F610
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


extern "C" s32 sub_00126174(s32 a, u16 b, u16 c);
extern "C" s32 sub_main_00115904(s32);
extern "C" s32 sub_main_003A531C(s32, s32, s32, int, s32, int);



extern s32 data_005F4F88;

extern "C" s32 sub_main_0044F610(bool arg0, u16 arg1) {
    s32 kept;
    u8 *temp_r6;
    s32 arg0_c3 = arg0;
    s32 arg0_c2 = arg0_c3;
    s32 arg0_c = arg0_c2;
    s32 temp_r0;
    s32 temp_r5;
    temp_r6 = M2C_FIELD(&data_005F4F88, u8 **, 0x10);
    u32 temp_r6_2;
    u32 temp_r6_2_c;
    u8 *temp_r4;
    s32 arg1_l = arg1;
    temp_r5 = sub_main_00115904(arg1_l);
    arg1 = arg0_c;
    u8 * temp_r6_in = temp_r6;
    temp_r4 = M2C_FIELD(temp_r6_in, u8 **, 0x14);
    s32 temp_r5_in = temp_r5;
    temp_r6_2 = M2C_FIELD(temp_r4, u32 *, 0x10);
    temp_r6_2_c = temp_r6_2;
    temp_r6_2 = temp_r6_2_c;
    if (temp_r6_2 >= 6U) {
        s32 h2 = 0;
        kept = h2;
        s32 h1 = kept;
        sub_00126174((u16)h1, (u8)h1, h1);
    }
    u8 * h4 = temp_r4;
    u8 * h0 = h4;
    temp_r6_2_c = temp_r6_2_c;
    u32 h8 = temp_r6_2_c;
    u32 h3 = h8 * 0x10;
    s32 h5 = M2C_FIELD(h0, s32 *, 0xC);
    u32 h7 = h5 + (h3);
    if (M2C_FIELD((h7), u8 *, 0) != 0) {
        return 1;
    }
    s32 h6 = temp_r5_in;
    temp_r0 = sub_main_003A531C(M2C_FIELD(h0, s32 *, 4), M2C_FIELD(h0, s32 *, 8), arg1, 0xF, h6, -1);
    arg1_l = h6;
    if (temp_r0 != 0) {
        M2C_FIELD(h0, s32 *, 0x14) = arg1_l;
    }
    return temp_r0;
}
