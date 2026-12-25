//! 0x0042EE6C sub_main_0042EE6C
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


extern "C" s32 sub_main_001027F0(...);
extern "C" s32 *sub_main_00123574(int, s32);
extern "C" s32 sub_main_00145D88(u8 *, int);
extern "C" u8 *sub_main_0014E424(s32, s32, s32, int);
extern "C" s32 sub_main_002C68A4(...);
extern "C" s32 sub_main_002C6BE8(...);
extern "C" s32 sub_main_002C7D1C(...);
extern "C" u8 *sub_main_002C8A3C(...);








extern s32 data_005DFCBC;
extern s32 data_0062F7F4;

extern "C" u8 *sub_main_0042EE6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 *temp_r0_3;
    s32 *temp_r0_4;
    s32 temp_r8;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r4;

    u8 *temp_r4_s860 = temp_r4 + 0x860;
    u8 *temp_r0_2_s18 = temp_r0_2 + 0x18;
    temp_r0 = sub_main_0014E424(arg0, arg1, arg2, 1);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005DFCBC;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x2C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    temp_r0_2 = sub_main_002C8A3C(sub_main_002C68A4(sub_main_002C7D1C(sub_main_002C6BE8(temp_r0 + 0x30 + 4) + 0x14) + 0x400 + 0x3D8) + 0x14);
    temp_r0_2_c = temp_r0_2;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x14) = 0;
    M2C_FIELD(temp_r0_2_s18, s32 **, 0x0) = arg4;
    M2C_FIELD((temp_r0_2_c + 0x18), s32 *, 4) = 0;
    temp_r4 = (temp_r0_2_c - 0x800) - 0x34;
    M2C_FIELD(temp_r0_2_c, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0_2_c, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r4_s860, s32 *, 0x0) = 0;
    M2C_FIELD((temp_r4 + 0x860), s32 *, 4) = 0;
    temp_r8 = data_0062F7F4 + 0x460;
    temp_r0_3 = sub_main_00123574(0x200, arg1);
    M2C_FIELD(temp_r4, s32 **, 0x28) = temp_r0_3;
    *temp_r0_3 = 0;
    temp_r0_4 = M2C_FIELD(temp_r4, s32 **, 0x28);
    if (M2C_FIELD(temp_r4, s32 *, 0x84C) != 0) {
        sub_main_001027F0(temp_r0_4, M2C_FIELD( 0xFAF34EBC, s32 *, 0x40), temp_r8, arg4);
    } else {
        sub_main_001027F0(temp_r0_4, M2C_FIELD( 0xFAF34EBC, s32 *, 0x40), temp_r8, 0xE320F000);
    }
    sub_main_00145D88(temp_r0_2_c + 0x20, 1);
    return temp_r4;
}
