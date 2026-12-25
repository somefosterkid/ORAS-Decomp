//! DllField:0x000D342C sub_DllField_000D342C
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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


extern "C" s32 sub_DllField_000021A0(s32);
extern "C" s32 sub_DllField_00069570(u8);
extern "C" s32 sub_DllField_000A1B74(u16);
extern "C" s32 sub_DllField_000A37E0(u8);




extern "C" s32 sub_DllField_000D342C(u8 *arg0) {
    int kHeld20;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    s32 var_z;
    u16 temp_r0_2;
    u8 temp_r6;
    u8 temp_r8;
    u8 *temp_r0;
    u8 *temp_r0_c;

    u8 *arg0_s100 = arg0 + 0x100;
    if (!(M2C_FIELD(arg0, u8 *, 0x13F) != 1)) {
      var_r0 = 0xD;
      goto block_71;
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0xDC);
    temp_r0_c = temp_r0;
    var_r4 = 0;
    temp_r6 = M2C_FIELD(temp_r0_c, u8 *, 0x24);
    temp_r8 = M2C_FIELD(temp_r0_c, u8 *, 0x14);
    temp_r7 = sub_DllField_000021A0(M2C_FIELD(temp_r0_c, s32 *, 0xC));
    if (!(M2C_FIELD(arg0_s100, u8 *, 0x41) != 1)) {
      var_r4 = 0xD;
      M2C_FIELD(arg0, s8 *, 0x140) = 1;
      goto block_61;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x174) == 0)) {
      if (M2C_FIELD(arg0, s32 *, 0x15C) == 0) goto block_28;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x178) == 0)) {
      if (M2C_FIELD(arg0, s32 *, 0x160) == 0) goto block_28;
    }
    if (!(temp_r6 == 4)) {
      if (temp_r6 == 0xD) goto block_11;
      goto block_12;
    }
block_11:
    goto block_31;
block_12:
    if (!(temp_r6 == 0xE)) {
      if (temp_r6 == 0xF) goto block_15;
      goto block_16;
    }
block_15:
    goto block_31;
block_16:
    if (!(temp_r6 == 0x10)) {
      if (temp_r6 == 0x11) goto block_19;
      goto block_20;
    }
block_19:
    goto block_31;
block_20:
    if (!(temp_r6 == 0x12)) {
      if (temp_r6 == 0x13) goto block_23;
      goto block_24;
    }
block_23:
    goto block_31;
block_24:
    if (sub_DllField_000A1B74(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xDC), u16 *, 0x18)) == 0) goto block_36;
    if (!(temp_r6 != 6)) {
      var_r4 = 0xF;
      goto block_61;
    }
    goto block_35;
block_28:
    if (M2C_FIELD(arg0, s32 *, 0x150) == 0) goto block_70;
    if (M2C_FIELD(arg0, u8 *, 0x154) != 0) goto block_70;
    M2C_FIELD(arg0, s8 *, 0x140) = 1;
    var_r4 = 0xD;
    M2C_FIELD(arg0, u8 *, 0x141) = 1U;
    goto block_70;
block_31:
    if (!(temp_r8 == 0)) {
      var_r4 = 0xA;
      goto block_34;
    }
    var_r4 = 9;
block_34:
    goto block_61;
block_35:
    var_r4 = 0xC;
    goto block_61;
block_36:
    if (!(temp_r6 == 1)) {
      if (temp_r6 == 2) goto block_48;
      if (temp_r6 == 3) goto block_56;
      if (temp_r8 == 1) goto block_72;
      goto block_61;
    }
    if (temp_r8 == 0) goto block_61;
    if (!(temp_r7 == 0)) {
      if (temp_r7 == 1) goto block_45;
      goto block_46;
    }
block_45:
    goto block_47;
block_46:
    var_r4 = 7;
    goto block_61;
block_47:
    var_r4 = 8;
    goto block_61;
block_48:
    if (sub_DllField_00069570(temp_r8) != 0) goto block_35;
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xDC), u16 *, 0x18);
    if (temp_r0_2 == 0x1E) goto block_35;
    if (temp_r0_2 == 0x1F) goto block_35;
    if (sub_DllField_000A37E0(temp_r8) != 0) goto block_61;
    if (!(temp_r7 == 0)) {
      if (temp_r7 == 1) goto block_55;
      goto block_46;
    }
block_55:
    goto block_47;
block_56:
    if (temp_r8 == 0) goto block_61;
    if (!(temp_r7 == 0)) {
      if (temp_r7 == 1) goto block_60;
      var_r4 = 5;
      goto block_61;
    }
block_60:
    var_r4 = 6;
block_61:
    if (!(M2C_FIELD(arg0, s32 *, 0x150) == 0)) {
      if (M2C_FIELD(arg0, u8 *, 0x154) == 0) goto block_70;
    }
    var_z = var_r4 == 9;
    if (!(var_r4 != 9)) {
      var_r4 = 0;
      goto block_66;
    }
    var_z = var_r4 == 0;
block_66:
    if (!(var_z)) {
      if (nw::ut::CheckFlag<u32>(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xDC), s32 *, 0x20), kHeld20)) {
        var_r4 = 4;
        goto block_70;
      }
      var_r4 = 3;
    }
block_70:
    var_r0 = var_r4;
block_71:
    return var_r0;
block_72:
    if (!(temp_r6 == 5)) {
      if (temp_r6 == 7) goto block_75;
      goto block_76;
    }
block_75:
    var_r4 = 0xB;
    goto block_61;
block_76:
    if (!(temp_r6 != 6)) {
      var_r4 = 0xE;
      goto block_61;
    }
    if (nw::ut::CheckFlag<u32>(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xDC), s32 *, 0x20), kHeld20)) {
      var_r4 = 2;
      goto block_81;
    }
    var_r4 = 1;
block_81:
    goto block_61;
}
