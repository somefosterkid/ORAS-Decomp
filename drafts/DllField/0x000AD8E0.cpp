//@flags: fpreg
//! DllField:0x000AD8E0 sub_DllField_000AD8E0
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


extern "C" s32 sub_DllField_00001260(s32, int);
extern "C" s32 sub_DllField_00001280(s32, int);
extern "C" s32 sub_DllField_00001318(s32, s32, f32);
extern "C" f32 sub_DllField_00003C68(s32, int);
extern "C" s32 sub_DllField_00004EC8(...);
extern "C" s32 sub_DllField_0007361C(s32, u8 *, int, int);
extern "C" s32 sub_DllField_000736CC(...);
extern "C" s32 sub_DllField_00073720(...);
extern "C" s32 sub_DllField_00073794(...);
extern "C" s32 sub_DllField_00073838(u8 *, int, int, int);
extern "C" s32 sub_DllField_00073B88(u8 *, int, int);
extern "C" s32 sub_DllField_0007404C(u8 *, s32);
extern "C" s32 sub_DllField_00074630(u8 *, int, int, int);
extern "C" s32 sub_DllField_000AD454(u8 *);
extern "C" s32 sub_DllField_000AD5D8(u8 *, u32 *, s32, s32);















extern s32 data_DllField_000FA954;
extern s32 data_DllField_000FBB10;

static inline void TwinHeld(u8 * temp_r6_2, int kHeld)
{
    int kHeld_s = kHeld;
    sub_DllField_00001318(M2C_FIELD(temp_r6_2, s32 *, 0xA0), kHeld, sub_DllField_00003C68(M2C_FIELD(temp_r6_2, s32 *, 0xA0), kHeld_s) - 2.0f);
}

extern "C" s32 sub_DllField_000AD8E0(u8 *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_3;
    s32 temp_r1;
    u16 temp_r0_4;
    u16 temp_r0_5;
    u16 var_r0;
    u32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
  u8 * arg0_l = arg0;

    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0: goto sw0_0;
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    case 6: goto sw0_6;
    default: goto block_2;
    }
block_2:
    goto block_36;
sw0_0:
    sub_DllField_00073838(M2C_FIELD(arg0_l, u8 **, 0xC), 0xF9, 0, 1);
    *arg1 += 1;
sw0_1:
    if (sub_DllField_00073B88(M2C_FIELD(arg0_l, u8 **, 0xC), 0xF9, 0) != 0) goto block_36;
    goto block_25;
sw0_2:
    sub_DllField_000AD454(arg0_l);
    M2C_FIELD(arg0_l, u16 *, 0x16) = 0U;
    M2C_FIELD(arg0_l, u16 *, 0x18) = 7U;
    goto block_25;
sw0_3:
    temp_r0_2 = M2C_FIELD(arg0_l, u8 **, 0xC);
    temp_r6 = temp_r0_2 + 0x98;
    temp_r0_3 = sub_DllField_00073794(temp_r0_2, &data_DllField_000FA954, 1);
    sub_DllField_00073720(M2C_FIELD(arg0_l, u8 **, 0xC), &data_DllField_000FA954, temp_r6 + 8, temp_r0_3, (s32) M2C_FIELD(arg0_l, u16 *, 0x16), (s32) M2C_FIELD(arg0_l, u16 *, 0x18), 1);
    temp_r0_4 = M2C_FIELD(arg0_l, u16 *, 0x16) + M2C_FIELD(arg0_l, u16 *, 0x18);
    M2C_FIELD(arg0_l, u16 *, 0x16) = temp_r0_4;
    if (temp_r0_4 == 7) goto block_19;
    if (!((u32) (M2C_FIELD(arg0_l, u16 *, 0x18) + temp_r0_4) <= 7U)) {
      var_r0 = 7 - temp_r0_4;
      goto block_18;
    }
    goto block_36;
block_18:
    M2C_FIELD(arg0_l, u16 *, 0x18) = var_r0;
    goto block_36;
block_19:
    sub_DllField_00004EC8(*M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), s32 **, 4), M2C_FIELD(temp_r6, s32 *, 8));
    M2C_FIELD(arg0_l, u16 *, 0x16) = 0U;
    M2C_FIELD(arg0_l, u16 *, 0x18) = 5U;
    goto block_25;
sw0_4:
      sub_DllField_000736CC(M2C_FIELD(arg0_l, u8 **, 0xC), 1, &data_DllField_000FBB10 + (M2C_FIELD(arg0_l, u16 *, 0x16) * 5), M2C_FIELD(arg0_l, u16 *, 0x18));
    temp_r0_5 = M2C_FIELD(arg0_l, u16 *, 0x16) + M2C_FIELD(arg0_l, u16 *, 0x18);
    M2C_FIELD(arg0_l, u16 *, 0x16) = temp_r0_5;
    if (temp_r0_5 == 5) goto block_25;
    if (!((u32) (M2C_FIELD(arg0_l, u16 *, 0x18) + temp_r0_5) <= 5U)) {
      var_r0 = 5 - temp_r0_5;
      goto block_24;
    }
    goto block_36;
block_24:
    goto block_18;
block_25:
    *arg1 += 1;
    goto block_36;
sw0_5:
    sub_DllField_000AD5D8(arg0_l, arg1, arg2, arg3);
    sub_DllField_00001280(M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), s32 *, 0xA0), 1);
    sub_DllField_00074630(M2C_FIELD(arg0_l, u8 **, 0xC), 1, 0, 1);
    if (!(M2C_FIELD(arg0_l, u8 *, 0x14) != 1)) {
      M2C_FIELD(arg0_l, u8 *, 0x14) = 0U;
      goto block_29;
    }
    { u8 * rc = M2C_FIELD(arg0_l, u8 **, 0xC); temp_r6_2 = rc; }
    TwinHeld(temp_r6_2, 0);
block_29:
    *arg1 += 1;
sw0_6:
    if (sub_DllField_00001260(M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), s32 *, 0xA0), 0) == 0) goto block_36;
    sub_DllField_0007361C(M2C_FIELD(arg0_l, s32 *, 0x10), arg0_l + 8, 0xA, 1);
    M2C_FIELD(arg0_l, s8 *, 0x15) = 1;
    *arg1 = 0;
    temp_r1 = M2C_FIELD(arg0_l, s32 *, 0x28);
    if (!(temp_r1 == 5)) {
      goto block_34;
    }
    goto block_35;
block_34:
    sub_DllField_0007404C(arg0_l, temp_r1);
block_35:
    return 1;
block_36:
    return 0;
}
