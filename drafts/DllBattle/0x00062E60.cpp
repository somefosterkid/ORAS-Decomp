//! DllBattle:0x00062E60 sub_DllBattle_00062E60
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


extern "C" s32 sub_DllBattle_00000878(...);
extern "C" s32 sub_DllBattle_00001910(s32, int);
extern "C" s32 sub_DllBattle_00001940(s32, int);
extern "C" s32 sub_DllBattle_00001948(s32, int, int);
extern "C" s32 sub_DllBattle_0007A934(s32, int);





extern "C" f32 sub_DllBattle_00062E60(u8 *arg0) {
    f32 var_s16;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_7;
    u32 temp_r5;
    u8 temp_r0;
    u8 temp_r0_6;
    u8 **temp_r0_3;

    s32 ready = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x98)(arg0);
    var_s16 = 1.0f;
    if (ready == 0) goto block_5;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x17E);
    if (M2C_FIELD(arg0, s32 *, 0xC0) == 0) goto block_6;
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x164);
    if (temp_r0 == 2) goto block_26;
    sub_DllBattle_00001940(temp_r0_2, -1);
block_4:
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, f32), 0x10C)(arg0, 1.0f);
block_5:
    return var_s16;
block_6:
    switch (temp_r0) {
    case 3: goto sw0_3;
    case 0: goto sw0_0;
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    case 6: goto sw0_6;
    default: goto block_8;
    }
block_8:
    goto block_17;
sw0_3:
    var_s16 = 0.0f;
    goto block_21;
sw0_0:
block_17:
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0xB8);
    temp_r0_4 = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8), 0x40)(temp_r0_3, (u8) M2C_FIELD(arg0, s32 *, 0xBC));
    temp_r5 = (u32) (f32) sub_DllBattle_0007A934(temp_r0_4, 0xE);
    temp_r0_5 = sub_DllBattle_00000878((u32) (f32) sub_DllBattle_0007A934(temp_r0_4, 0xD), temp_r5);
    if (!(temp_r0_5 == 2)) {
      if (temp_r0_5 == 3) goto block_20;
      goto block_21;
      }
  sw0_1:
  sw0_2:
  sw0_4:
  sw0_5:
  sw0_6:
      var_s16 = 0.5f;
      goto block_21;
block_20:
    var_s16 = 0.5f;
block_21:
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, f32), 0x10C)(arg0, var_s16);
    temp_r0_6 = M2C_FIELD(arg0, u8 *, 0x17E);
    if (!(temp_r0_6 == 2)) {
      temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x164);
      if (temp_r0_6 == 3) goto block_25;
      sub_DllBattle_00001910(temp_r0_7, 1);
      sub_DllBattle_00001940(M2C_FIELD(arg0, s32 *, 0x164), -1);
      goto block_5;
    }
    sub_DllBattle_00001910(M2C_FIELD(arg0, s32 *, 0x164), 0);
    sub_DllBattle_00001948(M2C_FIELD(arg0, s32 *, 0x164), 2, -1);
    goto block_5;
block_25:
    sub_DllBattle_00001910(temp_r0_7, 0);
    sub_DllBattle_00001940(M2C_FIELD(arg0, s32 *, 0x164), -1);
    goto block_5;
block_26:
    sub_DllBattle_00001910(temp_r0_2, 0);
    sub_DllBattle_00001948(M2C_FIELD(arg0, s32 *, 0x164), 2, -1);
    goto block_4;
}
