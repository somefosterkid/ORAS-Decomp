//@flags: fpreg
//! 0x002BC590 sub_main_002BC590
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


extern "C" s32 sub_main_002C25B4(...);
extern "C" s32 sub_main_002C43C4(...);
extern "C" u32 sub_main_002C4674(...);
extern "C" u32 sub_main_002C4B04(s32, s32, s32, s32);






extern s32 data_005DAEF0;

extern "C" u32 sub_main_002BC590(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *arg0_c = arg0;
    s32 *sp0;
    s32 sp4;
    s32 sp8;
    s32 sp10[5];
    s32 temp_r1;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_r4;
    u8 *temp_r6;
    u8 *temp_r7;

    temp_r6 = arg0_c + 0x9C;
    sub_main_002C25B4(temp_r6);
    temp_r0_2 = sub_main_002C4B04(M2C_FIELD(arg0_c, s32 *, 0xB0), M2C_FIELD(arg0_c, s32 *, 0xB4), arg1, arg2);
    temp_r1 = temp_r0_2 & 0x80000000;
    if (temp_r1 & 0x80000000) {
        sub_main_002C25B4(temp_r6, temp_r1);
        return temp_r0_2;
    }
    sp8 = 0;
    sp4 = M2C_FIELD(arg0_c, s32 *, 0xB0);
    sp0 = &data_005DAEF0;
    temp_r7 = arg0_c + 0x1000 + 0x144;
    M2C_FIELD(arg0_c, s32 *, 0x28) = 0;
    sub_main_002C25B4(temp_r7);
    var_r4 = 0;
loop_6:
    if ((var_r4 < sub_main_002C25B4(&sp0)) && (var_r4 < 0x10U)) {
        sub_main_002C43C4(&sp10[0], &sp0);
        temp_r0 = sub_main_002C4674(&sp10[0], arg0_c + (var_r4 * 0x108) + 0xC0);
        if ((temp_r0 >> 0x1F) != 0) {
            sub_main_002C25B4(temp_r7);
            sub_main_002C25B4(temp_r6);
            return temp_r0;
        }
        var_r4 += 1;
        M2C_FIELD(arg0_c, s32 *, 0x28) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x28) + 1);
        goto loop_6;
    }
    sub_main_002C25B4(temp_r7);
    if (sub_main_002C25B4(&sp0) != 0) {
        sub_main_002C25B4(temp_r6);
        return 0U;
    }
    sub_main_002C25B4(temp_r6);
    return 0xD0814864U;
}
