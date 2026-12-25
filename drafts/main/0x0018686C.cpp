//! 0x0018686C sub_main_0018686C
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


extern "C" s32 sub_main_0015EBE0(s32, u32);
extern "C" s32 sub_main_0017E41C(s32, u32);
extern "C" s32 sub_main_00186E38(void);
extern "C" s32 sub_main_0018C1B8(...);




extern "C" s32 sub_main_0018686C(u8 *arg0, u8 *arg1) {
    s16 sp0[13];
    s16 sp6;
    s16 spC;
    s16 spE;
    s16 sp10;
    s16 sp12;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 var_s0;
    s16 var_r2;
    s8 temp_r0;
    s8 temp_r4;
    u32 temp_r3;
    u32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s8 *, 0xD);
    if ((temp_r0 != 0) && (temp_r0 != 1)) {
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        temp_r3 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r3 != 0) {
            temp_s0 = M2C_FIELD(arg1, f32 *, 8);
            if ((temp_s0 >= 0.0f) && (M2C_BITWISE(s32, temp_s0) <= 0x3F800000)) {
                temp_s0_2 = M2C_FIELD(arg1, f32 *, 4);
                if ((temp_s0_2 >= 0.0f) && (M2C_BITWISE(s32, temp_s0_2) <= 0x3F800000)) {
                    var_r0 = (u32) MULTU_HI(0xD6853CC1, (M2C_FIELD(arg1, s32 *, 0) * 0x3E8)) >> 0xC;
                    if (var_r0 == 0) {
                        var_r0 = 1;
                    }
                    if (M2C_FIELD(arg1, u8 *, 0xC) != 0) {
                        var_r2 = 4;
                    } else {
                        var_r2 = 2;
                    }
                    if (temp_r3 < (u32) (var_r2 * var_r0 * 0x280)) {
                        /* Duplicate return node #17. Try simplifying control flow for better match */
                        return 0;
                    }
                    spC = (s16) var_r0;
                    sp6 = var_r2;
                    spE = (s16) (u32) (M2C_FIELD(arg1, f32 *, 4) * 128.0f);
                    var_s0 = M2C_FIELD(arg1, f32 *, 8);
                    sp0[0] = 4;
                    if (M2C_BITWISE(s32, var_s0) > 0x3F733333) {
                        var_s0 = 0.95f;
                    }
                    sp10 = (s16) (s32) ((1.0f - var_s0) * 128.0f);
                    sp12 = (s16) (s32) (var_s0 * 128.0f);
                    sub_main_0015EBE0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u32 *, 8));
                    sub_main_0017E41C(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u32 *, 8));
                    temp_r4 = M2C_FIELD(arg0, s8 *, 0xD);
                    return sub_main_0018C1B8(sub_main_00186E38(), temp_r4, &sp0[0]);
                }
            }
            /* Duplicate return node #17. Try simplifying control flow for better match */
            return 0;
        }
    }
    return 0;
}
