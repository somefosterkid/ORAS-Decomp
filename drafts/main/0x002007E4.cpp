//@flags: O2
//! 0x002007E4 sub_main_002007E4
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


extern "C" s32 sub_main_0012FF84(...);
extern "C" s32 sub_main_00200B4C(...);
extern "C" s32 sub_main_004A9FBC(...);




extern "C" s32 sub_main_002007E4(s32 unused, s32 arg1, u32 arg2, s32 arg4, s32 arg6, s32 arg8) {
    s32 temp_r3;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s8 var_r0_2;

    if (arg1 == 0) {
        return 0xE0E10BFD;
    }
    var_r0 = 0xC8A10BF2;
    if (!(arg2 & 3)) {
        var_r0 = 0xC8E10BE9;
        if (((u32) (arg2 + 0x70) <= 0x19000U) && (arg2 != 0) && (arg2 <= 0x18000U)) {
            sub_main_00200B4C(&arg4);
            sub_main_0012FF84(&arg4, sub_main_0012FF84(&arg8, 0xE0E10C1D));
            sub_main_0012FF84(&arg6, 0xE0E10C1D);
            if ((M2C_FIELD((u8 *)0xE0E10BFD, u8 *, 0x131) == 0) && (sub_main_004A9FBC(&arg4) != 0)) {
                var_r2 = 0x70;
                M2C_FIELD((u8 *)0xE0E10BFD, u32 *, 0x134) = arg2;
                M2C_FIELD(((u8 *)0xE0E10BFD + 0x134), s32 *, 4) = arg1;
                M2C_FIELD((u8 *)0xE0E10BFD, u32 *, 0xC) = arg2;
                var_r0_2 = *(s8 *)0xE0E10D2D;
                if (var_r0_2 != 0) {
                    var_r1 = 0;
                    do {
                        var_r0_2 -= 1;
                        temp_r3 = M2C_FIELD(((var_r1 * 0xC) + 0xE0E10BFD), s32 *, 0x74);
                        var_r1 += 1;
                        var_r2 = var_r2 + 8 + ((temp_r3 + 3) & ~3);
                    } while (var_r0_2 != 0);
                }
                M2C_FIELD((u8 *)0xE0E10BFD, s32 *, 4) = (s32) (M2C_FIELD((u8 *)0xE0E10BFD, u32 *, 0x134) + (var_r2 + 0x20));
                M2C_FIELD(((u8 *)0xE0E10BFD + 4), s32 *, 4) = var_r2;
                var_r0 = 0;
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return var_r0;
            }
            return 0xC8810BEA;
        }
    }
    return var_r0;
}
