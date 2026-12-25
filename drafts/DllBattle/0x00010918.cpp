//! DllBattle:0x00010918 sub_DllBattle_00010918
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


extern "C" s32 sub_DllBattle_0004723C(...);
extern "C" s32 sub_DllBattle_000485F0(s32);
extern "C" s32 sub_DllBattle_00078E88(...);
extern "C" s32 sub_DllBattle_0007A520(u8 *, int, int);
extern "C" s32 sub_DllBattle_0007A56C(s32, u8 *);
extern "C" s32 sub_DllBattle_0007B274(s32);






extern "C" s32 sub_DllBattle_00010918(u8 * arg0, u8 * arg2, s32 * arg1) {
    s32 temp_r0;
    s32 var_r0;
    u8 *temp_r0_2;
  s32 * arg1_l = arg1;

    temp_r0 = *arg1_l;
    switch (temp_r0) {
    case 0:
        {
        goto block_5;
        }
        break;
    case 1:
        {
        goto block_10;
        }
        break;
    case 2:
        {
        goto block_12;
        }
        break;
    }
    if (temp_r0 != 3) {
        goto block_15;
    }
    goto block_13;
block_5:
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0);
    if (M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x10), u8 *, 0xB0) == 0) {
        goto block_7;
    }
    var_r0 = 2;
    goto block_8;
block_7:
    goto block_9;
block_8:
    *arg1_l = var_r0;
    goto block_15;
block_9:
    sub_DllBattle_0004723C(M2C_FIELD(arg0, s32 *, 0xC8), sub_DllBattle_00078E88(temp_r0_2, (u8) M2C_FIELD(arg2, s32 *, 0)), (u16) M2C_FIELD(arg2, s32 *, 4));
    var_r0 = *arg1_l + 1;
    goto block_8;
block_10:
    if (sub_DllBattle_000485F0(M2C_FIELD(arg2, s32 *, 0xC8)) != 0) {
        goto block_15;
    }
block_11:
    *arg1_l += 1;
    goto block_15;
block_12:
    sub_DllBattle_0007A520(arg0 + 0x1F8, 1, 0x45);
    sub_DllBattle_0007A56C(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8);
    goto block_11;
block_13:
    if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
        goto block_15;
    }
    return 1;
block_15:
    return 0;
}
