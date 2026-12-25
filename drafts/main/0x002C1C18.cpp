//! 0x002C1C18 sub_main_002C1C18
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


extern "C" s32 sub_main_0015EBE0(...);
extern "C" s32 **sub_main_002BB168(...);
extern "C" s32 **sub_main_002BC6E4(s32);
extern "C" s32 sub_main_002BDEAC(s32);
extern "C" s32 sub_main_002C20A0(...);
extern "C" s32 sub_main_002C29C4(...);
extern "C" s32 sub_main_003BAC9C(int);







extern s32 data_005DAF7C;
extern s32 data_005DADAC;
extern s32 data_005DAFBC;
extern s32 data_005DAFAC;
extern s32 data_005DAFCC;
extern s32 data_0062B4D0;
extern s8 data_0062B518;

extern "C" u8 *sub_main_002C1C18(s32 arg0, u8 *arg1) {
    s32 **temp_r0;
    s32 **temp_r0_2;
    s32 **temp_r0_3;
    s32 **temp_r0_4;
    s32 **temp_r0_5;
    s32 **temp_r0_6;
    s32 temp_r0_7;
    s32 var_r0;
    u8 *temp_r4;

    u8 *temp_r4_s1000 = temp_r4 + 0x1000;
    temp_r0 = sub_main_002BC6E4(arg0);
    *temp_r0 = &data_005DAFCC;
    temp_r0_2 = sub_main_002BB168(sub_main_002C20A0(temp_r0 + 0x400 + 0x188) + 0x10);
    *temp_r0_2 = &data_005DAFBC;
    temp_r0_3 = sub_main_002BB168(temp_r0_2 + 0x17a);
    *temp_r0_3 = &data_005DAFAC;
    temp_r0_4 = sub_main_002BB168(temp_r0_3 + 0x17a);
    *temp_r0_4 = &data_005DAF7C;
    temp_r0_5 = sub_main_002BB168(temp_r0_4 + 0x17a);
    M2C_FIELD(temp_r0_5, s32 **, 0) = &data_005DADAC;
    temp_r0_6 = temp_r0_5 + 0x1c0;
    temp_r4 = (u8 *) ((temp_r0_6 - 0x800) - 0xA50);
    M2C_FIELD(temp_r0_5, s32 *, 0x700) = 0xE7E3FFFF;
    M2C_FIELD(temp_r0_6, s32 *, 0x48) = 0;
    M2C_FIELD((temp_r0_6 + 0x12), s32 *, 4) = 0;
    var_r0 = sub_main_003BAC9C(0x190);
    if (var_r0 != 0) {
        var_r0 = sub_main_002BDEAC(arg0);
    }
    M2C_FIELD(temp_r4_s1000, s32 *, 0x184) = var_r0;
    M2C_FIELD(temp_r4, s16 *, 0x1150) = 0;
    temp_r0_7 = (0x1150 >> 8) + 0x293C;
    M2C_FIELD(temp_r4, u8 *, 0x293C) = (u8) M2C_FIELD(arg1, u8 *, 0x10);
    *((0x293C | (0x1150 >> 4)) + temp_r4) = M2C_FIELD(arg1, u8 *, 0x11);
    *(temp_r0_7 + temp_r4) = M2C_FIELD(arg1, u8 *, 0x12);
    M2C_FIELD(temp_r4, s8 *, 0x2A6F) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2940) = 0;
    *((temp_r0_7 - 9) + temp_r4) = 0;
    *((temp_r0_7 - 5) + temp_r4) = 0;
    sub_main_0015EBE0(temp_r4 + 0x2900 + 0x4E, 0x100);
    M2C_FIELD(temp_r4_s1000, s32 *, 0x154) = 0;
    M2C_FIELD(temp_r4_s1000, s32 *, 0x158) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x2A4E) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2A50) = 0;
    sub_main_002C29C4(data_0062B4D0, 0x5B6);
    data_0062B518 = 1;
    return temp_r4;
}
