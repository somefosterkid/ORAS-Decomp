//! 0x004583E0 sub_main_004583E0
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



//! 0x004583E0 sub_main_004583E0
extern "C" u32 sub_main_004583E0(u8 *arg0) {
    u16 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r3;
    u8 *temp_r1_2;
    temp_r1 = M2C_FIELD(arg0, u16 *, 0);
    var_r0 = 0;
    if ((u32) (temp_r1 - 1) > 0x2D0U) {
        goto block_22;
    }
    temp_r1_2 = (u8 *) (((s32) (temp_r1 * 4)) + 0x58AC26);
    temp_r3 = M2C_FIELD((0x58AC26 + ((s32) (temp_r1 * 4))), u8 *, 0);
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
    default:
        goto block_3;
    }
block_3:
    goto block_18;
sw0_0:
sw0_1:
sw0_2:
sw0_3:
    if (!((u32) (M2C_FIELD(arg0, u8 *, 2)) >= (u32) M2C_FIELD(temp_r1_2, u8 *, 1))) {
        var_r0 = (M2C_FIELD(arg0, u8 *, 2)) + M2C_FIELD(temp_r1_2, u16 *, 2);
        goto block_18;
    }
block_12:
    var_r0 = M2C_FIELD(temp_r1_2, u16 *, 2);
    goto block_18;
sw0_4:
    if ((u32) (M2C_FIELD(arg0, u8 *, 2)) >= (u32) M2C_FIELD(temp_r1_2, u8 *, 1)) {
        goto block_12;
    }
    if (!((M2C_FIELD(arg0, u8 *, 2)) == 0)) {
        var_r0_2 = (M2C_FIELD(arg0, u8 *, 2)) + M2C_FIELD(temp_r1_2, u16 *, 2);
        goto block_17;
    }
    goto block_23;
block_17:
    var_r0 = var_r0_2 + 1;
block_18:
    if (!(var_r0 == 0)) {
        if (M2C_FIELD(arg0, u8 *, 4) == 0) {
            goto block_21;
        }
        var_r0 += 0x3F0;
        goto block_22;
    }
block_21:
block_22:
    return var_r0;
block_23:
    if (M2C_FIELD(arg0, u8 *, 3) == 0) {
        goto block_12;
    }
    if (!(M2C_FIELD(arg0, u8 *, 3) != 1)) {
        var_r0_2 = M2C_FIELD(temp_r1_2, u16 *, 2);
        goto block_17;
    }
    goto block_12;
sw0_5:
    if ((u32) M2C_FIELD(arg0, u8 *, 2) >= (u32) M2C_FIELD(temp_r1_2, u8 *, 1)) {
        goto block_12;
    }
    if (!(M2C_FIELD(arg0, u8 *, 2) != 0)) {
        goto block_12;
    }
    if (!(M2C_FIELD(arg0, u8 *, 2) != 1)) {
        var_r0 = M2C_FIELD(temp_r1_2, u16 *, 2) + 1;
        goto block_18;
    }
block_33:
    goto block_12;
}
