//! DllHologramMail:0x00007B18 sub_DllHologramMail_00007B18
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


extern "C" s32 sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllHologramMail_00000390(s32);
extern "C" s32 sub_DllHologramMail_000003A0(s32, int);
extern "C" s32 sub_DllHologramMail_000003A8(s32, int);
extern "C" s32 sub_DllHologramMail_00000648(s32, int);
extern "C" s32 sub_DllHologramMail_00000AA8(s32);
extern "C" s32 sub_DllHologramMail_00007830(u8 *, int, int);
extern "C" s32 sub_DllHologramMail_00007A34(u8 *, int);








static inline void TwinHeld(u8 * arg0, int kHeld)
{
    int kHeld0 = 0;
    if (!(sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == kHeld0)) {
      sub_DllHologramMail_000003A0(M2C_FIELD(arg0, s32 *, 0x10), kHeld);
      sub_DllHologramMail_000003A8(M2C_FIELD(arg0, s32 *, 0x10), kHeld0);
    }
}

static void sub_DllHologramMail_00007B18_body(u8 *arg0, u32 arg1, s32 k0) {
    s32 var_r6;
    s32 var_r7;
    s32 var_r0;
    u32 temp_r0_2;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x35);
    switch (arg1) {
    case 1: goto sw1_1;
    case 2: goto sw1_2;
    case 3: goto sw1_3;
    case 4: goto sw1_4;
    case 5: goto sw1_5;
    case 6: goto sw1_6;
    case 7: goto sw1_7;
    case 8: goto sw1_8;
    case 9: goto sw1_9;
    case 10: goto sw1_10;
    case 11: goto sw1_11;
    case 12: goto sw1_12;
    case 13: goto sw1_13;
    default: goto block_2;
    }
block_2:
    sub_DllHologramMail_000001F0(0, 0, 0);
    goto block_70;
sw1_1:
    if (!(sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0)) {
      sub_DllHologramMail_000003A0(M2C_FIELD(arg0, s32 *, 0x10), 3);
    }
    const int &k3 = 3;
    TwinHeld(arg0, k3);
    sub_DllHologramMail_00007830(arg0, k3, 0);
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
    sub_DllHologramMail_00000648(M2C_FIELD(arg0, s32 *, 0x10), 1);
    goto block_70;
sw1_2:
    if (!(sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0)) {
      sub_DllHologramMail_000003A0(M2C_FIELD(arg0, s32 *, 0x10), k0);
      sub_DllHologramMail_000003A8(M2C_FIELD(arg0, s32 *, 0x10), 0);
    }
    sub_DllHologramMail_00007830(arg0, k0, 0);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
    M2C_FIELD(arg0, s8 *, 0x34) = 1;
    goto block_70;
sw1_3:
    var_r7 = 5;
    var_r6 = 0;
    if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0) goto block_66;
    goto block_35;
sw1_4:
    var_r7 = 6;
    var_r6 = 0;
    if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0) goto block_66;
    goto block_35;
sw1_5:
    var_r7 = 7;
    var_r6 = 0;
    if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0) goto block_66;
    goto block_35;
sw1_6:
    sub_DllHologramMail_00007A34(arg0, -1);
    var_r7 = 5;
    var_r6 = 0;
    if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0) goto block_66;
    goto block_35;
sw1_7:
    sub_DllHologramMail_00007A34(arg0, 1);
    var_r7 = 5;
    var_r6 = 0;
    if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0) goto block_66;
block_35:
    sub_DllHologramMail_000003A0(M2C_FIELD(arg0, s32 *, 0x10), var_r7);
    sub_DllHologramMail_000003A8(M2C_FIELD(arg0, s32 *, 0x10), var_r6);
    goto block_66;
sw1_8:
    if (!(temp_r0 == 4)) {
      if (temp_r0 == 5) goto block_42;
      var_r7 = 8;
      var_r6 = 1;
      if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0) goto block_66;
      goto block_35;
    }
    var_r7 = 9;
    var_r6 = 1;
    if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) != 0) goto block_35;
    goto block_66;
block_42:
    var_r7 = 0xA;
    var_r6 = 1;
    if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) != 0) goto block_35;
    goto block_66;
sw1_9:
    var_r0 = sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10));
    if (!(var_r0 == 0)) {
      goto block_47;
    }
    goto block_48;
block_47:
    var_r0 = sub_DllHologramMail_00000AA8(M2C_FIELD(arg0, s32 *, 0x10));
block_48:
    temp_r0_2 = var_r0 - 5;
    switch (temp_r0_2) {
    case 0: goto sw2_0;
    case 3: goto sw2_3;
    case 1: goto sw2_1;
    case 4: goto sw2_4;
    case 2: goto sw2_2;
    case 5: goto sw2_5;
    default: goto block_50;
    }
block_50:
    goto block_70;
sw2_0:
sw2_3:
    var_r7 = 0xB;
    var_r6 = 0;
    if (!(sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0)) {
      goto block_35;
  sw2_1:
  sw2_4:
      var_r7 = 0xC;
      var_r6 = 0;
      if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0) goto block_66;
      goto block_35;
  sw2_2:
  sw2_5:
      var_r7 = 0xD;
      var_r6 = 0;
      if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0) goto block_66;
      goto block_35;
  sw1_10:
      if (!(sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) == 0)) {
        if (sub_DllHologramMail_00000AA8(M2C_FIELD(arg0, s32 *, 0x10)) == 4) goto block_70;
      }
      var_r7 = 4;
      var_r6 = 1;
      if (sub_DllHologramMail_00000390(M2C_FIELD(arg0, s32 *, 0x10)) != 0) goto block_35;
    }
block_66:
    sub_DllHologramMail_00007830(arg0, var_r7, var_r6);
    goto block_70;
sw1_11:
    sub_DllHologramMail_00007A34(arg0, -1);
    goto block_70;
sw1_12:
    sub_DllHologramMail_00007A34(arg0, 0);
    goto block_70;
sw1_13:
    sub_DllHologramMail_00007A34(arg0, 1);
block_70:
    M2C_FIELD(arg0, u8 *, 0x35) = (u8) arg1;
    return;
}

extern "C" void sub_DllHologramMail_00007B18(u8 *arg0, u32 arg1) {
    sub_DllHologramMail_00007B18_body(arg0, arg1, 2);
}
