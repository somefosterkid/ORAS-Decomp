//! 0x0053B96C sub_main_0053B96C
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


extern "C" u8 *sub_main_00162530(...);
extern "C" u8 *sub_main_00179000(...);
extern "C" s32 sub_main_0017F3C8(...);



extern s32 data_005D9410;
extern s32 data_005DA3EC;
extern s32 data_005D7678;
extern s32 data_005D9FAC;
extern s32 data_005DA19C;

extern "C" void sub_main_0053B96C(s32 arg0) {
    s32 sp0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;

    temp_r0 = sub_main_00179000(arg0, 2, &sp0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005D9FAC;
    M2C_FIELD(temp_r0, u8 **, 0x68) = (u8 *) ((u8 *)&data_005D9FAC + 0x4C);
    M2C_FIELD((temp_r0 + 0x68), s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x7C) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x80) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x94) = 0;
    temp_r0_2 = sub_main_00162530(temp_r0 + 0x98, 0);
    temp_r0_3 = temp_r0_2 + 0x78;
    M2C_FIELD(temp_r0_2, s32 **, 0x78) = &data_005DA19C;
    M2C_FIELD(temp_r0_3, s32 **, 0x10) = &data_005DA3EC;
    temp_r0_4 = (u8 *) (sub_main_0017F3C8(temp_r0_3 + 0x10 + 4) - 4);
    M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0_4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0_4, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0_4, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_4, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0_4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0_4, s32 **, 0) = &data_005D9410;
    temp_r0_5 = temp_r0_4 - 0x10;
    M2C_FIELD(temp_r0_5, s32 **, 0) = &data_005D7678;
    temp_r0_6 = temp_r0_5 - 0x110;
    M2C_FIELD(temp_r0_5, s32 *, 8) = 0;
    M2C_FIELD((temp_r0_5 + 8), s32 *, 4) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x148) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x14C) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x150) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x154) = 0;
    M2C_FIELD(temp_r0_6, s8 *, 0x158) = 0;
    M2C_FIELD(temp_r0_6, s8 *, 0x159) = 0;
    M2C_FIELD(temp_r0_6, s8 *, 0x15A) = 1;
}
