//@flags: fpreg
//! 0x00213918 sub_main_00213918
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
extern "C" s32 sub_main_0017D6A0(u8 *, u8 *);
extern "C" s32 sub_main_0020338C(u8 *, u8 *, int);
extern "C" s32 sub_main_0052B818(u8 *, s32 *);
extern "C" s32 sub_main_0052B888(u8 *, u16 *);





extern "C" s32 sub_main_00213918(s32 arg0, u8 *arg1, u8 *arg2, u32 *arg3, s32 arg4) {
    u8 *arg1_c = arg1;
    u8 sp0;
    u8 sp4;
    s32 sp8;
    u16 spC;
    u16 sp10;
    s32 sp14;
    u16 sp18;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 var_r0;
    u16 temp_r2;
    u16 temp_r6;
    u32 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r1;
    u8 *temp_r7;

    var_r0 = M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 8), s32 *, 0x10);
    if (var_r0 != 0) {
        sp0 = 0;
        sp4 = 0;
        sp24 = 0;
        sp28 = 0;
        sp18 = 0;
        sp8 = 0;
        spC = 0;
        sp10 = 0;
        sp14 = 0;
        sp2C = 0;
        var_r0 = sub_main_0017D6A0(arg1_c, &sp0);
        if (var_r0 != 0) {
            if (sp0 == 0xF5) {
                var_r0 = sub_main_0017D6A0(arg1_c, &sp4);
                if (var_r0 != 0) {
                    M2C_FIELD(arg2, u8 *, 0x24) = sp4;
                    var_r0 = sub_main_0052B888(arg1_c, &sp18);
                    if (var_r0 != 0) {
                        M2C_FIELD(arg2, u16 *, 0xA2) = sp18;
                        var_r0 = sub_main_0052B818(arg1_c, &sp24);
                        if (var_r0 != 0) {
                            M2C_FIELD(arg2, s32 *, 0xA4) = sp24;
                            var_r0 = sub_main_0052B818(arg1_c, &sp8);
                            if (var_r0 != 0) {
                                M2C_FIELD(arg2, s32 *, 0xA8) = sp8;
                                var_r0 = sub_main_0052B888(arg1_c, &spC);
                                if (var_r0 != 0) {
                                    M2C_FIELD(arg2, u16 *, 0xAC) = spC;
                                    var_r0 = sub_main_0052B888(arg1_c, &sp10);
                                    if (var_r0 != 0) {
                                        M2C_FIELD(arg2, u16 *, 0xAE) = sp10;
                                        var_r0 = sub_main_0052B818(arg1_c, &sp28);
                                        if (var_r0 != 0) {
                                            M2C_FIELD(arg2, s32 *, 0xB0) = (s32) (sp28 ^ 0xDB319579);
                                            var_r0 = sub_main_0052B818(arg1_c, &sp14);
                                            if (var_r0 != 0) {
                                                M2C_FIELD(arg2, s32 *, 0xB4) = (s32) (sp14 ^ 0xBEE17D2F);
                                                var_r0 = sub_main_0052B818(arg1_c, &sp2C);
                                                if (var_r0 != 0) {
                                                    M2C_FIELD(arg2, s32 *, 0xB8) = sp2C;
                                                    var_r0 = sub_main_0020338C(arg1_c, arg2 + 0x28, 0x10);
                                                    if (var_r0 != 0) {
                                                        M2C_FIELD(arg2, s32 *, 0x38) = 0x10;
                                                        if (M2C_FIELD(arg1_c, u32 *, 0xC) != 0x2C) {
                                                            goto block_14;
                                                        }
                                                        M2C_FIELD(arg2, u8 *, 0x25) = 0xBF;
                                                        M2C_FIELD(arg2, u8 *, 0x26) = 0xBF;
                                                        temp_r0 = M2C_FIELD(arg2, u8 **, 0xD8);
                                                        temp_r7 = M2C_FIELD(arg1_c, u8 **, 8);
                                                        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
                                                        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
                                                        temp_r6 = M2C_FIELD(temp_r7, u32 *, 0x10) - 0x2C;
                                                        if ((temp_r6 != 0) && (arg4 != 0)) {
                                                            temp_r1 = M2C_FIELD(arg2, u8 **, 0xD8);
                                                            temp_r0_2 = M2C_FIELD(arg1_c, u8 **, 8);
                                                            temp_r0_2_c = temp_r0_2;
                                                            M2C_FIELD(temp_r1, s32 *, 0x10) = 0;
                                                            M2C_FIELD(temp_r1, s32 *, 0x18) = 0;
                                                            temp_r2 = M2C_FIELD(temp_r0_2_c, u32 *, 0x10) - 0x2C;
                                                            if ((temp_r2 == 0) || (var_r0 = sub_main_001797F0(M2C_FIELD(arg2, u8 **, 0xD8), M2C_FIELD(temp_r0_2_c, s32 *, 0xC) + M2C_FIELD((temp_r0_2_c + 0xC), s32 *, 0xC) + M2C_FIELD(arg1_c, u32 *, 0xC), temp_r2, -1), (var_r0 != 0))) {
                                                                temp_r0_3 = M2C_FIELD(arg1_c, u32 *, 0xC) + temp_r6;
                                                                if ((u32) M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 8), u32 *, 0x10) >= temp_r0_3) {
                                                                    M2C_FIELD(arg1_c, u32 *, 0xC) = temp_r0_3;
                                                                }
                                                                goto block_24;
                                                            }
                                                            /* Duplicate return node #15. Try simplifying control flow for better match */
                                                            return var_r0;
                                                        }
block_24:
                                                        if (arg3 != 0) {
                                                            *arg3 = M2C_FIELD(temp_r7, u32 *, 0x10);
                                                        }
                                                        return 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return var_r0;
            }
block_14:
            var_r0 = 0;
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_r0;
        }
    }
    return var_r0;
}
