//! 0x002F4348 sub_main_002F4348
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


extern "C" s32 sub_main_0019B668(...);
extern "C" s32 sub_main_0019B6EC(u8 *, s32, int);


extern u8 *data_0061E0BC;

//! 0x002F4348 sub_main_002F4348
extern "C" void sub_main_002F4348(u8 *arg0, s32 arg1, s32 arg2) {
    s32 arg1_c = arg1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    if ((M2C_FIELD(arg0, s32 *, 0x28) == arg1_c) && (arg2 == 0)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = arg1_c;
    M2C_FIELD(data_0061E0BC, s32 *, 0) = 0x8000005A;
    M2C_FIELD(data_0061E0BC, s32 *, 4) = 0xF02C0;
    sub_main_0019B668(data_0061E0BC + 8, arg1_c + 0x148, 0xBF02C1);
    temp_r0 = data_0061E0BC + 0x40;
    data_0061E0BC = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4) = 0xF02C0;
    M2C_FIELD(data_0061E0BC, s32 *, 0x40) = -0x7FFFFFAA;
    sub_main_0019B6EC(temp_r0 + 8, arg1_c + 0x1A8, 0xFF02C1);
    temp_r0_2 = data_0061E0BC + 0x50;
    data_0061E0BC = temp_r0_2;
    M2C_FIELD(temp_r0_2, s32 *, 4) = 0xF0290;
    M2C_FIELD(data_0061E0BC, s32 *, 0x50) = 0x8000005A;
    s32 arg1_t37 = arg1;
    sub_main_0019B668(temp_r0_2 + 8, arg1_t37 + 0x148, 0xBF0291);
    temp_r0_3 = data_0061E0BC + 0x40;
    data_0061E0BC = temp_r0_3;
    u8* a_97 = temp_r0_3;
    u8* a_56 = a_97;
    u8 * a_56_t34 = a_56;
    M2C_FIELD(a_56_t34, s32 *, 4) = 0xF0290;
    M2C_FIELD(data_0061E0BC, s32 *, 0x40) = -0x7FFFFFAA;
    sub_main_0019B6EC(temp_r0_3 + 8, arg1_c + 0x1A8, 0xFF0291);
    data_0061E0BC += 0x50;
}
