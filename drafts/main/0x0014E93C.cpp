//@flags: fpreg
//! 0x0014E93C sub_main_0014E93C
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
extern "C" s32 sub_main_00300CDC(...);


extern s32 data_005A55FC;
extern s32 data_006173F0;

//! 0x0014E93C sub_main_0014E93C
extern "C" s32 sub_main_0014E93C(u8 **arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 **self = arg0;
    s32 arg2_c = arg2;
    u32 temp_r7_2;
    s32 (*temp_r3)(u8 **, s32, s32);
    s32 var_r0;
    s32 temp_r7;
    s32 var_r6;
    u8 *temp_r5;
    temp_r7 = arg1 + 0x1000 + 0x20;
    if (arg3 != 0) {
        var_r6 = M2C_FIELD(*self, s32 (**)(u8 **, s32, s32), 0x58)(self, temp_r7, -0x20);
    } else {
        var_r6 = M2C_FIELD(*self, s32 (**)(u8 **, s32, s32), 0x58)(self, temp_r7, 0x20);
    }
    if (var_r6 != 0) {
        if (arg2_c != 0) {
            sub_main_0015EBE0(var_r6, temp_r7);
        }
        s32 var_r6_t41 = var_r6;
        temp_r7_2 = (((u32) (var_r6_t41 + 0x1000 + 0x1F) >> 0xC) << 0xC) - var_r6_t41;
        temp_r5 = (u8 *) (((s32) (var_r6 + temp_r7_2)) - 0x20);
        M2C_FIELD(temp_r5, s32 *, 0) = M2C_FIELD(*self, s32 (**)(u8 **), 0x20)(self);
        M2C_FIELD(temp_r5, s16 *, 4) = temp_r7_2;
        M2C_FIELD(*self, s32 (**)(u8 **, u8 *), 0x64)(self, temp_r5 + 6);
        if ((s32) temp_r7_2 > 0x20) {
            s32 var_r6_in = var_r6;
            sub_main_00300CDC(var_r6_in, ((s32) (var_r6_in + temp_r7_2)) - 0x20, 0x20);
        }
        M2C_FIELD(*self, s32 (**)(u8 **), 0x48)(self);
        return ((s32) (var_r6 + temp_r7_2));
    }
    M2C_FIELD(*self, s32 (**)(u8 **), 0xC)(self);
    for (;;) {
        if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
            M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
        }
    }
}
