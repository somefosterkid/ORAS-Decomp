//! 0x00185420 sub_main_00185420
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


extern "C" u8 *sub_main_00184910(...);
extern "C" u8 *sub_main_0018AA6C(...);
extern "C" s32 sub_main_0018B1A0(...);
extern "C" s32 sub_main_0018CDE4(...);
extern "C" s32 sub_main_0018F5D4(...);
extern "C" s32 sub_main_003016E0(...);






extern s32 data_0059CAAC;
extern s32 data_0059E0A8;
extern s32 data_0059E0C4;
extern s32 data_0059E128;
extern s32 data_005D6794;
extern s32 data_005D797C;
extern s32 sub_main_0018A68C;
extern s32 sub_main_0018A6E4;

extern "C" u8 *sub_main_00185420(u8 *arg0, s32 arg1, s32 arg2) {
    s32 arg1_c = arg1;
    s32 var_r5;
    s32 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    var_r5 = arg1_c;
    var_r6 = arg2;
    M2C_FIELD(arg0, s32 **, 0) = &data_005D797C;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r0 = sub_main_0018AA6C(sub_main_0018AA6C(sub_main_0018B1A0(arg0 + 0x10, 0x20000000) + 0x30, &data_0059E0C4, 0, &data_0059CAAC) + 0x70, &data_0059E0A8, 0, &data_0059CAAC);
    M2C_FIELD(temp_r0, s32 *, -0xA8) = 0;
    temp_r4 = temp_r0 - 0xB0;
    M2C_FIELD(temp_r0, s32 *, -0xA4) = 0;
    if (var_r5 == -1) {
        var_r5 = 0xF;
    }
    M2C_FIELD(temp_r4, s32 **, 0) = &data_005D6794;
    if (var_r6 == -1) {
        var_r6 = 8;
    }
    temp_r0_2 = sub_main_00184910(0x70);
    if (temp_r0_2 != 0) {
        sub_main_003016E0(temp_r0_2, 0x70);
    }
    M2C_FIELD(temp_r4, u8 **, 0x120) = temp_r0_2;
    M2C_FIELD(temp_r0_2, s32 **, 0x20) = &sub_main_0018A68C;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x120), s32 **, 0x24) = &sub_main_0018A6E4;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x120), s32 *, 0x28) = 0;
    sub_main_0018F5D4(M2C_FIELD(temp_r4, u8 **, 0x120), &data_0059E128, 0x38);
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x120), s32 **, 0x58) = &sub_main_0018A68C;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x120), s32 **, 0x5C) = &sub_main_0018A6E4;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x120), s32 *, 0x60) = 0;
    sub_main_0018CDE4(M2C_FIELD(temp_r4, u8 **, 0x120) + 0x38, -1, 8, var_r5, var_r6, 0, &data_0059E128, 0x38);
    return temp_r4;
}
