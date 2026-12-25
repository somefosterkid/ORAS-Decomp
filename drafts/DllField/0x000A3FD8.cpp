//! DllField:0x000A3FD8 sub_DllField_000A3FD8
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000C68(...);
extern "C" s32 sub_DllField_00000C70(s32, Vec3 *);
extern "C" s32 sub_DllField_00001F88(...);
extern "C" s32 sub_DllField_00002180(s32, u8 *, u8 *, f32, f32);
extern "C" s32 sub_DllField_00003F98(s32, int);
extern "C" s32 sub_DllField_000776F4(...);
extern "C" s32 sub_DllField_0008DBE4(u8 *);









extern "C" void sub_DllField_000A3FD8(u8 *arg0, u32 arg1, u8 *arg2) {
    u32 arg1_c = arg1;
    Vec3 sp0;
    s8 var_r0;
    u8 temp_r2;
    u8 temp_r2_2;
    u8 temp_r2_3;

    if (!(arg1_c == 1)) {
      if (arg1_c == 0) goto block_3;
      goto block_4;
    }
block_3:
    goto block_8;
block_4:
    sub_DllField_0008DBE4(arg0);
    if (!(M2C_FIELD(arg0, u8 *, 0x96) == 9)) {
      if (!(M2C_FIELD(arg0, u8 *, 0xAC) & 0xF)) {
        sub_DllField_00001F88(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0xA0);
      }
      M2C_FIELD(arg0, u8 *, 0x96) = 9U;
      M2C_FIELD(arg0, s8 *, 0x97) = 9;
    }
block_8:
    switch (arg1_c) {
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    case 14: goto sw0_14;
    case 21: goto sw0_21;
    case 22: goto sw0_22;
    case 23: goto sw0_23;
    case 24: goto sw0_24;
    case 25: goto sw0_25;
    case 26: goto sw0_26;
    case 28: goto sw0_28;
    case 27: goto sw0_27;
    case 29: goto sw0_29;
    case 30: goto sw0_30;
    case 31: goto sw0_31;
    case 32: goto sw0_32;
    case 33: goto sw0_33;
    case 34: goto sw0_34;
    case 35: goto sw0_35;
    case 36: goto sw0_36;
    default: goto block_10;
    }
block_10:
    goto block_72;
sw0_1:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
    if (!((s32) M2C_FIELD(arg0, s32 *, 0x488) < 8)) {
      if (M2C_FIELD(arg0, u16 *, 0x486) == 0x59) goto block_52;
    }
    sub_DllField_000776F4(arg0, 0x58, 9U);
block_51:
    var_r0 = 0;
    goto block_103;
block_52:
    sub_DllField_000776F4(arg0, 0x5A, 9U);
    goto block_51;
sw0_2:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
    if (!(M2C_FIELD(arg2, u8 *, 0) == 9)) {
      sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
      if (M2C_FIELD(arg0, u8 *, 0x695) == 0) goto block_57;
      sub_DllField_000776F4(arg0, 0x5B, 9U);
      goto block_58;
    }
    sub_DllField_00000330(0, 0, 0);
    goto block_91;
block_57:
    sub_DllField_000776F4(arg0, 0x59, 9U);
block_58:
    var_r0 = 1;
    goto block_103;
sw0_4:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
    M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_91;
    sub_DllField_000776F4(arg0, 0x5A, 9U);
    var_r0 = 3;
    goto block_103;
sw0_5:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
    M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    temp_r2 = M2C_FIELD(arg2, u8 *, 0);
    if (temp_r2 == 9) goto block_91;
    sub_DllField_000776F4(arg0, 0x5C, temp_r2);
    var_r0 = 1;
    goto block_103;
sw0_14:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
    M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x64, 9U);
    var_r0 = 2;
    M2C_FIELD(arg0, s8 *, 0x52) = 0;
    goto block_103;
sw0_21:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 6);
    sub_DllField_000776F4(arg0, 0x58, 9U);
    var_r0 = 6;
    goto block_103;
