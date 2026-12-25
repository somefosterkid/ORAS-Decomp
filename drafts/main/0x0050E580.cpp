//! 0x0050E580 sub_main_0050E580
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


extern "C" s32 sub_main_001C2424(...);

extern "C" s32 *sub_main_0050E580(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *arg0_c = arg0;
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s8 sp24;
    s32 *var_r0;
    s32 temp_lr;
    s32 var_r3;
    u8 *temp_lr_2;
    u8 *temp_r0;
    u8 *temp_r4;

    var_r3 = arg3;
    temp_lr = M2C_FIELD(arg0_c, s32 *, 0x80);
    var_r0 = (s32 *)0x2718;
    if (temp_lr >= 0) {
        temp_lr_2 = arg0_c + ((arg2 & 0xF) * 4);
        temp_r4 = arg0_c + ((var_r3 & 0xF) * 4);
        temp_r0 = (u8 *) (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 8), s32 *, 8) + (temp_lr * 0x34));
        switch (arg1) {
        case 0:
            {
        if (arg2 & 0x80) {
            M2C_FIELD(temp_lr_2, s32 *, 0x38) = (s32) (M2C_FIELD(temp_r0, u8 *, 0x24) & 0xC0);
        }
        if (var_r3 & 0x80) {
            M2C_FIELD(temp_r4, s32 *, 0x38) = (s32) M2C_FIELD(temp_r0, s32 *, 0x20);
        }
        if (arg4 & 0x80) {
            M2C_FIELD((arg0_c + ((arg4 & 0xF) * 4)), s32 *, 0x38) = (s32) (M2C_FIELD(temp_r0, u8 *, 0x24) & 0x2F);
        }
        var_r0 = 0;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_r0;
            }
            break;
        case 1:
            {
            var_r0 = (s32 *)0x2722;
            if (arg2 & 0x80) {
                if (var_r3 & 0x80) {
                    var_r3 = M2C_FIELD(temp_r4, s32 *, 0x38);
                }
                if (var_r3 != 0) {
                    sp0 = M2C_FIELD((s32 *)0x2722, s32 *, 0);
                    sp4 = M2C_FIELD((s32 *)0x2722, s32 *, 4);
                    sp8 = M2C_FIELD((s32 *)0x2722, s32 *, 8);
                    spC = M2C_FIELD((s32 *)0x2722, s32 *, 0xC);
                    sp10 = M2C_FIELD((s32 *)0x2722, s32 *, 0x10);
                    sp14 = M2C_FIELD((s32 *)0x2722, s32 *, 0x14);
                    sp18 = M2C_FIELD((s32 *)0x2722, s32 *, 0x18);
                    sp1C = M2C_FIELD((s32 *)0x2722, s32 *, 0x1C);
                    var_r0 = &sp0;
                    M2C_FIELD(&sp20, s32 *, 0) = 2;
                    M2C_FIELD(&sp20, s32 *, 4) = (s32) M2C_FIELD((s32 *)0x2722, s32 *, 0x24);
                    sp24 = 0;
                }
                sub_main_001C2424(var_r0, temp_lr_2 + 0x38);
                return (s32 *)0x2711;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_r0;
            }
            break;
        default:
            {
                var_r0 = (s32 *)0x271B;
                if (arg1 == 2) {
                    if (arg2 & 0x80) {
                        M2C_FIELD(temp_lr_2, s32 *, 0x38) = (s32) *(s32 *)0x271B;
                    }
                    { var_r0 = 0; /* Duplicate return node #7. Try simplifying control flow for better match */ return var_r0; }
                }
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return var_r0;
            }
            break;
        }
}
    return var_r0;
}
