//! DllContest:0x0000FD0C sub_DllContest_0000FD0C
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


extern "C" s32 sub_DllContest_00000208(...);
extern "C" s32 sub_DllContest_00000320(...);
extern "C" s32 sub_DllContest_00000328(...);
extern "C" s32 sub_DllContest_00000330(s32, s32, f32);
extern "C" s32 sub_DllContest_00000360(...);
extern "C" s32 sub_DllContest_000003C8(s32, s32, s32);






extern s32 data_DllContest_00014000;
extern s32 data_DllContest_00014684;
extern s32 data_DllContest_00014800;

extern "C" s32 sub_DllContest_0000FD0C(u8 *arg0) {
    s32 sp0;
    s32 sp24;
    s32 var_r2;
    s32 temp_ge;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_r4;
    u32 var_r5;
    u8 *temp_r7;
    u8 *temp_r8;

    var_r1 = 0;
    if ((temp_r0 = M2C_FIELD(arg0, u32 *, 0x28C)) <= (u32) M2C_FIELD(arg0, u32 *, 0x288)) goto block_24;
    var_r5 = 0;
    M2C_FIELD(arg0, u32 *, 0x28C) = 0U;
    do {
    if (!(M2C_FIELD(arg0, u8 *, 0x264) & M2C_FIELD((((s32 *)((u8 *)&data_DllContest_00014000 + var_r5))), u8 *, 0))) goto block_16;
    temp_r7 = arg0 + (var_r5 * 4);
    if ((s32) M2C_FIELD(temp_r7, s32 *, 0x278) <= 0) goto block_15;
    temp_r8 = arg0 + (var_r5 * 0x64);
    { s32 rc = M2C_FIELD(temp_r8, s32 *, 0x40); var_r0_2 = rc; }
    if (var_r0_2 >= 0x10) goto block_15;
    temp_ge = var_r0_2 >= 0;
    if (!(var_r0_2 >= 0)) {
      var_r0_2 = 0 - var_r0_2;
    }
    sp0 = var_r0_2;
    if (!temp_ge) goto block_14;
    if (!(M2C_FIELD(temp_r8, u8 *, 0x3C) != 0)) {
      s32 rot8[4] = {0x26, 0x36, 0x46, 0x56};
      var_r4 = 0;
      sp24 = M2C_FIELD(&data_DllContest_00014800, s32 *, 0x330);
      s32 rot18[3] = {0x66, 0x76, 0x86};
      do {
      sub_DllContest_00000208(M2C_FIELD(arg0, s32 *, 0x18), (&rot18[0])[var_r5] + var_r4);
      sub_DllContest_00000320(M2C_FIELD(arg0, s32 *, 0x18), (&rot8[0])[var_r5] + var_r4);
      sub_DllContest_00000328(M2C_FIELD(arg0, s32 *, 0x18), (&rot8[0])[var_r5] + var_r4);
      sub_DllContest_00000330(M2C_FIELD(arg0, s32 *, 0x18), (&rot8[0])[var_r5] + var_r4, 0.0f);
      var_r4 += 1;
      } while (var_r4 < 0x10U);
      { u8 *at_1 = &M2C_FIELD(temp_r8, u8 *, 0x3C); *at_1 = 1U; }
    }
    var_r2 = 1;
    var_r1_2 = M2C_FIELD((temp_r8 + (sp0 * 4)), s32 *, 0x44);
block_13:
    sub_DllContest_000003C8(M2C_FIELD(arg0, s32 *, 0x18), var_r1_2, var_r2);
    var_r1 = 1;
    M2C_FIELD(temp_r8, s32 *, 0x40) = (s32) (M2C_FIELD(temp_r8, s32 *, 0x40) + 1);
    { s32 *at_2 = &M2C_FIELD(temp_r7, s32 *, 0x278); *at_2 = (s32) (M2C_FIELD(temp_r7, s32 *, 0x278) - 1); }
    goto block_16;
block_14:
    var_r2 = 0;
    var_r1_2 = M2C_FIELD((temp_r8 + (var_r0_2 * 4)), s32 *, 0x40);
    goto block_13;
block_15:
    M2C_FIELD(temp_r7, s32 *, 0x278) = (s32) M2C_FIELD(temp_r7, s32 *, 0x268);
    { u8 *at_5 = &M2C_FIELD(arg0, u8 *, 0x264); *at_5 = (u8) (M2C_FIELD(arg0, u8 *, 0x264) & ~M2C_FIELD((((s32 *)((u8 *)&data_DllContest_00014000 + var_r5))), u8 *, 0)); }
block_16:
    var_r5 += 1;
    } while (var_r5 < 4U);
    if (!(var_r1 == 0)) {
      sub_DllContest_00000360(M2C_FIELD(((s32 *)((u8 *)(&data_DllContest_00014684) + (M2C_FIELD(arg0, u32 *, 0x2D4) * 4))), s32 *, 0), 0, -1, 0);
      if ((temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x2D4)) >= 6U) goto block_20;
      M2C_FIELD(arg0, u32 *, 0x2D4) = (u32) (temp_r0_2 + 1);
    }
block_20:
    if (!(M2C_FIELD(arg0, u8 *, 0x264) == 0)) {
      var_r0 = 0;
      goto block_23;
    }
    var_r0 = 1;
block_23:
    return var_r0;
block_24:
    M2C_FIELD(arg0, u32 *, 0x28C) = (u32) (temp_r0 + 1);
    return 0;
}
