//! 0x002330B4 sub_main_002330B4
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
extern "C" s32 sub_main_0017E9BC(s32);
extern "C" s32 sub_main_0017EA10(s32, int);
extern "C" s32 sub_main_00184910(int);
extern "C" u8 *sub_main_0018E400(u32);
extern "C" s32 sub_main_00232858(s32);
extern "C" u8 *sub_main_002A2318(...);







extern "C" s32 sub_main_002330B4(s32 arg0, u8 *arg1, u8 *arg2) {
    s8 sp0;
    u32 sp8;                                        /* compiler-managed */
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_sb;
    u16 var_r4;
    u32 var_r4_2;
    u8 **temp_r4_2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_sb;
    u8 *var_r7;
    u8 *var_r8;

    var_r7 = 0;
    var_sb = 0;
    var_r4 = 0;
    sp8 = (u8) M2C_FIELD(arg1, u8 *, 0x25) >> 4;
    if ((M2C_FIELD(arg1, u16 *, 0x3C) & 0xF) != 7) {
        if (M2C_FIELD(arg1, u8 *, 0x89) != 0) {
            goto block_6;
        }
        M2C_FIELD(arg1, u8 *, 0x89) = 1U;
        M2C_FIELD(arg1, u8 *, 0x6C) = (u8) M2C_FIELD(arg1, u8 *, 0x25);
        M2C_FIELD(arg1, u8 *, 0x6D) = (u8) M2C_FIELD(arg1, u8 *, 0x26);
        M2C_FIELD(arg1, u16 *, 0x6E) = (u16) M2C_FIELD(arg1, u16 *, 0x3C);
        M2C_FIELD(arg1, u8 *, 0x70) = (u8) M2C_FIELD(arg1, u8 *, 0x65);
        M2C_FIELD(arg1, u8 *, 0x71) = (u8) M2C_FIELD(arg1, u8 *, 0x84);
        M2C_FIELD(arg1, u16 *, 0x72) = (u16) M2C_FIELD(arg1, u16 *, 0x44);
        var_r0 = sub_main_00232858(arg0);
        if (var_r0 != 0) {
block_6:
            temp_r0 = M2C_FIELD(arg1, u8 **, 0xD8);
            if (temp_r0 != 0) {
                var_r7 = temp_r0;
                temp_r4 = M2C_FIELD(sub_main_0018E400(sp8), u8 **, 0x10);
                if (temp_r4 != 0) {
                    var_r0_2 = sub_main_00184910(0x20);
                    if (var_r0_2 == 0) {
                        var_r7 = 0;
                    } else {
                        var_r0_2 = (s32) sub_main_002A2318(var_r0_2, M2C_FIELD(M2C_FIELD(arg1, u8 **, 0xD8), s32 *, 0x10) + 0x40);
                        var_r7 = (u8 *) var_r0_2;
                    }
                    temp_r8 = (s32) (temp_r4 + 0x10);
                    temp_sb = M2C_FIELD(arg1, u8 **, 0xD8);
                    sub_main_0017E9BC(temp_r8);
                    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *, u8 *, u8 *), 8)(temp_r4, temp_sb, var_r7);
                    M2C_FIELD(temp_r4, s32 *, 8) = (s32) (M2C_FIELD(temp_r4, s32 *, 8) + M2C_FIELD(temp_sb, s32 *, 0x10));
                    M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + M2C_FIELD(var_r7, s32 *, 0x10));
                    if ((s8) ((var_r0_2 & ~0xFF) | 1) != 0) {
                        sub_main_0017EA10(temp_r8, 0);
                    }
                    var_sb = 1;
                }
                temp_r4_2 = M2C_FIELD(sub_main_0018E400(sp8), u8 ***, 0x14);
                if (temp_r4_2 != 0) {
                    temp_r0_2 = sub_main_00184910(0x20);
                    if (temp_r0_2 == 0) {
                        var_r8 = 0;
                    } else {
                        var_r8 = sub_main_002A2318(temp_r0_2, M2C_FIELD(var_r7, s32 *, 0x10));
                    }
                    M2C_FIELD(*temp_r4_2, s32 (**)(u8 **, u8 *, u8 *), 8)(temp_r4_2, var_r7, var_r8);
                    if ((var_sb != 0) && (var_r7 != 0)) {
                        M2C_FIELD(M2C_FIELD(var_r7, u8 **, 0), s32 (**)(u8 *), 4)(var_r7);
                    }
                    var_r7 = var_r8;
                    var_sb = 1;
                }
                var_r4 = (u16) M2C_FIELD(var_r7, s32 *, 0x10);
            }
            sp8 = 0xEA;
            sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp8, 1, -1);
            sp8 = 0xD0;
            sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp8, 1, -1);
            M2C_FIELD(arg1, s8 *, 0x68) = 1;
            M2C_FIELD(arg1, s8 *, 0x69) = (s8) M2C_FIELD(arg1, s32 *, 0x9C);
            M2C_FIELD(arg1, u16 *, 0x6A) = var_r4;
            var_r0 = sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), arg1 + 0x68, 0xC, -1);
            if (var_r0 != 0) {
                temp_r2 = M2C_FIELD(arg1, s32 *, 0x38);
                if (temp_r2 == 0) {
                    var_r4_2 = 0;
                    do {
                        sp0 = 0;
                        sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), &sp0, 1, -1);
                        var_r4_2 += 1;
                    } while (var_r4_2 < 0x10U);
                    goto block_33;
                }
                var_r0 = sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), arg1 + 0x28, temp_r2, -1);
                if (var_r0 != 0) {
block_33:
                    temp_r2_2 = M2C_FIELD(arg1, s32 *, 0x9C);
                    if ((temp_r2_2 == 0) || (var_r0 = sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), arg1 + 0xA0, temp_r2_2, -1), (var_r0 != 0))) {
                        if (M2C_FIELD(arg1, u8 **, 0xD8) != 0) {
                            sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), M2C_FIELD(var_r7, s32 *, 0x18) + M2C_FIELD(var_r7, s32 *, 0xC), M2C_FIELD(var_r7, s32 *, 0x10), -1);
                        }
                        M2C_FIELD(arg1, s32 *, 0x134) = (s32) M2C_FIELD(M2C_FIELD(arg2, u8 **, 8), s32 *, 0x10);
                        if ((var_sb != 0) && (var_r7 != 0)) {
                            M2C_FIELD(M2C_FIELD(var_r7, u8 **, 0), s32 (**)(u8 *), 4)(var_r7);
                        }
                        return 1;
                    }
                    /* Duplicate return node #4. Try simplifying control flow for better match */
                    return var_r0;
                }
                /* Duplicate return node #4. Try simplifying control flow for better match */
                return var_r0;
            }
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return var_r0;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    temp_r0_3 = M2C_FIELD(arg1, u8 **, 0xD8);
    sub_main_001797F0(M2C_FIELD(arg2, u8 **, 8), M2C_FIELD(temp_r0_3, s32 *, 0xC) + M2C_FIELD(temp_r0_3, s32 *, 0x18), M2C_FIELD((temp_r0_3 + 0xC), s32 *, 4), -1);
    M2C_FIELD(arg1, s32 *, 0x134) = (s32) M2C_FIELD(M2C_FIELD(arg2, u8 **, 8), s32 *, 0x10);
    var_r0 = 1;
    return var_r0;
}
