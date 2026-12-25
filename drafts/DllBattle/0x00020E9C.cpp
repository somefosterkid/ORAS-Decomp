//@flags: fpreg
//! DllBattle:0x00020E9C sub_DllBattle_00020E9C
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_0007399C(s32);
extern "C" s32 sub_DllBattle_00076270(...);
extern "C" s32 sub_DllBattle_00076DB0(s32);
extern "C" s32 sub_DllBattle_0007A934(s32, int);










extern s32 data_DllBattle_000DB270;

static inline bool HasTypeIn3(u32 v, u32 t) {
    return (v & 0x1F) == t || ((v << 0x16) >> 0x1B) == t || ((v << 0x11) >> 0x1B) == t;
}

extern "C" s32 sub_DllBattle_00020E9C(u8 *arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4) {
  s32 arg1_l = arg1;
    s32 arg4_c = arg4;
    u8 temp_r0;
    s32 var_z;
    s32 var_r0;
    u32 v;
    u8 *p;

    if (!(arg2 < 0x26U)) {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    if (!(!(M2C_FIELD((arg1_l + (arg2 * 4)), s32 *, 0x1C) & 7))) {
      if (arg4_c == 2) goto block_5;
      var_r0 = 1;
      goto block_60;
    }
block_5:
    if (!(arg2 >= 6U)) {
      if (sub_DllBattle_0007399C(arg1_l) == 0) goto block_8;
      if (arg4_c == 0) goto block_64;
    }
block_8:
    p = arg0;
    sub_DllBattle_000718D0();
    sub_DllBattle_00071748(0x42, 0);
    sub_DllBattle_000716F0(p, 0x83);
    if (sub_DllBattle_00071668(0x42) == 0) goto block_18;
    sub_DllBattle_000715CC();
block_10:
    if (arg2 == 5) goto block_24;
    if (arg2 == 4) goto block_37;
    if (arg2 == 3) goto block_43;
    if (arg2 == 0x12) goto block_49;
    if (arg2 == 1) goto block_55;
    if (arg2 == 0xE) goto block_61;
    if (arg2 == 0x10) goto block_63;
    goto block_65;
block_18:
    sub_DllBattle_000715CC();
    temp_r0 = M2C_FIELD(M2C_FIELD(p, u8 **, 0x1C), u8 *, 1);
    if (!(temp_r0 == 1)) {
      var_z = temp_r0 == 6;
      if (temp_r0 == 6) goto block_21;
      goto block_22;
    }
block_21:
    var_z = arg2 == 3;
block_22:
    if (!var_z) goto block_10;
    goto block_64;
block_24:
    v = sub_DllBattle_00076DB0(arg1_l);
    if (HasTypeIn3(v, 8) || HasTypeIn3(v, 3))
      goto block_59;
    goto block_65;
block_37:
    v = sub_DllBattle_00076DB0(arg1_l);
    if (HasTypeIn3(v, 9)) goto block_59;
    goto block_65;
block_43:
    v = sub_DllBattle_00076DB0(arg1_l);
    if (HasTypeIn3(v, 0xE)) goto block_59;
    goto block_65;
block_49:
    v = sub_DllBattle_00076DB0(arg1_l);
    if (HasTypeIn3(v, 0xB)) goto block_59;
    goto block_65;
block_55:
    v = sub_DllBattle_00076DB0(arg1_l);
    if (!HasTypeIn3(v, 0xC)) goto block_65;
block_59:
    var_r0 = 2;
block_60:
    return var_r0;
block_61:
    if (sub_DllBattle_0007399C(arg1_l) != 0) goto block_64;
    goto block_65;
block_63:
    if (sub_DllBattle_00076270((u16)sub_DllBattle_0007A934(arg1_l, 0x10), &data_DllBattle_000DB270, 2) == 0) goto block_65;
block_64:
    return 3;
block_65:
    return 0;
}
