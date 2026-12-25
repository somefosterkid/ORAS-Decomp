//@flags: O2
//! 0x00352478 sub_main_00352478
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



extern s32 data_005DD084;
extern s32 data_005DD084;
extern s32 data_005DD20C;

//! 0x00352478 sub_main_00352478
extern s32 data_005DD2CC;
extern "C" void sub_main_00352478(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_3_s4 = temp_r0_3 + 0x4;
    u8 *temp_r0_s4 = temp_r0 + 0x4;
    u8 *temp_r0_2_s4 = temp_r0_2 + 0x4;
    M2C_FIELD(arg0, s32 **, 0) = &data_005DD084;
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x19) = 0;
    temp_r0 = arg0 + 0x1C;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_r0_2 = temp_r0 + 4;
    temp_r0_3 = temp_r0_2 + 0xC;
    s32* p_data_005DD20C32 = &data_005DD084;
    M2C_FIELD(temp_r0_s4, s32 **, 0x0) = &(*p_data_005DD20C32);
    M2C_FIELD(temp_r0_2_s4, s32 *, 0x0) = 0;
    M2C_FIELD(temp_r0_2, f32 *, 8) = 0.0f;
    temp_r0_3 = temp_r0_2 + 0xC;
    M2C_FIELD(temp_r0_2_s4, f32 *, 0x8) = 0.0f;
    M2C_FIELD(temp_r0_3_s4, f32 *, 0x0) = 0.0f;
    M2C_FIELD((temp_r0_4 + 0x4), f32 *, 0x0) = 0.0f;
    temp_r0_4 = temp_r0_3 + 4;
    M2C_FIELD(temp_r0_4, f32 *, 8) = 0.0f;
    temp_r0_5 = temp_r0_4 - 0x10;
    M2C_FIELD(temp_r0_5, s16 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_5, s16 *, 0x1E) = 0;
    M2C_FIELD(temp_r0_5, s16 *, 0x20) = 0;
    M2C_FIELD(temp_r0_5, s8 *, 0x22) = 0;
    M2C_FIELD(temp_r0_5, f32 *, 0x28) = 0.0f;
    temp_r0_6 = temp_r0_5 - 0x20;
    M2C_FIELD(temp_r0_5, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(temp_r0_5, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0_5, s8 *, 0x34) = 1;
    temp_r0_6 = temp_r0_5 - 0x20;
    M2C_FIELD(temp_r0_6, s8 *, 0x60) = 4;
    u8* a_15 = temp_r0_6;
    M2C_FIELD(a_15, s32 *, 0x64) = -1;
    M2C_FIELD(temp_r0_6, s8 *, 0x68) = 0;
    M2C_FIELD(temp_r0_6, s8 *, 0x69) = 4;
M2C_FIELD(temp_r0_6, s32 **, 0) = &data_005DD2CC;
    M2C_FIELD(temp_r0_6, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r0_6, s8 *, 0x70) = 0;
    M2C_FIELD(temp_r0_6, s8 *, 0x71) = 0;
}
