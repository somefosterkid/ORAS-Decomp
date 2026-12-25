//@flags: fpreg
//! DllField:0x000095C4 sub_DllField_000095C4
#include "types.h"
#include "Unk_Rec16_0016BE00.h"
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


extern "C" Unk_Rec16_0016BE00 sub_DllField_000005A0(s32);
extern "C" s32 sub_DllField_000005B0(s32);
extern "C" s32 sub_DllField_000005C0(s32);
extern "C" u8 sub_DllField_000005D8(s32);
extern "C" s32 sub_DllField_000005F0(s32);
extern "C" s32 sub_DllField_00000618(s32);
extern "C" s32 sub_DllField_00000620(s32);
extern "C" s32 sub_DllField_00000628(s32);
extern "C" s32 sub_DllField_00000630(s32);
extern "C" s32 sub_DllField_00008F54(u8 *, s32, s32);
extern "C" s32 sub_DllField_0000B7D4(s32, Unk_Rec16_0016BE00 *, s32, s32);
extern "C" s32 sub_DllField_0000B950(...);
extern "C" s32 sub_DllField_0000CC6C(...);
extern "C" s32 sub_DllField_0000E0D4(u8 *, Unk_Rec16_0016BE00 *, u8 *);
extern "C" s32 sub_DllField_0000E1AC(u8 *, s32, int);
extern "C" s32 sub_DllField_00093014(s32, Unk_Rec16_0016BE00 *, s32, s32, s32);
extern "C" s32 sub_DllField_000930BC(s32, Unk_Rec16_0016BE00 *);
extern "C" s32 sub_DllField_00093204(s32, Unk_Rec16_0016BE00 *);


















extern "C" void sub_DllField_000095C4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 spC;
    Unk_Rec16_0016BE00 sp10;
    Unk_Rec16_0016BE00 sp18;
    Unk_Rec16_0016BE00 sp20;
    Unk_Rec16_0016BE00 sp30;
    Unk_Rec16_0016BE00 sp40;
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_sl;
    s32 temp_sl_c;
    s32 var_r0;
    s32 var_r6;
    s32 var_r6_2;
    u8 *temp_r0_2;
  s32 arg4_l = arg4;

    spC = sub_DllField_000005D8(arg2);
    var_r6 = 0;
    if (!(arg4_l == 0)) {
      if (sub_DllField_000005B0(arg2) == 0) goto block_8;
      sub_DllField_0000E1AC(M2C_FIELD(arg0, u8 **, 4), arg2, 1);
      temp_r0 = sub_DllField_000005C0(arg2);
      if (!(temp_r0 != 3)) {
        var_r6 = 1;
        goto block_8;
      }
      if (temp_r0 == 0x16) goto block_12;
      if (!(temp_r0 == 0xC)) {
        var_r6 = 0;
        goto block_8;
      }
      goto block_13;
    }
block_8:
    if (!(arg1 == 0)) {
      temp_sl = sub_DllField_000005F0(arg2);
      temp_sl_c = temp_sl;
      temp_r8 = sub_DllField_000005B0(arg2);
      sp20 = sub_DllField_000005A0(arg2);
      sp10 = sp20;
      if (sub_DllField_0000B7D4(arg1, &sp10, temp_r8, temp_sl_c) != 0) goto block_33;
    }
    sp10 = sub_DllField_000005A0(arg2);
    sp30 = sp10;
    temp_r8_2 = sub_DllField_0000E0D4(M2C_FIELD(arg0, u8 **, 4), &sp30, &spC);
    if (var_r6 != 0) goto block_19;
    goto block_15;
block_12:
    var_r0 = sub_DllField_00000618(arg2);
    goto block_14;
block_13:
    var_r0 = sub_DllField_00000620(arg2);
block_14:
    var_r6 = var_r0;
    goto block_8;
block_15:
    if (!(temp_r8_2 == 0)) {
      if (sub_DllField_000005D8(arg2) != spC) goto block_19;
      if (arg1 == 0) goto block_33;
      temp_r6 = sub_DllField_000005B0(arg2);
      sub_DllField_0000CC6C(arg1, arg3 + 8, sub_DllField_000005F0(arg2), temp_r6);
      temp_r6_2 = sub_DllField_00000628(arg2);
      sub_DllField_0000B950(arg1, arg3 + 8, sub_DllField_000005F0(arg2), temp_r6_2);
      goto block_32;
    }
block_19:
    if (!(sub_DllField_000005C0(arg2) != 3)) {
      goto block_22;
    }
    goto block_23;
block_22:
    sub_DllField_00000630(arg2);
block_23:
    var_r6_2 = 0;
    if (temp_r8_2 == 0) goto block_30;
    sp40 = sub_DllField_000005A0(arg2);
    var_r6_2 = 0;
    sp18 = sp40;
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 4);
    if ((u32) spC >= 3U) goto block_30;
    if (!(M2C_FIELD(temp_r0_2, u8 *, 0x78) == 0)) {
      if (M2C_FIELD(temp_r0_2, u8 *, 0x79) == spC) goto block_28;
      goto block_30;
    }
block_28:
    temp_r7 = M2C_FIELD((temp_r0_2 + (spC * 4)), s32 *, 0x84);
    if (!(temp_r7 == 0)) {
      var_r6_2 = sub_DllField_00093204(temp_r7, &sp18);
      sub_DllField_000930BC(temp_r7, &sp18);
    }
block_30:
    if (arg1 == 0) goto block_33;
    temp_r8_3 = sub_DllField_000005B0(arg2);
    temp_r7_2 = sub_DllField_000005F0(arg2);
    sp20 = sub_DllField_000005A0(arg2);
    sp40 = sp20;
    sub_DllField_00093014(arg1, &sp40, temp_r7_2, temp_r8_3, var_r6_2);
block_32:
    sub_DllField_00008F54(arg0, arg1, arg2);
block_33:
    return;
}
