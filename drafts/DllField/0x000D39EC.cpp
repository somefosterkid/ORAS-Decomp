//! DllField:0x000D39EC sub_DllField_000D39EC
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" u8 *sub_DllField_00001300(...);
extern "C" s32 sub_DllField_000016F0(...);
extern "C" s32 sub_DllField_00003990(...);
extern "C" u8 *sub_DllField_00003C40(...);
extern "C" s32 sub_DllField_00003C48(...);
extern "C" s32 sub_DllField_00005760(...);
extern "C" s32 sub_DllField_0007412C(...);







static s32 sub_DllField_000D39EC_body(u8 *arg0, s32 k0, s32 k1, s32 k2) {
    u8 *arg0_s = arg0;
    s32 temp_r0_2;
    s32 temp_r7_4;
    u16 temp_r7;
    u16 temp_r7_2;
    u16 temp_r7_3;
    u8 *temp_r0;
    if (sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), k0) != 0) {
        sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), k0);
    }
    {
        s32 t1 = 14;
        if (sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), t1) != 0) {
            sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), t1);
        }
    }
      {
          s32 t2 = 16;
          if (sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), t2) != 0) {
              sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), t2);
    }
      }
    temp_r7 = M2C_FIELD(arg0, u16 *, 0x142);
    if (temp_r7 != 0x17C) {
        if (sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), temp_r7) != 0) {
            sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), temp_r7);
        }
        sub_DllField_0007412C(arg0_s, 0, 0x10, 0);
    }
    temp_r7_2 = M2C_FIELD(arg0_s, u16 *, 0x144);
    if (temp_r7_2 != 0x17C) {
        if (sub_DllField_000016F0(M2C_FIELD(arg0_s, s32 *, 0x98), temp_r7_2) != 0) {
            sub_DllField_00003990(M2C_FIELD(arg0_s, s32 *, 0x98), temp_r7_2);
        }
        sub_DllField_0007412C(arg0_s, 0, 0x11, 0);
    }
    temp_r7_3 = M2C_FIELD(arg0_s, u16 *, 0x146);
    if (temp_r7_3 != 0x17C) {
        if (sub_DllField_000016F0(M2C_FIELD(arg0_s, s32 *, 0x98), temp_r7_3) != 0) {
            sub_DllField_00003990(M2C_FIELD(arg0_s, s32 *, 0x98), temp_r7_3);
        }
        sub_DllField_0007412C(arg0_s, 0, 0xCB, 0);
    }
    temp_r0 = sub_DllField_00001300(M2C_FIELD(arg0_s, s32 *, 0x98), 8);
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0xC);
    if (temp_r0_2 != 0) {
        sub_DllField_00003C48(temp_r0_2, temp_r0);
    }
    temp_r7_4 = M2C_FIELD(sub_DllField_00003C40(M2C_FIELD(arg0_s, s32 *, 0x98)), s32 *, 0x10);
    sub_DllField_00005760(temp_r7_4, sub_DllField_00001300(M2C_FIELD(arg0_s, s32 *, 0x98), 0xD4), temp_r0);
    M2C_FIELD(arg0_s, s16 *, 0x12A) = 0;
    {
        s8 *at_1 = &M2C_FIELD(arg0_s, s8 *, 0x12C);
        *at_1 = 0;
    }
    return 1;
}

extern "C" s32 sub_DllField_000D39EC(u8 *arg0) {
    return sub_DllField_000D39EC_body(arg0, 13, 14, 16);
}
