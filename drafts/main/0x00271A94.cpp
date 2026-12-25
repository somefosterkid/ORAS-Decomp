//@flags: O1
//! 0x00271A94 sub_main_00271A94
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


extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(...);
extern "C" s32 sub_main_0017363C(...);
extern "C" s32 sub_main_001736A0(...);
extern "C" s32 sub_main_004AF24C(...);
extern "C" s32 sub_main_0052B818(...);
extern "C" s32 sub_main_0056E2C4(...);







extern s32 data_0066AB78;

extern "C" void sub_main_00271A94(s32 arg0, u8 *arg1) {
    f32 sp0[5];
    f32 sp4;
    struct { s32 spC; s32 *sp10; } spf_C;
    s32 temp_r4;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x34);
    sub_main_0052B818(temp_r4, &sp4);
    sub_main_0052B818(temp_r4, &sp4);
    sub_main_0052B818(temp_r4, &sp0[0]);
    temp_r0 = sub_main_001712AC( 0xEA08F5B2, 3, sub_main_00171F48(arg0));
    var_r0 = 0;
    if (temp_r0 != 0) {
        temp_r1 = M2C_FIELD(temp_r0, u8 **, 0xC);
        if (temp_r1 != 0) {
            var_r0 = M2C_FIELD(temp_r1, s32 *, 0xC);
        }
    }
    sub_main_001736A0(&spf_C.sp10, var_r0 + 0x58);
    sp0[0] = sp4;
    sub_main_0056E2C4(&spf_C.spC, arg0 + 0x84, &sp0[0]);
    if (spf_C.spC != M2C_FIELD((arg0 + 0x80), s32 *, 0x14)) {
        M2C_FIELD((spf_C.spC + 0x10), s8 *, 0x28) = 1;
    }
    spf_C.sp10 = &data_0066AB78;
    sub_main_0017363C(&spf_C.sp10);
    sub_main_004AF24C(arg1);
}
