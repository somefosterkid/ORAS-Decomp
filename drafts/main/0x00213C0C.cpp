//@flags: O2
//! 0x00213C0C sub_main_00213C0C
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


extern "C" s32 sub_main_001797F0(...);
extern "C" s32 sub_main_0021375C(...);


extern "C" s32 sub_main_00213C0C(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    s32 arg4_c = arg4;
    u8 sp0;                                         /* compiler-managed */
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s32 sp4;
    s32 sp8;
    u8 spC[25];
    s32 sp1C;
    s32 var_r0;
    u16 temp_r0_4;
    u16 temp_r0_7;
    u16 temp_r0_8;
    u32 temp_r0_11;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u8 temp_r0_10;
    u8 temp_r0_2;
    u8 temp_r0_9;
    u8 *temp_r0;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_3;
    u8 *temp_r1;

    temp_r0 = M2C_FIELD(arg2, u8 **, 8);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    M2C_FIELD(arg2, s8 *, 4) = 0;
    M2C_FIELD(arg2, s32 *, 0xC) = 0;
    sp0 = 0xF5;
    sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 1, -1);
    temp_r0_2 = M2C_FIELD(arg1, u8 *, 0x24);
    if (temp_r0_2 == 0xD0) {
        sp0 = temp_r0_2;
        sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 1, -1);
        temp_r0_3 = arg1 + 0xA0;
        temp_r0_4 = M2C_FIELD(arg1, u16 *, 0xA2);
        sp0 = (u8) temp_r0_4;
        sp1 = (s8) (temp_r0_4 >> 8);
        sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 2, -1);
        temp_r0_5 = M2C_FIELD(temp_r0_3, u32 *, 4);
        sp0 = (u8) temp_r0_5;
        sp1 = (s8) (temp_r0_5 >> 8);
        sp2 = (s8) (temp_r0_5 >> 0x10);
        sp3 = (s8) (temp_r0_5 >> 0x18);
        sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 4, -1);
        temp_r0_6 = M2C_FIELD(temp_r0_3, u32 *, 8);
        sp0 = (u8) temp_r0_6;
        sp1 = (s8) (temp_r0_6 >> 8);
        sp2 = (s8) (temp_r0_6 >> 0x10);
        sp3 = (s8) (temp_r0_6 >> 0x18);
        sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 4, -1);
        temp_r0_7 = M2C_FIELD(arg1, u16 *, 0xAC);
        sp0 = (u8) temp_r0_7;
        sp1 = (s8) (temp_r0_7 >> 8);
        sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 2, -1);
        temp_r0_8 = M2C_FIELD(arg1, u16 *, 0xAE);
        sp0 = (u8) temp_r0_8;
        sp1 = (s8) (temp_r0_8 >> 8);
        sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 2, -1);
        temp_r0_9 = M2C_FIELD(arg1, s32 *, 0xB0) ^ 0xDB319579;
        sp0 = temp_r0_9;
        sp1 = (s8) (temp_r0_9 >> 8);
        sp2 = (s8) (temp_r0_9 >> 0x10);
        sp3 = (s8) (temp_r0_9 >> 0x18);
        sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 4, -1);
        temp_r0_10 = M2C_FIELD(arg1, s32 *, 0xB4) ^ 0xBEE17D2F;
        sp0 = temp_r0_10;
        sp1 = (s8) (temp_r0_10 >> 8);
        sp2 = (s8) (temp_r0_10 >> 0x10);
        sp3 = (s8) (temp_r0_10 >> 0x18);
        sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 4, -1);
        temp_r0_11 = M2C_FIELD(temp_r0_3, u32 *, 0x18);
        sp0 = (u8) temp_r0_11;
        sp1 = (s8) (temp_r0_11 >> 8);
        sp2 = (s8) (temp_r0_11 >> 0x10);
        sp3 = (s8) (temp_r0_11 >> 0x18);
        sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 4, -1);
        sp1C = 0;
        temp_r0_12 = M2C_FIELD(arg1, u8 **, 0xD8);
        if (temp_r0_12 == 0) {
            temp_r0_13 = M2C_FIELD(arg2, u8 **, 8);
            sp0 = M2C_FIELD(temp_r0_13, s32 *, 0x18) + M2C_FIELD(temp_r0_13, s32 *, 0xC);
            sp4 = 0;
            sp8 = 0;
            sub_main_0021375C(&spC[0], M2C_FIELD(temp_r0_3, u16 *, 2) & 0xF, arg3, arg4_c);
        
        var_r0 = sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &spC[0], sp1C, -1);
        if (var_r0 != 0) {
            temp_r0_14 = M2C_FIELD(arg1, u8 **, 0xD8);
            if (temp_r0_14 != 0) {
                sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), M2C_FIELD(temp_r0_14, s32 *, 0xC) + M2C_FIELD(temp_r0_14, s32 *, 0x18), M2C_FIELD(temp_r0_14, s32 *, 0x10), -1);
            }
            var_r0 = 1;
        }
    } else {
            temp_r1 = M2C_FIELD(arg2, u8 **, 8);
            sp8 = M2C_FIELD(temp_r0_12, s32 *, 0x10);
            sp0 = M2C_FIELD(temp_r1, s32 *, 0x18) + M2C_FIELD(temp_r1, s32 *, 0xC);
            sp4 = M2C_FIELD(temp_r0_12, s32 *, 0xC) + M2C_FIELD(temp_r0_12, s32 *, 0x18);
            sub_main_0021375C(&spC[0], M2C_FIELD(temp_r0_3, u16 *, 2) & 0xF, arg3, arg4_c);
        
        var_r0 = sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &spC[0], sp1C, -1);
        if (var_r0 != 0) {
            temp_r0_14 = M2C_FIELD(arg1, u8 **, 0xD8);
            if (temp_r0_14 != 0) {
                sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), M2C_FIELD(temp_r0_14, s32 *, 0xC) + M2C_FIELD(temp_r0_14, s32 *, 0x18), M2C_FIELD(temp_r0_14, s32 *, 0x10), -1);
            }
            var_r0 = 1;
        }
    }
    return var_r0;
} else {
        var_r0 = 0;
    
    return var_r0;
}}
