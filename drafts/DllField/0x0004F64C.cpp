//! DllField:0x0004F64C sub_DllField_0004F64C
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_000010A8(s32, u16);
extern "C" s32 sub_DllField_00002708(s32, int);





extern "C" s32 sub_DllField_0004F64C(s32 arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 var_r0;
    u16 temp_r5;

    temp_r4 = M2C_FIELD(arg1, s32 *, 8);
    temp_r5 = (u16) M2C_FIELD(arg1, s32 *, 4);
    temp_r6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x1C), s32 *, 0x14);
    if (sub_DllField_00000B28(temp_r6) > (u32) temp_r5) goto block_3;
    sub_DllField_00000330(0, 0, 0);
    var_r0 = 0;
block_2:
    return var_r0;
block_3:
    temp_r0 = sub_DllField_000010A8(temp_r6, temp_r5);
    temp_r5_2 = temp_r0;
    if (!(temp_r4 != 0)) {
      var_r0 = 0x1B2;
      goto block_2;
    }
      s32 ret = 0x133;
    if (temp_r4 == 1) goto block_11;
    if (temp_r4 == 2) goto block_18;
    if (!(temp_r4 != 3)) {
      goto block_10;
    }
    goto block_24;
block_10:
    return 0x26C;
block_11:
    if (!(sub_DllField_00002708(temp_r0, 3) == 0)) {
      var_r0 = 0x152;
      goto block_2;
    }
    if (sub_DllField_00002708(temp_r5_2, 4) == 0) goto block_15;
block_14:
      return ret;
block_15:
    if (!(sub_DllField_00002708(temp_r5_2, 5) == 0)) {
      var_r0 = 0x134;
      goto block_2;
    }
    goto block_24;
block_18:
    if (!(sub_DllField_00002708(temp_r0, 0) == 0)) {
      var_r0 = 0x208;
      goto block_2;
    }
    if (!(sub_DllField_00002708(temp_r5_2, 1) == 0)) {
      var_r0 = 0x207;
      goto block_2;
    }
    if (!(sub_DllField_00002708(temp_r5_2, 2) == 0)) {
      var_r0 = 0x206;
      goto block_2;
    }
block_24:
    sub_DllField_00000330(0, 0, 0);
    goto block_14;
}
