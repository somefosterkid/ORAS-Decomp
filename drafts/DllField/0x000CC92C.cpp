//@flags: fpreg
//! DllField:0x000CC92C sub_DllField_000CC92C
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


extern "C" s32 sub_DllField_00003B18(u32 v);
extern "C" s32 sub_DllField_000057A8(s32, int);
extern "C" s32 sub_DllField_0006AA48(u8 *, int);
extern "C" s32 sub_DllField_0006ACF0(u8 *, int, int);
extern "C" s32 sub_DllField_0006C9AC(u8 *);
extern "C" s32 sub_DllField_0006D1EC(...);
extern "C" s32 sub_DllField_00074630(u8 *, int, int, int);
extern "C" s32 sub_DllField_000D1C74(u8 *);
extern "C" s32 sub_DllField_000D2328(u8 *);









extern s32 data_DllField_000FAB48;

static __forceinline void Reset(u8 *self)
{
    const s32 on = 1;
    for (u32 i = 0; i < 4; i++) {
        sub_DllField_0006D1EC(self, M2C_FIELD(self, s32 *, 0x74), (&data_DllField_000FAB48)[i], on);
    }
    M2C_FIELD(self, u8 *, 0x9C) = on;
}
extern "C" u8 sub_DllField_000CC92C(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    u32 var_r4;
    u8 var_r0;
    u8 *temp_r5;
    u8 *temp_r5_2;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x4C);
    if (M2C_FIELD(arg0, u8 *, 0x9D) == 0) {
        sub_DllField_00003B18(M2C_FIELD(temp_r5, s32 *, 0xC0));
        sub_DllField_00003B18(M2C_FIELD(temp_r5, s32 *, 0x1C0));
        M2C_FIELD(temp_r5, s32 *, 0x108) = 0;
    }
    { s32 rc = M2C_FIELD(temp_r5, s32 *, 0x110); temp_r0 = rc; }
    switch (temp_r0) {
    case 0:
        {
            goto block_7;
        }
        break;
    case 1:
        {
            goto block_9;
        }
        break;
    case 2:
        {
            goto block_10;
        }
        break;
    }
    if (temp_r0 == 3) {
        goto block_12;
block_7:
        if (!(M2C_FIELD(temp_r5, s32 *, 0x108) & 1)) {
            goto block_15;
block_9:
            sub_DllField_000D1C74(temp_r5);
            goto block_15;
block_10:
            if (!(M2C_FIELD(temp_r5, s32 *, 0x108) & 0x10)) {
                goto block_15;
            }
            sub_DllField_0006ACF0(temp_r5, 0, 0);
            goto block_14;
block_12:
            if (!(M2C_FIELD(temp_r5, s32 *, 0x108) & 0x200)) {
                goto block_15;
            }
            sub_DllField_0006AA48(temp_r5, 0);
        }
block_14:
        M2C_FIELD(temp_r5, s32 *, 0x110) = 1;
    }
block_15:
    M2C_FIELD(temp_r5, s32 *, 0x108) = 0;
    if (sub_DllField_0006C9AC(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        u8 * arg0_in = arg0;
        var_r0 = M2C_FIELD(arg0_in, u8 *, 0xCC);
block_17:
        return var_r0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r0_2 & 0x40) {
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x4C);
        sub_DllField_00074630(temp_r5_2, 0, 0x6C, 1);
        sub_DllField_000057A8(M2C_FIELD(temp_r5_2, s32 *, 0xF8), 1);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        return 0x38U;
    }
    if (temp_r0_2 & 0x80) {
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        sub_DllField_000D2328(M2C_FIELD(arg0, u8 **, 0x4C));
        Reset(arg0);
        return 0x28U;
    }
    if (!(temp_r0_2 & 0x800)) {
        var_r0 = 0x27;
        goto block_17;
    }
block_26:
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    return 0x38U;
}
