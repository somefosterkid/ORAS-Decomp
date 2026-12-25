//@flags: O2
//! 0x0037FF18 sub_main_0037FF18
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


extern "C" s32 sub_main_0010018C(...);

extern s32 sub_main_001C16E4;
extern s32 sub_main_00374E7C;
extern s32 sub_main_00389468;
extern s32 sub_main_0039BAA4;

extern "C" u8 data_005DDD00[];
extern "C" u8 data_005DDD4C[];
extern "C" void sub_main_0037FF18(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_3;
    temp_r0 = (u8 *) (sub_main_0010018C(sub_main_0010018C(sub_main_0010018C(sub_main_0010018C(sub_main_0010018C(sub_main_0010018C(arg0 + 4, &sub_main_001C16E4, 0x40, 2) + 0x80, &sub_main_001C16E4, 0x40, 6) + 0x180, &sub_main_00389468, 0xB0, 6) + 0x420, &sub_main_00374E7C, 0x4C, 2) + 0x9C, &sub_main_00374E7C, 0x4C, 6) + 0x1D0, &sub_main_0039BAA4, 0x160, 6) - 0x890);
    u8 *temp_r0_s1100 = temp_r0 + 0x1100;
    int kHeld0 = 0;
    M2C_FIELD(temp_r0_s1100, s32 *, 0x4) = kHeld0;
    {
        s32 *at_1 = &M2C_FIELD(temp_r0, s32 *, 0x110C);
        *at_1 = kHeld0;
    }
    u8 * temp_r0_in = temp_r0;
    M2C_FIELD(temp_r0_s1100, s32 **, 0x0) = ((s32 *)data_005DDD00);
    temp_r1 = temp_r0_in + 0x1100;
    { u8 **at_2 = &M2C_FIELD(temp_r1, u8 **, 8); *at_2 = (u8 *) (data_005DDD00 + 0x18); }
    M2C_FIELD((temp_r1 + 8), s32 *, 0x3C) = kHeld0;
    temp_r1_3 = (temp_r0_in + 0x1000) + 0x148;
    M2C_FIELD(temp_r1_3, s32 *, 4) = kHeld0;
    {
        s32 *at_6 = &M2C_FIELD(temp_r0_in, s32 *, 0x1154);
        *at_6 = kHeld0;
    }
    M2C_FIELD(((temp_r0_in + 0x1000) + 0x148), s32 **, 0x0) = ((s32 *)data_005DDD4C);
    M2C_FIELD(temp_r1_3, u8 **, 8) = (u8 *) (data_005DDD4C + 0x18);
}
