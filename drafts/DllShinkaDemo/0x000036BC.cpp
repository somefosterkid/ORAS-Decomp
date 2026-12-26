//! DllShinkaDemo:0x000036BC sub_DllShinkaDemo_000036BC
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


extern "C" s32 sub_DllShinkaDemo_000003D8(u8 *);
extern "C" s32 sub_DllShinkaDemo_000003E0(s32);
extern "C" s32 sub_DllShinkaDemo_00000528(...);
extern "C" s32 sub_DllShinkaDemo_00000560(u8 *, u32);
extern "C" s32 sub_DllShinkaDemo_000005E0(int, int, int, int);
extern "C" s32 sub_DllShinkaDemo_000007A8(u8 *);






extern s32 data_DllShinkaDemo_00004000;

extern "C" void sub_DllShinkaDemo_000036BC(u8 *arg0, u8 *arg1) {
  u8 * arg1_l = arg1;
  u8 * arg0_l = arg0;
    const u32 zero0 = 0;
    u8 *arg1_s2 = arg1_l;
    u8 *arg0_c2 = arg0_l;
    u8 *arg0_c = arg0_c2;
    u8 *arg1_s = arg1_s2;
    s32 temp_r0_2;
    u32 temp_r3;
    u32 var_r0;
    u32 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r6;
    u8 *temp_r6_c;
    temp_r3 = M2C_FIELD(arg0_c, u32 *, 8);
    temp_r6 = *M2C_FIELD(arg1_l, u8 ***, 8);
    temp_r6_c = temp_r6;
    temp_r0 = M2C_FIELD(temp_r6_c, u8 **, 0x24);
    if (temp_r0 == 0) {
        goto block_2;
    }
    var_r1 = M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0xC), u32 *, 0x2D8);
    goto block_3;
block_2:
    var_r1 = zero0;
block_3:
    switch (temp_r3) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    default:
        goto block_5;
    }
block_5:
    goto block_43;
sw0_0:
    if (temp_r0 == 0) {
        goto block_43;
    }
    if (sub_DllShinkaDemo_000003D8(temp_r0) == 0) {
        goto block_43;
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1_s, u8 ***, 8), u8 **, 0), s32 *, 0x24);
    if (temp_r0_2 == 0) {
        goto block_19;
    }
    sub_DllShinkaDemo_000003E0(temp_r0_2);
block_19:
    M2C_FIELD(arg0_c, u32 *, 8) = (u32) (M2C_FIELD(arg0_c, u32 *, 8) + 1);
    goto block_43;
sw0_1:
    if (var_r1 <= 0xAFU) {
        goto block_22;
    }
    var_r0 = 2;
    u8 const &c0 = 1;
    M2C_FIELD(arg0_c, u8 *, 0x31) = c0;
    goto block_23;
block_22:
    goto block_43;
block_23:
    M2C_FIELD(arg0_c, u32 *, 8) = var_r0;
    goto block_43;
sw0_2:
    if (var_r1 <= 0x17CU) {
        goto block_26;
    }
    u8 const &c1 = zero0;
    M2C_FIELD(arg0_c, u8 *, 0x31) = c1;
    u32 const &c2 = 3U;
    M2C_FIELD(arg0_c, u32 *, 8) = c2;
block_26:
    goto block_43;
sw0_3:
    if (temp_r0 == 0) {
        goto block_43;
    }
    if (sub_DllShinkaDemo_000007A8(temp_r0) != 0) {
        goto block_43;
    }
    temp_r0_3 = M2C_FIELD(temp_r6_c, u8 **, 0x24);
    if (temp_r0_3 == 0) {
        goto block_43;
    }
    if (sub_DllShinkaDemo_000003D8(temp_r0_3) == 0) {
        goto block_43;
    }
    u32 const &c3 = zero0;
    s32 first1 = (s32) M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x20);
    s32 first2 = (s32) M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x24);
    M2C_FIELD(arg0_c, u32 *, 8) = c3;
    M2C_FIELD(arg0_c, s32 *, 0x10) = first1;
    M2C_FIELD(arg0_c, s32 *, 0x14) = first2;
    goto block_43;
sw0_4:
    sub_DllShinkaDemo_000005E0(0, 0, 8, 0);
    goto block_19;
sw0_5:
    if (sub_DllShinkaDemo_00000560(temp_r0, var_r1) == 0) {
        goto block_35;
    }
    var_r0 = M2C_FIELD(arg0_c, u32 *, 8) + 1;
    goto block_36;
block_35:
    goto block_43;
block_36:
    goto block_23;
sw0_6:
    s32 const &c4 = 1;
    { s32 *at_8 = &M2C_FIELD(temp_r6_c, s32 *, 0x2C); *at_8 = c4; }
    goto block_19;
sw0_7:
    if (temp_r0 == 0) {
        goto block_43;
    }
    if (sub_DllShinkaDemo_000003D8(temp_r0) == 0) {
        goto block_43;
    }
    u32 const &c5 = zero0;
    s32 first1_2 = (s32) M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x28);
    s32 first2_2 = (s32) M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x2C);
    M2C_FIELD(arg0_c, u32 *, 8) = c5;
    M2C_FIELD(arg0_c, s32 *, 0x10) = first1_2;
    M2C_FIELD(arg0_c, s32 *, 0x14) = first2_2;
    goto block_43;
sw0_8:
    if (sub_DllShinkaDemo_00000560(temp_r0, var_r1) == 0) {
        goto block_43;
    }
    u32 const &c6 = 3U;
    M2C_FIELD(arg0_c, u32 *, 8) = c6;
block_43:
    if (M2C_FIELD(arg0_c, u8 *, 0x31) == 0) {
        goto block_47;
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), u8 **, 0x24), u8 *, 0x11) != 1) {
        goto block_47;
    }
    if (sub_DllShinkaDemo_00000528(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1_s, u8 ***, 8), u8 **, 4), s32 *, 0xC), 0x20, 0) == 0) {
        goto block_47;
    }
    u8 const &c7 = zero0;
    M2C_FIELD(arg0_c, u8 *, 0x31) = c7;
    M2C_FIELD(arg0_c, u32 *, 8) = 4U;
block_47:
    return;
}
