//! DllPokeList:0x000037F8 sub_DllPokeList_000037F8
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_this_000037F8.h"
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_0000048C(s32);
extern "C" s32 sub_DllPokeList_00000494(s32, s32);
extern "C" s32 sub_DllPokeList_0000049C(s32, int, int);




extern s32 data_DllPokeList_00011348;

extern "C" void sub_DllPokeList_000037F8(Unk_DllPokeList_this_000037F8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r6_2;
    s32 temp_sb;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r4;
    u8 var_r6;
    u8 var_r8;
    u8 *temp_r5;
    u8 *temp_r5_c;
    u8 *temp_r6;
    u8 *temp_r6_c;
  Unk_DllPokeList_this_000037F8 * arg0_l = arg0;

temp_r5 = M2C_FIELD(((u8 *)arg0_l), u8 **, 0x24);
temp_r5_c = temp_r5;
    temp_r6 = M2C_FIELD(((u8 *)arg0_l), u8 **, 0x1C);
    temp_r6_c = temp_r6;
    temp_sb = M2C_FIELD((((u8 *)arg0_l) + 0x1C), s32 *, 4);
    if (!(M2C_FIELD(arg1, u8 *, 1) != 0xA)) {
      M2C_FIELD(temp_r5_c, s8 *, 0x48) = 0;
      return;
    }
    { u8 rc = M2C_FIELD(temp_r6_c, u8 *, 0x42); var_r0 = rc; }
    if (!((u32) var_r0 < 8U)) {
      sub_DllPokeList_00000264(0, 0, 0);
      var_r0 = 0;
    }
    var_r0_2 = M2C_FIELD((var_r0 + temp_r6_c), u8 *, 0x43);
    if (!((u32) var_r0_2 < 6U)) {
      sub_DllPokeList_00000264(0, 0, 0);
      var_r0_2 = 0;
    }
    var_r4 = M2C_FIELD(arg1, u8 *, 1);
    s8 kept = 1;
    var_r8 = M2C_FIELD(((s32 *)((u8 *)(&data_DllPokeList_00011348) + (var_r0_2 * 2))), u8 *, 1);
    if (var_r4 != 3) goto block_17;
    if ((u32) var_r8 < 6U) goto block_10;
    sub_DllPokeList_00000264(0, 0, 0);
block_9:
    var_r4 = 5;
    goto block_17;
block_10:
      u8 *base28 = temp_r6_c + 0x28;
      if (!(M2C_FIELD((base28 + var_r8), u8 *, 8) == 0)) {
      var_r0_3 = 0;
      goto loop_13;
    }
    goto block_9;
loop_13:
    if (!(M2C_FIELD((temp_r6_c + var_r0_3), s8 *, 0x50) != var_r8)) {
      var_r4 = 4;
      goto block_17;
    }
    var_r0_3 += 1;
    if ((u32) var_r0_3 < 6U) goto loop_13;
    var_r4 = 3;
block_17:
    var_r6 = var_r4;
    if (!((u32) var_r8 < 6U)) {
      sub_DllPokeList_00000264(0, 0, 0);
      var_r8 = 0;
    }
    if (!((u32) var_r6 < 9U)) {
      sub_DllPokeList_00000264(0, 0, 0);
      var_r6 = 0;
    }
    temp_r6_2 = M2C_FIELD((temp_sb + (var_r8 * 0x24) + (var_r6 * 4)), s32 *, 0xC);
    sub_DllPokeList_0000048C(temp_r6_2);
    M2C_FIELD(temp_r5_c, s8 *, 0x48) = kept;
    sub_DllPokeList_00000494(M2C_FIELD(temp_r5_c, s32 *, 0x34), temp_r6_2);
    sub_DllPokeList_0000049C(M2C_FIELD(temp_r5_c, s32 *, 0x34), 0, 0xA);
    temp_r0 = M2C_FIELD(temp_r5_c, s32 *, 0x34);
    (*(s32 *)&arg0_l->m_10) = temp_r0;
    if (!(var_r4 != 1)) {
      sub_DllPokeList_00000494(temp_r0, temp_r6_2);
      return;
    }
    return;
}
