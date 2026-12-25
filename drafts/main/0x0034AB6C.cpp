//@flags: fpreg
//! 0x0034AB6C sub_main_0034AB6C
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


extern "C" s32 sub_main_00371EB4(...);
extern "C" s32 sub_main_00112090(s32 *, s32);
extern "C" s32 sub_main_0011CA2C(...);
extern "C" s32 sub_main_0011DB6C(...);
extern "C" s32 sub_main_0012AAA0(s32, s32, int);
extern "C" s32 sub_main_001390E4(...);
extern "C" s32 sub_main_0036F060(...);
extern "C" s32 sub_main_00371E90(...);
extern "C" s32 sub_main_003720D0(...);









extern s32 data_0057BEA4;
extern s32 data_0057BEB4;

void sub_main_00112090(void *a0, s32 a1);
extern "C" void sub_main_0034AB6C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *arg0_c2 = arg0;
    u8 *arg0_c = arg0_c2;
    s32 sp20[30];
    s32 sp98[3];
    s32 temp_r0;
    s32 var_r0;
    u32 var_r4;

    sub_main_00112090(&sp98, arg2);
    sub_main_0011CA2C(&sp20[0], arg1, 0xB, 1);
    temp_r0 = sub_main_001390E4(M2C_FIELD(arg0_c, s32 *, 0x1A8), &sp98, &sp20[0], 0, 1, 0);
    M2C_FIELD(arg0_c, s32 *, 0x1B0) = temp_r0;
    sub_main_0012AAA0(M2C_FIELD(arg0_c, s32 *, 0x1A8), temp_r0, 0x10000);
    if (!((arg4 != 0) && (arg5 != 0))) {
        var_r0 = sub_main_0011DB6C(M2C_FIELD(arg0_c, s32 *, 0x1A8), M2C_FIELD(arg0_c, s32 *, 0x1B0), 6, &data_0057BEA4, 4, 0x40, arg3, 0, 0, 0);
    } else {
        var_r0 = sub_main_003720D0(M2C_FIELD(arg0_c, s32 *, 0x1A8), arg4, arg5, M2C_FIELD(arg0_c, s32 *, 0x1B0), 6, &data_0057BEA4, 4, 0x40, arg3, 0, 0, 0);
    }
    var_r4 = 0;
    { s32 *at_1 = &M2C_FIELD(arg0_c, s32 *, 0x1AC); *at_1 = var_r0; }
    do {
        sub_main_00371EB4(M2C_FIELD(arg0_c, s32 *, 0x1AC), (&data_0057BEB4)[var_r4], (&data_0057BEA4)[var_r4], 0xF, 0xD1, 0xFFFF);
        var_r4 += 1;
    } while (var_r4 < 4U);
    sub_main_00371E90(M2C_FIELD(arg0_c, s32 *, 0x1AC), 0);
    sub_main_0036F060(&sp20[0]);
}
