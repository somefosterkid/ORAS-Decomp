//@flags: fpreg
//! 0x002333F4 sub_main_002333F4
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


extern "C" s32 sub_main_0017328C(...);
extern "C" s32 sub_main_001797F0(...);
extern "C" s32 sub_main_0017E9BC(...);
extern "C" s32 sub_main_0017EA10(...);
extern "C" u8 *sub_main_0018E400(...);
extern "C" s32 sub_main_0020338C(...);
extern "C" s32 sub_main_0023241C(...);
extern "C" s32 sub_main_002324FC(...);
extern "C" s32 sub_main_002A2318(...);
extern "C" s32 sub_main_002A239C(...);










extern "C" s32 sub_main_002333F4(s32 arg0, u8 *arg1, u8 *arg2, u32 *arg3) {
    s32 *sp0;
    s32 sp20[7];
    s32 sp24;
    s32 temp_r4;
    s32 temp_r6_3;
    s32 temp_r6_3_c;
    s32 var_r0;
    s32 var_r7;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_sb;
    u8 **temp_r0_3;
    u8 **temp_r6_2;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r6;
    u8 *temp_sl;

    var_r7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), s32 *, 0x10) != 0) {
        sp0 = &sp20[0];
        sp24 = 0;
        sp20[0] = 0;
        var_r0 = sub_main_0023241C(arg0, arg1, arg2, &sp24);
        if (var_r0 != 0) {
            var_r0 = sub_main_0020338C(arg1, arg2 + 0x28, 0x10, 0);
            if ((var_r0 != 0) && ((M2C_FIELD(arg2, s32 *, 0x38) = 0x10, temp_r6 = M2C_FIELD(arg1, u8 **, 8), (sp24 == 0)) || (var_r0 = sub_main_002324FC(arg0, arg1, arg2), (var_r0 != 0)))) {
                temp_sb = (u8) M2C_FIELD(arg2, u8 *, 0x25) >> 4;
                if (temp_sb <= 0xBU) {
                    temp_r0 = M2C_FIELD(arg2, u8 **, 0xD8);
                    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
                    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
                    if (sp20[0] == 0) {
                        var_r7 = 1;
                        goto block_23;
                    }
                    temp_r1 = M2C_FIELD(arg1, u32 *, 0xC);
                    if ((u32) (temp_r1 + sp20[0]) <= (u32) M2C_FIELD(temp_r6, u32 *, 0x10)) {
                        if (sub_main_001797F0(M2C_FIELD(arg2, u8 **, 0xD8), temp_r1 + (M2C_FIELD(temp_r6, s32 *, 0xC) + M2C_FIELD((temp_r6 + 0xC), s32 *, 0xC)), sp20[0], -1) != 0) {
                            var_r7 = 1;
                            temp_r0_2 = sp20[0] + M2C_FIELD(arg1, u32 *, 0xC);
                            if ((u32) M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u32 *, 0x10) >= temp_r0_2) {
                                M2C_FIELD(arg1, u32 *, 0xC) = temp_r0_2;
                            }
                            if (M2C_FIELD(M2C_FIELD(arg2, u8 **, 0xD8), s32 *, 0x10) != 0) {
                                temp_r0_3 = M2C_FIELD(sub_main_0018E400(temp_sb), u8 ***, 0x14);
                                if (temp_r0_3 != 0) {
                                    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8 *), 0x14)(temp_r0_3, M2C_FIELD(arg2, u8 **, 0xD8));
                                }
                                temp_r0_4 = sub_main_0018E400(temp_sb);
                                temp_r6_2 = M2C_FIELD(temp_r0_4, u8 ***, 0x10);
                                if (temp_r6_2 != 0) {
                                    temp_sl = M2C_FIELD(arg2, u8 **, 0xD8);
                                    temp_r4 = (s32) (temp_r6_2 + 0x10);
                                    sub_main_0017E9BC(temp_r4);
                                    sub_main_002A2318(&sp0, 0x7D0);
                                    temp_r6_3 = M2C_FIELD(*temp_r6_2, s32 (**)(u8 **, u8 *, s32 **), 0xC)(temp_r6_2, temp_sl, &sp0);
                                    temp_r6_3_c = temp_r6_3;
                                    sub_main_002A239C(temp_sl, &sp0);
                                    sub_main_0017328C(&sp0);
                                    if ((s8) (((s32) temp_r0_4 & ~0xFF) | 1) != 0) {
                                        sub_main_0017EA10(temp_r4, 0);
                                    }
                                    if (temp_r6_3_c != 0) {
                                        goto block_21;
                                    }
                                    goto block_23;
                                }
                                goto block_23;
                            }
                            goto block_23;
                        }
block_23:
                        if (arg3 != 0) {
                            *arg3 = M2C_FIELD(arg1, u32 *, 0xC);
                        }
                        /* Duplicate return node #25. Try simplifying control flow for better match */
                        return var_r7;
                    }
                    goto block_21;
                }
block_21:
                var_r0 = 0;
                /* Duplicate return node #22. Try simplifying control flow for better match */
                return var_r0;
            }
        }
        return var_r0;
    }
    return var_r7;
}
