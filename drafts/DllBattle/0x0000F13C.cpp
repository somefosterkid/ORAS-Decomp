//! DllBattle:0x0000F13C sub_DllBattle_0000F13C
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


extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" s32 sub_DllBattle_000471B4(s32, u8 *);
extern "C" s32 sub_DllBattle_000472F4(s32, u8);
extern "C" s32 sub_DllBattle_00047DB4(s32);
extern "C" s32 sub_DllBattle_00078F30(s32, int, int, int);
extern "C" s32 sub_DllBattle_00078FBC(s32, int);






extern "C" s32 sub_DllBattle_0000F13C(u8 *arg0, u32 *arg1) {
    u8 sp0;
    s32 temp_r0_2;
    s32 var_z;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 var_r0;
    u8 var_r6;

    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0: goto sw0_0;
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 4: goto sw0_4;
    default: goto block_2;
    }
block_2:
    goto block_38;
sw0_0:
    sub_DllBattle_000472F4(M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, u8 *, 0xCC));
    if (!(M2C_FIELD(arg0, u16 *, 0xB4) == 0)) {
      sub_DllBattle_00078F30(M2C_FIELD(arg0, s32 *, 0xC8), 1, 1, 1);
      M2C_FIELD(arg0, u8 *, 0x96) = 0U;
    }
    var_r0 = *arg1 + 1;
    goto block_34;
sw0_1:
    if (M2C_FIELD(arg0, u16 *, 0xB4) == 0) goto block_18;
    if (M2C_FIELD(arg0, u8 *, 0x96) == 0) goto block_14;
block_13:
    sub_DllBattle_00047DB4(M2C_FIELD(arg0, s32 *, 0xC8));
    var_r0 = 2;
    goto block_34;
block_14:
    temp_r0_2 = sub_DllBattle_00078FBC(M2C_FIELD(arg0, s32 *, 0xC8), 1);
    var_z = temp_r0_2 == 0;
    if (!(temp_r0_2 != 0)) {
      var_z = M2C_FIELD(arg0, u8 *, 0x96) == 0;
      goto block_17;
    }
    M2C_FIELD(arg0, u8 *, 0x96) = 1U;
block_17:
    if (!var_z) goto block_13;
block_18:
    if (sub_DllBattle_000471B4(M2C_FIELD(arg0, s32 *, 0xC8), &sp0) == 0) goto block_38;
    var_r0 = 3;
    M2C_FIELD(arg0, u8 *, 0xCC) = sp0;
    goto block_34;
sw0_2:
    var_r6 = M2C_FIELD(arg0, u8 *, 0xCC);
    temp_r0_3 = sub_DllBattle_000003E0(arg0 + 0x58, 0x64);
    if (!(var_r6 == 0)) {
      if (var_r6 == 1) goto block_30;
      if (var_r6 == 2) goto block_28;
      if (temp_r0_3 < 0x32U) goto block_29;
      goto block_31;
    }
    if (temp_r0_3 < 0x1EU) goto block_31;
    if (temp_r0_3 < 0x3CU) goto block_29;
    goto block_33;
block_28:
    if (temp_r0_3 >= 0x28U) goto block_32;
block_29:
    var_r6 = 1;
    goto block_33;
block_30:
    if (temp_r0_3 >= 0x28U) goto block_32;
block_31:
    var_r6 = 2;
    goto block_33;
block_32:
    var_r6 = 0;
block_33:
    M2C_FIELD(arg0, u8 *, 0xCC) = var_r6;
    var_r0 = *arg1 + 1;
block_34:
    *arg1 = var_r0;
    goto block_38;
sw0_3:
    if (!(M2C_FIELD(arg0, u16 *, 0xB4) == 0)) {
      sub_DllBattle_00078F30(M2C_FIELD(arg0, s32 *, 0xC8), 1, 0, 0);
    }
    *arg1 += 1;
block_38:
    return 0;
sw0_4:
    M2C_FIELD(arg0, u8 **, 0xA8) = (u8 *) (arg0 + 0xCC);
    M2C_FIELD((arg0 + 0xA8), s32 *, 4) = 1;
    return 1;
}
