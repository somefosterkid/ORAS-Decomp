//! DllContestPhoto:0x00000F1C sub_DllContestPhoto_00000F1C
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" void *sub_DllContestPhoto_000003D0(u8 *);
extern "C" s32 sub_DllContestPhoto_000003E0(void);
extern "C" void *sub_DllContestPhoto_000003E8(void);
extern "C" s32 sub_DllContestPhoto_00000408(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllContestPhoto_000004A0(s32, int);
extern "C" s32 sub_DllContestPhoto_000004A8(...);
extern "C" s32 sub_DllContestPhoto_000004B0(...);
extern "C" s32 sub_DllContestPhoto_000004B8(...);
extern "C" s32 sub_DllContestPhoto_000004C0(void);
extern "C" s32 sub_DllContestPhoto_000004C8(void);
extern "C" s32 sub_DllContestPhoto_00000500(s32);
extern "C" s32 sub_DllContestPhoto_00000508(void);
extern "C" s32 sub_DllContestPhoto_00000510(void);
extern "C" s32 sub_DllContestPhoto_00000518(s32);
extern "C" s32 sub_DllContestPhoto_00000520(s32);
extern "C" s32 sub_DllContestPhoto_00000528(void);
extern "C" s32 sub_DllContestPhoto_00000530(int, int, int, s32);
extern "C" s32 sub_DllContestPhoto_00000538(int, int);
extern "C" s32 sub_DllContestPhoto_00000540(void* dev, u32 i);
extern "C" s32 sub_DllContestPhoto_00000548(...);
extern "C" s32 sub_DllContestPhoto_00000550(s32, int, int);
extern "C" s32 sub_DllContestPhoto_00000558(s32);
extern "C" s32 sub_DllContestPhoto_00000560(void);

static inline void sub_DllContestPhoto_00000F1C_setup(u8 *self, s32 v) {
    s32 r;
    sub_DllContestPhoto_00000408(sub_DllContestPhoto_000003D0(self), 0, 0, 1);
    sub_DllContestPhoto_000004A0(M2C_FIELD(self, s32 *, 0x80), 2);
    sub_DllContestPhoto_000004A0(M2C_FIELD(self, s32 *, 0x80), 0);
    sub_DllContestPhoto_000004A0(M2C_FIELD(self, s32 *, 0x80), 1);
    r = sub_DllContestPhoto_000004A8(sub_DllContestPhoto_000003D0(self), 1);
    sub_DllContestPhoto_000004B0(sub_DllContestPhoto_000003D0(self), r, v);
    sub_DllContestPhoto_000004B8(sub_DllContestPhoto_000003D0(self), r);
}

extern "C" void sub_DllContestPhoto_00000F1C(u8 *arg0) {
    s32 (***temp_r0_5)();
    s32 (***temp_r0_6)();
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r6_2;
    s32 temp_r5_3;
    s32 var_r5;
    s8 temp_r0;
    s8 temp_r0_2;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s8 *, 0x7C);
    var_r5 = 0;
    if (!(temp_r0 == 0)) {
      if (temp_r0 == 7) goto block_3;
      goto block_4;
    }
block_3:
    var_r5 = sub_DllContestPhoto_00000500(M2C_FIELD(arg0, s32 *, 0x84));
block_4:
    sub_DllContestPhoto_000003D0(arg0);
    sub_DllContestPhoto_00000508();
    sub_DllContestPhoto_000003D0(arg0);
    sub_DllContestPhoto_00000510();
    sub_DllContestPhoto_00000518(M2C_FIELD(arg0, s32 *, 0x88));
    temp_r0_2 = M2C_FIELD(arg0, s8 *, 0x7C);
    switch (temp_r0_2) {
    case 0: goto sw0_0;
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    case 6: goto sw0_6;
    case 7: goto sw0_7;
    case 8: goto sw0_8;
    case 9: goto sw0_9;
    default: goto block_6;
    }
block_6:
    return;
sw0_0:
    if (!(var_r5 == 7)) {
      if (var_r5 != 8) goto block_6;
      goto block_43;
    }
    temp_r0_3 = sub_DllContestPhoto_00000520(M2C_FIELD(arg0, s32 *, 0x84));
    if (!(temp_r0_3 != 0)) {
      var_r0 = 1;
      goto block_36;
    }
    if (temp_r0_3 != 1) goto block_6;
    goto block_43;
sw0_1:
    sub_DllContestPhoto_00000F1C_setup(arg0, 5);
    sub_DllContestPhoto_000003D0(arg0);
    sub_DllContestPhoto_000004C0();
    sub_DllContestPhoto_000004C8();
    var_r0 = (u8) M2C_FIELD(arg0, s8 *, 0x7C) + 1;
    goto block_36;
sw0_2:
    sub_DllContestPhoto_000003D0(arg0);
    temp_r0_4 = sub_DllContestPhoto_00000528();
    if (!(temp_r0_4 == 0)) {
      if (temp_r0_4 == 4) goto block_28;
      goto block_6;
    }
block_28:
    var_r0 = (u8) M2C_FIELD(arg0, s8 *, 0x7C) + 1;
    goto block_36;
sw0_3:
    temp_r0_5 = M2C_FIELD(arg0, s32 (****)(), 0x90);
    if (temp_r0_5 == 0) goto block_28;
    M2C_FIELD(*temp_r0_5, s32 (**)(...), 0)(temp_r0_5);
    goto block_28;
sw0_4:
    temp_r0_6 = M2C_FIELD(arg0, s32 (****)(), 0x90);
    if (temp_r0_6 == 0) goto block_43;
    if (M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6) == 0) goto block_6;
    temp_r0_7 = M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(), 0x90), s32 (**)(...), 8)(M2C_FIELD(arg0, s32 (****)(), 0x90));
    if (!(temp_r0_7 >= 0)) {
      var_r0 = 5;
      goto block_36;
    }
    sub_DllContestPhoto_00000F1C_setup(arg0, temp_r0_7);
    var_r0 = 8;
