//@flags: O2
//! DllBattle:0x000CF3A0 sub_DllBattle_000CF3A0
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

extern s32 data_DllBattle_001092B0;

extern "C" s32 sub_DllBattle_000CF3A0(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r6;
    s32 temp_r8;
    s32 temp_r8_c;
    u8 temp_r1;
    u8 temp_r4;
    u8 temp_r6_2;
    u8 *temp_r4_2;
    u8 *temp_r6_3;
    u8 *var_r0;
    u8 *var_r4;
    temp_r4 = M2C_FIELD(arg1, u8 *, 0x3B);
    var_r0 = 0;
    if (temp_r4 == 0x1F) {
        goto block_6;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 8);
    if ((u32) temp_r4 < 0x18U) {
        goto block_3;
    }
    sub_DllBattle_000003A8(0, 0, 0);
block_3:
    temp_r4_2 = (u8 *) (temp_r6 + (temp_r4 * 4));
    if (M2C_FIELD(temp_r4_2, u8 **, 0x84) != 0) {
        goto block_5;
    }
    sub_DllBattle_000003A8(0, 0, 0);
block_5:
    var_r0 = M2C_FIELD(temp_r4_2, u8 **, 0x84);
block_6:
    temp_r1 = M2C_FIELD(arg1, u8 *, 0x10);
    if (temp_r1 == 4) {
        goto block_9;
    }
    if (temp_r1 == 5) {
        goto block_12;
    }
    goto block_17;
block_9:
    if (var_r0 == 0) {
        goto block_17;
    }
    if (!(M2C_FIELD(var_r0, s32 *, 0x5C) & 7)) {
        goto block_17;
    }
    goto block_28;
block_12:
    if (arg2 == 0xB8) {
        goto block_17;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x290) != 0) {
        goto block_28;
    }
    if (var_r0 == 0) {
        goto block_17;
    }
    if (M2C_FIELD(var_r0, s32 *, 0x68) & 7) {
        goto block_28;
    }
    if (M2C_FIELD(var_r0, u8 *, 0x167) & 2) {
        goto block_28;
    }
block_17:
    var_r4 = M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x60);
    if (var_r4 == 0) {
        goto block_30;
    }
loop_18:
    if (M2C_FIELD(var_r4, s32 (**)(u8 *, u8 *, u8, s32, s32, s32), 0xC) == 0) {
        goto block_29;
    }
    if (M2C_FIELD(var_r4, u8 *, 0x10) != 4) {
        goto block_26;
    }
    temp_r6_2 = M2C_FIELD(var_r4, u8 *, 0x3B);
    temp_r8 = M2C_FIELD(arg0, s32 *, 8);
    temp_r8_c = temp_r8;
    if ((u32) temp_r6_2 < 0x18U) {
        goto block_22;
    }
    sub_DllBattle_000003A8(0, 0, 0);
block_22:
    temp_r6_3 = (u8 *) (temp_r8_c + (temp_r6_2 * 4));
    if (M2C_FIELD(temp_r6_3, u8 **, 0x84) != 0) {
        goto block_24;
    }
    sub_DllBattle_000003A8(0, 0, 0);
block_24:
    if (M2C_FIELD(temp_r6_3, u8 **, 0x84) == 0) {
        goto block_26;
    }
    if (M2C_FIELD(M2C_FIELD(temp_r6_3, u8 **, 0x84), s32 *, 0x5C) & 7) {
        goto block_29;
    }
block_26:
    if (M2C_FIELD(var_r4, s32 *, 0x18) & 0x40000000) {
        goto block_29;
    }
    if (M2C_FIELD(var_r4, s32 (**)(u8 *, u8 *, u8, s32, s32, s32), 0xC)(var_r4, arg0, M2C_FIELD(arg1, u8 *, 0x10), arg2, (s32) M2C_FIELD(arg1, u16 *, 0x38), (s32) M2C_FIELD(arg1, u8 *, 0x3A)) == 0) {
        goto block_29;
    }
block_28:
    return 1;
block_29:
    var_r4 = M2C_FIELD(var_r4, u8 **, 4);
    if (var_r4 != 0) {
        goto loop_18;
    }
block_30:
    return 0;
}
