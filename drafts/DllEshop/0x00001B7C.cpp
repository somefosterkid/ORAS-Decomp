//@flags: fpregO2
//! DllEshop:0x00001B7C sub_DllEshop_00001B7C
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


extern "C" s32 sub_DllEshop_00000328(...);
extern "C" u8 *sub_DllEshop_00000398(...);
extern "C" s32 sub_DllEshop_000003A0(...);
extern "C" s32 sub_DllEshop_000003A8(...);




extern s32 data_DllEshop_000033A0;

extern "C" u8 *sub_DllEshop_00001B7C(s32 arg0, s32 arg1) {
    s32 arg1_c = arg1;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r4;

    temp_r0 = sub_DllEshop_00000398(arg0);
    temp_r2 = (u8 *) ((u8 *)&data_DllEshop_000033A0 + 0x44);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllEshop_000033A0;
    M2C_FIELD(temp_r0, u8 **, 0x20) = temp_r2;
    M2C_FIELD(temp_r0, u8 **, 0x24) = (u8 *) (temp_r2 + 0x24);
    temp_r4 = (u8 *) (sub_DllEshop_000003A0(temp_r0 + 0x28) - 0x28);
    M2C_FIELD(temp_r4, s32 *, 0x40) = 0;
    u8 *temp_r4_s44 = temp_r4 + 0x44;
    M2C_FIELD(temp_r4_s44, s32 *, 0x0) = arg1_c;
    M2C_FIELD((temp_r4 + 0x44), s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x4C) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x4D) = 1;
    M2C_FIELD(temp_r4, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x58) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x59) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xB8) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xB9) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xBA) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xBB) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xBC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC0) = 2;
    M2C_FIELD(temp_r4, s32 *, 0xC4) = -1;
    M2C_FIELD(temp_r4, s8 *, 0xC8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD0) = 0;
    M2C_FIELD((temp_r4 + 0xD0), s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xD8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xDC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xE4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xE5) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xE6) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xE8) = 0xFF;
    M2C_FIELD(temp_r4, s8 *, 0xEC) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x16E) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x16F) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x170) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x171) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x174) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x178) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x1A4) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x1A6) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1A8) = 0;
    sub_DllEshop_00000328(temp_r4 + 0x5C, 0x5C);
    sub_DllEshop_000003A8(temp_r4 + 0xEE, 0x80);
    M2C_FIELD(temp_r4, s32 *, 0x17C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x180) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x184) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x188) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x18C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x190) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x194) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x198) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1A0) = 0;
    return temp_r4;
}