block_36:
    M2C_FIELD(arg0, s8 *, 0x7C) = var_r0;
    return;
sw0_5:
    sub_DllContestPhoto_00000F1C_setup(arg0, 3);
    sub_DllContestPhoto_000003D0(arg0);
    sub_DllContestPhoto_000004C0();
    sub_DllContestPhoto_000004C8();
    sub_DllContestPhoto_00000530(0x60023, 0, -1, 0);
    var_r0 = (u8) M2C_FIELD(arg0, s8 *, 0x7C) + 1;
    goto block_36;
sw0_6:
    if (sub_DllContestPhoto_00000538(0x60023, -1) != 0) goto block_43;
    return;
sw0_7:
    if (var_r5 == 7) goto block_43;
    if (var_r5 == 8) goto block_43;
    goto block_6;
block_43:
    var_r0 = 9;
    goto block_36;
sw0_8:
    sub_DllContestPhoto_000003E0();
    temp_r6_2 = sub_DllContestPhoto_00000540(sub_DllContestPhoto_000003E8(), 0);
    sub_DllContestPhoto_000003E0();
    temp_r5_3 = sub_DllContestPhoto_00000548(sub_DllContestPhoto_000003E8(), 0);
    sub_DllContestPhoto_000003D0(arg0);
    temp_r0_8 = sub_DllContestPhoto_00000528();
    if (!(temp_r0_8 == 0)) {
      if (temp_r0_8 == 4) goto block_47;
      goto block_6;
    }
block_47:
    if (!(sub_DllContestPhoto_00000550(temp_r6_2, 0x10, 0) != 0)) {
      if (sub_DllContestPhoto_00000550(temp_r6_2, 0x20, 0) != 0) goto block_50;
      if (sub_DllContestPhoto_00000558(temp_r5_3) == 0) goto block_6;
    }
block_50:
    M2C_FIELD(arg0, s8 *, 0x7C) = 9;
    return;
sw0_9:
    sub_DllContestPhoto_000003D0(arg0);
    if (!(sub_DllContestPhoto_00000560() == 0)) {
      M2C_FIELD(arg0, s8 *, 0x8C) = 1;
    }
    return;
}
