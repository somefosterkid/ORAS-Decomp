//@flags: fpreg
//! DllBattle:0x0005E560 sub_DllBattle_0005E560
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


extern "C" s32 sub_DllBattle_0005CA54(u8 **);
extern "C" s32 sub_DllBattle_0005CB4C(u8 **, f32);


static __forceinline u8 **Obj(u8 *base, u8 i) {
    return M2C_FIELD((base + i * 4), u8 ***, 0x100);
}
static __forceinline u8 **Sub(u8 *base, u8 i) {
    return M2C_FIELD((base + i * 4), u8 ***, 0x154);
}
//! DllBattle:0x0005E560 sub_DllBattle_0005E560
extern "C" s32 sub_DllBattle_0005E560(u8 *arg0) {
    u8* arg0_c95 = arg0;
    u8*arg0_c = arg0_c95;
    s32 temp_r0;
    int var_r4;
    int var_r4_2;
    u8 **temp_r0_3;
    int var_r4_3;
    u8 **temp_r6;
    u8 **temp_r6_2;
    u8 **temp_r6_3;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r7;

    if (M2C_FIELD(arg0, u8 *, 0x12C) == 0) goto block_32;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6C0);
    if (!(temp_r0 != 0)) {
      var_r4 = 0;
      goto loop_6;
    }
    if (temp_r0 == 1) goto block_21;
    if (temp_r0 == 2) goto block_32;
    goto block_31;
loop_6:
    u8 var_r4_t12 = var_r4;
    temp_r0_2 = arg0_c + (var_r4_t12 * 4);
    temp_r7 = M2C_FIELD(temp_r0_2, u8 **, 0x100);
    temp_r6 = M2C_FIELD(temp_r0_2, u8 ***, 0x154);
    if (!(temp_r7 == 0)) {
      if (M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r7) == 0) goto block_11;
      if (temp_r6 == 0) goto block_14;
      if (M2C_FIELD(*temp_r6, s32 (**)(u8 **), 0x98)(temp_r6) != 0) goto block_14;
      M2C_FIELD(*temp_r6, s32 (**)(u8 **, u8), 0xEC)(temp_r6, M2C_FIELD(temp_r7, u8 *, 0x17C));
      goto block_14;
    }
block_11:
    if (!(temp_r6 == 0)) {
      if (M2C_FIELD(*temp_r6, s32 (**)(u8 **), 0x98)(temp_r6) == 0) goto block_14;
      M2C_FIELD(*temp_r6, s32 (**)(u8 **), 0xD4)(temp_r6);
    }
block_14:
    var_r4 += 1;
    if ((s32) var_r4 < 6) goto loop_6;
    for (var_r4_2 = 0; var_r4_2 < 6; var_r4_2++) {
    temp_r6_2 = M2C_FIELD((arg0_c + ((u8)var_r4_2 * 4)), u8 ***, 0x154);
    if (!(temp_r6_2 == 0)) {
      if (M2C_FIELD(*temp_r6_2, s32 (**)(u8 **), 0x98)(temp_r6_2) == 0) goto block_19;
      sub_DllBattle_0005CB4C(temp_r6_2, 1.0f);
      sub_DllBattle_0005CA54(temp_r6_2);
    }
block_19:;
    }
    goto block_30;
block_21:
    if (!(M2C_FIELD(arg0, u8 *, 0x94) == 0)) {
      var_r4_3 = 0;
      goto loop_24;
    }
    goto block_31;
loop_24:
    temp_r0_3 = Obj(arg0_c, var_r4_3);
    temp_r6_3 = Sub(arg0_c, var_r4_3);
    if (!(temp_r0_3 == 0)) {
      if (M2C_FIELD(*temp_r0_3, s32 (**)(...), 0x98)(temp_r0_3) != 0) goto block_29;
    }
    if (!(temp_r6_3 == 0)) {
      if (M2C_FIELD(*temp_r6_3, s32 (**)(u8 **), 0x98)(temp_r6_3) == 0) goto block_29;
      M2C_FIELD(*temp_r6_3, s32 (**)(u8 **), 0xC4)(temp_r6_3);
    }
block_29:
    var_r4_3 += 1;
    if ((s32) var_r4_3 < 6) goto loop_24;
block_30:
    M2C_FIELD(arg0, s32 *, 0x6C0) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C0) + 1);
block_31:
    return 0;
block_32:
    return 1;
}
