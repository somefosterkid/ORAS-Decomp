//! DllStrInput:0x00003C8C sub_DllStrInput_00003C8C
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


extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" s32 sub_DllStrInput_00000188(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStrInput_000001B0(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStrInput_00002540(u8 *, s32, s32, s32);
extern "C" s32 sub_DllStrInput_00003BEC(u8 *, s32);





extern "C" void sub_DllStrInput_00003C8C(u8 *arg0, s32 arg1) {
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;
    s32 temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 *arg0_s4;
    u8 *arg0_s4b;

    temp_r0 = sub_DllStrInput_00000180();
    if (temp_r0 == 0) goto block_7;
    if (temp_r0 == 1) goto block_8;
    if (temp_r0 == 8) goto block_15;
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x64);
    arg0_s4 = arg0 + 0x4;
    if (arg1 == 0) goto block_18;
    var_r7 = 0x2D;
    var_r6 = 2;
    if (M2C_FIELD(arg0_s4, s32 *, 0x50) == 0) goto block_19;
    sub_DllStrInput_000001B0(M2C_FIELD(*temp_r0_2, void **, 4), 2, 0x324, 1);
block_6:
    sub_DllStrInput_00002540(arg0, var_r6, arg1, var_r7);
    return;
block_7:
    sub_DllStrInput_00000188(0, 0, 0);
block_8:
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x64);
    arg0_s4b = arg0 + 0x4;
    if (!(arg1 == 0)) {
      var_r7_2 = 0x2D;
      var_r6_2 = 2;
      if (M2C_FIELD(arg0_s4b, s32 *, 0x50) == 0) goto block_12;
      goto block_13;
    }
block_11:
    var_r7_2 = 0x41;
    var_r6_2 = 1;
    goto block_14;
block_12:
    sub_DllStrInput_000001B0(M2C_FIELD(*temp_r0_3, void **, 4), 2, 0x324, 0);
    goto block_14;
block_13:
    sub_DllStrInput_000001B0(M2C_FIELD(*temp_r0_3, void **, 4), 2, 0x324, 1);
block_14:
    sub_DllStrInput_00002540(arg0, var_r6_2, arg1, var_r7_2);
    sub_DllStrInput_00003BEC(arg0, arg1);
    return;
block_15:
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x64);
    arg0_s4b = arg0 + 0x4;
    if (arg1 == 0) goto block_11;
    var_r7_2 = 0x2D;
    var_r6_2 = 2;
    if (M2C_FIELD(arg0_s4b, s32 *, 0x50) != 0) goto block_13;
    goto block_12;
block_18:
    var_r7 = 0x41;
    var_r6 = 1;
    sub_DllStrInput_00003BEC(arg0, arg1);
    goto block_6;
block_19:
    { u32 k0 = 0x324; sub_DllStrInput_000001B0(M2C_FIELD(*temp_r0_2, void **, 4), 2, k0, 0);
     }goto block_6;
}
