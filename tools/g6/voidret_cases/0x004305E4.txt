//! 0x004305E4 sub_main_004305E4
#include "types.h"
#include "InlineCopy.h"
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



extern s32 data_005DF9E4;
extern s32 data_005DFC4C;

extern s32 *data_005DFE3C;
extern s32 *data_005DFBD4;
extern "C" u8 * sub_main_004305E4(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    
  M2C_FIELD(arg0, s32 ***, 8) = &data_005DFE3C;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    CopyBlockTo<f32, 8>((f32 *) &M2C_FIELD(((u8 *) (arg0 + 0x30)), f32 *, 0), (const f32 *) arg1);
    u8 * arg0_in = arg0;
    u8 * temp_r4_2 = arg0_in + 0x50;
    CopyBlockTo<s32, 2>((s32 *) &M2C_FIELD(temp_r4_2, s32 *, 0), (const s32 *) arg2);
    M2C_FIELD(temp_r4_2, s32 *, 8) = arg3;
  s32** p_data_005DFBD432 = &data_005DFBD4;
  M2C_FIELD(arg0_in, s32 ***, 0x60) = &(*p_data_005DFBD432);
    M2C_FIELD(arg0_in, s32 *, 0x68) = 0;
    M2C_FIELD((arg0_in + 0x68), f32 *, 4) = 0.0f;
    { s32 *at = &M2C_FIELD(arg0_in, s32 *, 0x70); *at  = 0x1E;
     }M2C_FIELD(arg0_in, s8 *, 0x75) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x74) = 0;
    M2C_FIELD(arg0_in, s32 *, 0x78) = 0;
    M2C_FIELD(arg0_in, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x80) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x81) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x82) = 0;
    M2C_FIELD(arg0_in, s8 *, 0x83) = 0;
    return arg0;
}
