//@flags: fpreg
//! DllBattle:0x00030B64 sub_DllBattle_00030B64
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattle/Unk_DllBattle_0006F3F4.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A0.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A4.h"
#include "Unk_main_vtable_005DF560.h"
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


extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000624E0(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_main_vtable_005DF560 *, u32, Unk_main_vtable_005DF560 *);
extern "C" void sub_DllBattle_0006F3F4(Unk_DllBattle_0006F3F4 *, u32);
extern "C" u32 sub_DllBattle_0007969C(...);

extern "C" s32 sub_DllBattle_00030B64(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_main_vtable_005DF560 *arg1, Unk_main_vtable_005DF560 *arg2, Unk_main_vtable_005DF560 *arg3, Unk_DllBattle_flow_0002FF6C_A4 *arg4, u32 arg5, Unk_DllBattle_0006F3F4 *arg6) {
    Unk_DllBattle_0006F3F4 *temp_sb;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    u32 temp_r0;
    u32 temp_r4;
    u32 temp_r8;
    u8 temp_r1;
    u8 *temp_r4_2;
    u8 *var_r4;

    temp_r4 = M2C_FIELD(&arg5, u32 *, 0);
    temp_sb = arg6;
    temp_r0 = sub_DllBattle_0007969C(arg1->m_4, M2C_FIELD(arg1, s32 *, 8), arg2->m_19);
    temp_r1 = M2C_FIELD(arg4, u8 *, 8);
    temp_r8 = temp_r0;
    switch (temp_r1) {
    case 0: goto sw0_0;
    case 3: goto sw0_3;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    case 9: goto sw0_9;
    case 1: goto sw0_1;
    case 6: goto sw0_6;
    case 7: goto sw0_7;
    case 8: goto sw0_8;
    case 13: goto sw0_13;
    case 2: goto sw0_2;
    case 10: goto sw0_10;
    case 11: goto sw0_11;
    case 12: goto sw0_12;
    default: goto block_2;
    }
block_2:
    goto block_37;
sw0_0:
sw0_3:
sw0_4:
sw0_5:
sw0_9:
    if (temp_r4 == 0x1F) goto block_22;
    temp_r5 = M2C_FIELD(arg1, s32 *, 8);
    if (!(temp_r4 < 0x18U)) {
      sub_DllBattle_000003A8(0U, 0U, 0U);
    }
    var_r4 = (u8 *) (temp_r5 + (temp_r4 * 4));
    if (M2C_FIELD(var_r4, s32 *, 0x84) == 0) goto block_27;
block_21:
    sub_DllBattle_0006F3F4(temp_sb, M2C_FIELD(var_r4, u32 *, 0x84));
    goto block_29;
block_22:
    u32 a_97 = temp_r0;
    sub_DllBattle_0006F3F4(temp_sb, (u32) sub_DllBattle_000624E0(self, arg1, a_97, 0));
    goto block_29;
sw0_1:
sw0_6:
sw0_7:
    if (temp_r4 == 0x1F) goto block_28;
    temp_r5_2 = M2C_FIELD(arg1, s32 *, 8);
    if (!(temp_r4 < 0x18U)) {
      sub_DllBattle_000003A8(0U, 0U, 0U);
    }
    var_r4 = (u8 *) (temp_r5_2 + (temp_r4 * 4));
    if (M2C_FIELD(var_r4, s32 *, 0x84) != 0) goto block_21;
block_27:
    sub_DllBattle_000003A8(0U, 0U, 0U);
    goto block_21;
block_28:
    sub_DllBattle_0006F3F4(temp_sb, (u32) arg2);
block_29:
    return 1;
sw0_8:
    sub_DllBattle_0006F3F4(temp_sb, (u32) arg2);
    sub_DllBattle_0006F3F4(temp_sb, (u32) sub_DllBattle_000624E0(self, arg1, temp_r8, 0));
    return 2;
sw0_13:
    if (!(temp_r4 == 0x1F)) {
      temp_r5_3 = M2C_FIELD(arg1, s32 *, 8);
      if (!(temp_r4 < 0x18U)) {
        sub_DllBattle_000003A8(0U, 0U, 0U);
      }
      temp_r4_2 = (u8 *) (temp_r5_3 + (temp_r4 * 4));
      if (!(M2C_FIELD(temp_r4_2, u32 *, 0x84) != 0)) {
        sub_DllBattle_000003A8(0U, 0U, 0U);
      }
      sub_DllBattle_0006F3F4(temp_sb, M2C_FIELD(temp_r4_2, u32 *, 0x84));
      return 1;
  sw0_2:
  sw0_10:
  sw0_11:
  sw0_12:
    }
block_37:
    return 0;
}
