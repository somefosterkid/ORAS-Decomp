//! DllSangoStaffroll:0x00001720 sub_DllSangoStaffroll_00001720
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


extern "C" s32 sub_DllSangoStaffroll_000001D0(s32);
extern "C" s32 sub_DllSangoStaffroll_00000288(s32);
extern "C" s32 sub_DllSangoStaffroll_00000370(u8);
extern "C" s32 sub_DllSangoStaffroll_00000380(s32);
extern "C" s32 sub_DllSangoStaffroll_00000388(s32);
extern "C" s32 sub_DllSangoStaffroll_00000390(void);






static inline void SetFlag(u8 *p, bool v) { p[0x59] = v; }
static inline void SetStep(u8 *p, s32 v) { M2C_FIELD(p, s32 *, 0x60) = v; }
static inline void Count(u8 *p) { M2C_FIELD(p, s32 *, 0x5C)++; }
extern "C" void sub_DllSangoStaffroll_00001720(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    u8 temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_c;

temp_r0 = sub_DllSangoStaffroll_00000390();
    if (temp_r0 == 0) {
        goto block_2;
    }
    if (sub_DllSangoStaffroll_000001D0(temp_r0) < 0x176730) {
        goto block_3;
    }
block_2:
    SetFlag(M2C_FIELD(arg0, u8 **, 0x90), false);
    goto block_4;
block_3:
    if (M2C_FIELD(arg0, u8 *, 0x98) == 0) {
        goto block_20;
    }
block_4:
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        goto block_6;
    }
    { u8 * c28_0 = M2C_FIELD(arg0, u8 **, 0x50); sub_DllSangoStaffroll_00000380(M2C_FIELD(c28_0, s32 *, 0x14)); }
    M2C_FIELD(arg0, s8 *, 0x54) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + 1);
block_6:
    if (M2C_FIELD(arg0, u8 *, 0x99) != 0) {
        goto block_18;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x98);
    if (temp_r0_2 == 0) {
        goto block_18;
    }
    temp_r0_3 = sub_DllSangoStaffroll_00000370(temp_r0_2);
    if (temp_r0_3 == 0) {
        goto block_18;
    }
    if (sub_DllSangoStaffroll_00000388(temp_r0_3) != 0) {
        goto block_18;
    }
    u8 const &c0 = 1U; M2C_FIELD(arg0, u8 *, 0x99) = c0;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r5_c = temp_r5;
    temp_r0_4 = M2C_FIELD(temp_r5_c, s32 *, 0x98);
    if (temp_r0_4 == 0) {
        goto block_13;
    }
    if (temp_r0_4 == 4) {
        goto block_16;
    }
    goto block_18;
block_13:
    temp_r0_5 = M2C_FIELD(temp_r5_c, s32 *, 0x14);
    if (temp_r0_5 == 0) {
        goto block_18;
    }
    if (sub_DllSangoStaffroll_00000288(temp_r0_5) == 0) {
        goto block_18;
    }
block_15:
    M2C_FIELD(temp_r5_c, s32 *, 0x98) = 1;
    goto block_18;
block_16:
    temp_r0_6 = M2C_FIELD(temp_r5_c, s32 *, 0x14);
    if (temp_r0_6 == 0) {
        goto block_18;
    }
    if (sub_DllSangoStaffroll_00000288(temp_r0_6) != 0) {
        goto block_15;
    }
block_18:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 *, 0x28) == 0) {
        goto block_20;
    }
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    Count(arg0);
    M2C_FIELD(arg0, s32 *, 0x60) = false;
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
block_20:
    return;
}