sw0_22:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 4);
    sub_DllField_000776F4(arg0, 0x58, 9U);
    var_r0 = 7;
    goto block_103;
sw0_23:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 5);
    sub_DllField_000776F4(arg0, 0x58, 9U);
    var_r0 = 8;
    goto block_103;
sw0_24:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 6);
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_81;
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    if (!(M2C_FIELD(arg0, u8 *, 0x695) == 0)) {
      sub_DllField_000776F4(arg0, 0x5B, 9U);
      goto block_71;
    }
    sub_DllField_000776F4(arg0, 0x59, 9U);
block_71:
    M2C_FIELD(arg0, s8 *, 0x14) = 9;
block_72:
    return;
sw0_25:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 4);
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_81;
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    if (!(M2C_FIELD(arg0, u8 *, 0x695) == 0)) {
      sub_DllField_000776F4(arg0, 0x5B, 9U);
      goto block_77;
    }
    sub_DllField_000776F4(arg0, 0x59, 9U);
block_77:
    var_r0 = 0xA;
    goto block_103;
sw0_26:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 5);
    if (!(M2C_FIELD(arg2, u8 *, 0) == 9)) {
      sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
      if (M2C_FIELD(arg0, u8 *, 0x695) == 0) goto block_82;
      sub_DllField_000776F4(arg0, 0x5B, 9U);
      goto block_83;
    }
block_81:
    sub_DllField_00000330(0, 0, 0);
    goto block_96;
block_82:
    sub_DllField_000776F4(arg0, 0x59, 9U);
block_83:
    var_r0 = 0xB;
    goto block_103;
sw0_28:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 6);
    M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    if (!(M2C_FIELD(arg2, u8 *, 0) == 9)) {
      sub_DllField_000776F4(arg0, 0x58, 9U);
      var_r0 = 0xD;
      goto block_103;
  sw0_27:
      sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 6);
      M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
      sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
      sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
      sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
      sub_DllField_000776F4(arg0, 0x64, 9U);
      var_r0 = 0xC;
      goto block_103;
  sw0_29:
      sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 6);
      M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
      sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
      sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
      temp_r2_2 = M2C_FIELD(arg2, u8 *, 0);
      if (temp_r2_2 == 9) goto block_96;
      sub_DllField_000776F4(arg0, 0x5D, temp_r2_2);
      M2C_FIELD(arg0, s8 *, 0x14) = 9;
      return;
  sw0_30:
      sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
      if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_91;
      sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
      sub_DllField_000776F4(arg0, 0x5E, 9U);
      var_r0 = 1;
      goto block_103;
    }
block_91:
    sub_DllField_000776F4(arg0, 0x58, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
    var_r0 = 0;
    goto block_103;
sw0_31:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
    M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    sub_DllField_000776F4(arg0, 0x63, 9U);
    var_r0 = 2;
    M2C_FIELD(arg0, s8 *, 0x52) = 1;
    goto block_103;
sw0_32:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 6);
    sub_DllField_000776F4(arg0, 0x5F, 9U);
    var_r0 = 0xE;
    goto block_103;
sw0_33:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 6);
    if (!(M2C_FIELD(arg2, u8 *, 0) == 9)) {
      sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
      sub_DllField_000776F4(arg0, 0x61, 9U);
      var_r0 = 0xF;
      goto block_103;
    }
block_96:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
    goto block_91;
sw0_34:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 6);
    M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_96;
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x60, 9U);
    var_r0 = 0x10;
    goto block_103;
sw0_35:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
    M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_91;
    sub_DllField_000776F4(arg0, 0x5F, 9U);
    var_r0 = 0x11;
    goto block_103;
sw0_36:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 6);
    M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
    temp_r2_3 = M2C_FIELD(arg2, u8 *, 0);
    if (temp_r2_3 == 9) goto block_104;
    sub_DllField_000776F4(arg0, 0x5D, temp_r2_3);
    var_r0 = 0xF;
block_103:
    M2C_FIELD(arg0, s8 *, 0x14) = var_r0;
    return;
block_104:
    sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
    sub_DllField_000776F4(arg0, 0x58, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    return;
}
