//@flags: O2
//! DllField:0x00012040 sub_DllField_00012040
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_00106DFC.h"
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


extern "C" s32 **sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000278(...);
extern "C" u8 *sub_DllField_000002C8(...);
extern "C" s32 sub_DllField_00000560(...);
extern "C" u8 *sub_DllField_00000730(...);
extern "C" s32 sub_DllField_00010F78(...);






extern s32 data_DllField_00106DFC;
extern s32 data_DllField_00106E84;

extern "C" u8 *sub_DllField_00012040(Unk_DllField_vtable_00106DFC *self, s32 arg1) {
    s32 arg1_c = arg1;
    s32 **temp_r0_3;
    s32 temp_r0_2;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_4;

    temp_r0 = sub_DllField_00000730(self);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllField_00106E84;
    M2C_FIELD(temp_r0, s32 *, 0x28) = arg1_c;
    temp_r0_2 = sub_DllField_00000560(sub_DllField_00000278(0xED), 0xBC, 0x800, 0, 0);
    M2C_FIELD(temp_r0, s32 *, 0x20) = temp_r0_2;
    temp_r0_3 = sub_DllField_000001F8(0x2C, temp_r0_2);
    if (temp_r0_3 == 0) {
        var_r4 = 0;
    } else {
        *temp_r0_3 = &data_DllField_00106DFC;
        temp_r0_4 = sub_DllField_000002C8(temp_r0_3 + 2);
        M2C_FIELD(temp_r0_4, s32 *, -4) = 0;
        M2C_FIELD(temp_r0_4, s8 *, 0x20) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x1C) = arg1_c;
        var_r4 = (s32) (temp_r0_4 - 8);
        M2C_FIELD(arg1_c, s8 *, 0x19) = 0;
        M2C_FIELD(M2C_FIELD(temp_r0_4, s32 *, 0x1C), s8 *, 0x1A) = 0;
        sub_DllField_00010F78(var_r4);
    }
    M2C_FIELD(temp_r0, s32 *, 0x24) = var_r4;
    return temp_r0;
}
