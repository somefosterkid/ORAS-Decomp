//@flags: fpregO2
//! 0x002278CC sub_main_002278CC
// fuzzy twin of 0x0018D9E0 sub_main_0018D9E0 (tools/g6/fuzzytwin.py, similarity 0.745)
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


extern "C" s32 sub_main_0018B1A0(...);
extern "C" u8 *sub_main_00184910(...);


//! 0x002278CC sub_main_002278CC
extern "C" u8 *sub_main_002278CC(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_c5;
    u8 *temp_r5_c4;
    u8 *temp_r5_c3;
    u8 *temp_r5_c;

    temp_r4 = arg0 + 4;
    u8 *temp_r5_c2;
    u8 *arg0_s4 = arg0 + 0x4;
    M2C_FIELD(arg0_s4, u8 **, 0x0) = 0;
    M2C_FIELD(arg0_s4, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D) = (s8) arg0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0_s4, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_r5 = sub_main_00184910(0xC);
    temp_r5_c5 = temp_r5;
    temp_r5_c4 = temp_r5_c5;
    temp_r5_c3 = temp_r5_c4;
    temp_r5_c2 = temp_r5_c3;
    temp_r5_c = temp_r5_c2;
    u8 * temp_r5_c_t67 = temp_r5_c;
    M2C_FIELD(temp_r5_c_t67, u8 **, 8) = sub_main_00184910(0xA80);
    M2C_FIELD(temp_r5_c, u8 **, 0) = (u8 *) M2C_FIELD(arg0_s4, u8 **, 0x0);
    u8 *temp_r5_c_s4 = temp_r5_c + 0x4;
    M2C_FIELD(temp_r5_c_s4, s32 *, 0x0) = 0x20;
    M2C_FIELD(arg0_s4, u8 **, 0x0) = temp_r5_c;
    temp_r0 = M2C_FIELD(temp_r5_c, u8 **, 8);
    M2C_FIELD(temp_r4, u8 **, 8) = temp_r0;
    u8 *temp_r4_s4 = temp_r4 + 0x4;
    M2C_FIELD(temp_r4_s4, u8 **, 0x8) = (u8 *) (temp_r0 + 0xA80);
    temp_r0_2 = M2C_FIELD(temp_r4, u8 **, 8);
    M2C_FIELD(temp_r4, u8 **, 8) = (u8 *) (temp_r0_2 + 0x54);
    M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
    u8 *temp_r0_2_s4 = temp_r0_2 + 0x4;
    M2C_FIELD(temp_r0_2_s4, s32 *, 0x8) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x10) = temp_r0_2;
    M2C_FIELD(temp_r0_2_s4, s32 *, 0x0) = 0;
    temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 0x10);
    M2C_FIELD(temp_r0_3, u8 **, 8) = temp_r0_3;
    temp_r0_4 = M2C_FIELD(temp_r4, u8 **, 0x10);
    u8 *temp_r0_4_s4 = temp_r0_4 + 0x4;
    M2C_FIELD(temp_r0_4_s4, u8 **, 0x8) = temp_r0_4;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    sub_main_0018B1A0(temp_r4 + 0x24);
    return arg0;
}