//! 0x0051B500 sub_main_0051B500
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


extern "C" s32 sub_main_00100218(s32, s32);
extern "C" s32 sub_main_001CA078(u8 **, int);
extern "C" u8 **sub_main_001CA1C8(u8 ** *, s32, int);
extern "C" u8 **sub_main_001CAD04(u8 *, s32, s32, u8 **);
extern "C" s32 sub_main_001CD3EC(u8 *, int);
extern "C" u8 **sub_main_001CE498(u8 *, int, int, int);






extern s32 data_005BC124;

extern "C" u8 **sub_main_0051B500(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    u8 *arg3_c = arg3;
    u8 **sp0;
    u8 *sp4;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 var_r4;
    u8 **temp_sl;
    u8 **var_r0;
    u8 *temp_r0_4;
    u8 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, u8 **, 0xC);
    if (arg1 != 3) {
        if (arg1 == 0x21) {
            switch (arg2) {                         /* irregular */
            case 16:
                sp0 = 0;
                var_r0 = sub_main_001CA1C8(&sp0, M2C_FIELD(arg0, s32 *, 8), 0);
                if (var_r0 == 0) {
                    temp_sl = sub_main_001CAD04(temp_r6 + 0xC, M2C_FIELD(arg3_c, s32 *, 0), M2C_FIELD(arg3_c, s32 *, 4), sp0);
                    sub_main_001CA078(sp0, 0);
                    if (temp_sl != 0) {
                        var_r0 = temp_sl;
                        /* Duplicate return node #11. Try simplifying control flow for better match */
                        return var_r0;
                    }
                    temp_r0 = sub_main_001CD3EC(temp_r6 + 0xC, 0);
                    temp_r0_c = temp_r0;
                    temp_r0_2 = temp_r0_c + 7;
                    M2C_FIELD(temp_r6, s32 *, 8) = (s32) ((s32) (temp_r0_2 + ((u32) (temp_r0_2 >> 0x1F) >> 0x1D)) >> 3);
                    if ((temp_r0_c < 0x400) || (temp_r0_c & 0xFF)) {
                        var_r0 = (u8 **)0x271D;
                        M2C_FIELD(temp_r6, s32 *, 8) = 0;
                        /* Duplicate return node #11. Try simplifying control flow for better match */
                        return var_r0;
                    }
                    goto block_16;
                }
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return var_r0;
            case 17:
                temp_r0_3 = M2C_FIELD(arg3_c, s32 *, 4);
                if ((temp_r0_3 > 0) && (M2C_FIELD((temp_r0_3 + M2C_FIELD(arg3_c, s32 *, 0)), u8 *, -1) & 1)) {
                    goto block_16;
                }
                /* Duplicate return node #25. Try simplifying control flow for better match */
                return (u8 **)0x2721;
            }
        } else {
            goto block_16;
        }
    } else {
        if (arg2 != 1) {
            goto block_16;
        }
        var_r0 = (u8 **)0x271C;
        if (arg3_c != 0) {
            sp0 = &sp4;
            var_r0 = sub_main_001CE498(arg3_c, 0, 3, 0);
            if (var_r0 == 0) {
                var_r4 = 0;
loop_22:
                temp_r0_4 = (u8 *) ((u8 *)&data_005BC124 + (var_r4 * 8));
                if ((M2C_FIELD(temp_r0_4, s32 *, 0) != M2C_FIELD(sp4, s32 *, 0)) || (sub_main_00100218(M2C_FIELD(temp_r0_4, s32 *, 4), M2C_FIELD(sp4, s32 *, 4)) != 0)) {
                    var_r4 += 1;
                    if (var_r4 >= 7) {
                        /* Duplicate return node #25. Try simplifying control flow for better match */
                        return (u8 **)0x2721;
                    }
                    goto loop_22;
                }
                temp_r0_5 = var_r4 + 1;
                if (temp_r0_5 != 0) {
                    M2C_FIELD(temp_r6, s32 *, 4) = temp_r0_5;
block_16:
                    var_r0 = M2C_FIELD(arg0, u8 ***, 4);
                    if (var_r0 != 0) {
                        return M2C_FIELD(*var_r0, u8 **(**)(u8 **, s32, s32, u8 *), 8)(var_r0, arg1, arg2, arg3_c);
                    }
                    /* Duplicate return node #11. Try simplifying control flow for better match */
                    return var_r0;
                }
                return (u8 **)0x2721;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_r0;
        }
        return var_r0;
    }
}
