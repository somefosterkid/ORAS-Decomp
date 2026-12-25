//! 0x005007C4 sub_main_005007C4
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


extern "C" u8 *sub_main_002C335C(u8 *, s32);
extern "C" s32 sub_main_002C3570(u8 *, s32);
extern "C" s32 sub_main_00303F80(...);



extern s32 data_0068BEF0;
extern s32 sub_main_002C313C;

extern s32 sub_main_00100000;
extern "C" void sub_main_005007C4(void) {
    s32 var_r0_2;
    s32 var_r5;
    u8 *temp_r8;
    u8 *var_r0;
    u8 *var_r6;
    u8 *var_r7;

    M2C_FIELD(&data_0068BEF0, s32 *, 0x10) = 0;
    M2C_FIELD(&data_0068BEF0, s32 *, 0x14) = 0;
    M2C_FIELD((&data_0068BEF0 + 0x14), s32 *, 4) = -1;
    var_r6 = (u8 *) (&data_0068BEF0 + 0x1C);
    var_r7 = (u8 *) (&data_0068BEF0 + 0x800 + 0x23C);
    var_r5 = 0;
    do {
        var_r0 = var_r6;
        if (var_r0 != 0) {
            var_r0 = sub_main_002C335C(var_r0, var_r5);
        }
        temp_r8 = (u8 *) (&data_0068BEF0 + (var_r5 * 4) + 0x1400);
        u8 *temp_r8_s1DC = temp_r8 + 0x1DC;
        M2C_FIELD(temp_r8_s1DC, u8 **, 0x0) = var_r0;
        var_r6 += 0x6C;
        if (var_r7 == 0) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = sub_main_002C3570(var_r7, var_r5);
        }
        var_r5 += 1;
        var_r7 += 0x7C;
        M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0x1DC), s32 *, 0x68) = var_r0_2;
    } while (var_r5 < 0x18);
    sub_main_00303F80(&data_0068BEF0, &sub_main_002C313C, &sub_main_002C313C);
}
