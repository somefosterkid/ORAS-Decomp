//@flags: fpreg
//! DllBattleMatch:0x000150EC sub_DllBattleMatch_000150EC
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


extern "C" s32 *sub_DllBattleMatch_000001E4(...);
extern "C" s32 sub_DllBattleMatch_000004DC(u8 *, int);
extern "C" s32 sub_DllBattleMatch_00000924(s32);
extern "C" s32 *sub_DllBattleMatch_0000092C(...);
extern "C" s32 sub_DllBattleMatch_00000934(s32, s32 *);
extern "C" s32 sub_DllBattleMatch_00000B2C(u8, u8 *);
extern "C" s32 sub_DllBattleMatch_00000B34(void);
extern "C" s32 sub_DllBattleMatch_00000B3C(u8);
extern "C" s32 sub_DllBattleMatch_00000C4C(void);
extern "C" s32 sub_DllBattleMatch_00000C54(u8, int);










extern "C" s32 sub_DllBattleMatch_000150EC(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    u8 sp0;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 *var_r0_4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 var_r0_3;
    u8 var_r4;

    M2C_FIELD(arg0, s8 *, 0x69) = 0;
    if ((arg1 == 0) || (M2C_FIELD(arg1, s32 *, 0x14) != M2C_FIELD(arg0, s32 *, 0x64)) || (arg2 != 0x970)) {
        M2C_FIELD(arg0, s32 *, 0x38) = 4;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 1;
    }
    var_r4 = 0;
loop_6:
    if (sub_DllBattleMatch_00000C4C() != 0) {
        sub_DllBattleMatch_000004DC(&sp0, 0x25C);
        if (sub_DllBattleMatch_00000B2C(var_r4, &sp0) != 0) {
            if (sp0 != *(s32 *)(arg3 + (var_r4 * 0x25C))) {
                goto block_9;
            }
            goto block_12;
        }
        if (sub_DllBattleMatch_00000B34() != 0) {
            temp_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x18);
            var_r0 = sub_DllBattleMatch_000001E4(0x1C, sub_DllBattleMatch_00000924(temp_r6));
            if (var_r0 != 0) {
                var_r0 = sub_DllBattleMatch_0000092C(var_r0, sub_DllBattleMatch_00000924(temp_r6));
                *var_r0 = 0;
            }
            sub_DllBattleMatch_00000934(temp_r6, var_r0);
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
                goto block_24;
            }
            goto dupret_37;
        }
        if (sub_DllBattleMatch_00000B3C(var_r4) != 0) {
            M2C_FIELD(arg0, u8 *, 0x6A) = 1U;
            goto block_9;
        }
        if (sub_DllBattleMatch_00000B34() != 0) {
            temp_r6_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x18);
            var_r0_2 = sub_DllBattleMatch_000001E4(0x1C, sub_DllBattleMatch_00000924(temp_r6_2));
            if (var_r0_2 != 0) {
                var_r0_2 = sub_DllBattleMatch_0000092C(var_r0_2, sub_DllBattleMatch_00000924(temp_r6_2));
                *var_r0_2 = 0;
            }
            sub_DllBattleMatch_00000934(temp_r6_2, var_r0_2);
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
                goto block_24;
            }
            goto dupret_37;
        }
block_9:
        if (sub_DllBattleMatch_00000C54(var_r4, arg3 + (var_r4 * 0x25C)) != 0) {
            M2C_FIELD(arg0, s8 *, 0x69) = 1;
block_12:
            var_r4 += 1;
            if ((u32) var_r4 >= 4U) {
                if (M2C_FIELD(arg0, u8 *, 0x6A) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x38) = 3;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x38) = 1;
                }
                { M2C_FIELD(arg0, s8 *, 0x68) = 0; return 1; }
            }
            goto loop_6;
        }
        if (sub_DllBattleMatch_00000B34() == 0) {
            var_r0_3 = 5;
            goto block_18;
        }
        temp_r6_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x18);
        var_r0_4 = sub_DllBattleMatch_000001E4(0x1C, sub_DllBattleMatch_00000924(temp_r6_3));
        if (var_r0_4 != 0) {
            var_r0_4 = sub_DllBattleMatch_0000092C(var_r0_4, sub_DllBattleMatch_00000924(temp_r6_3));
            *var_r0_4 = 0;
        }
        sub_DllBattleMatch_00000934(temp_r6_3, var_r0_4);
        if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
block_24:
            M2C_FIELD(arg0, u8 *, 0x48) = 0x31U;
        }
dupret_37:
        M2C_FIELD(arg0, s8 *, 0x3C) = 1;
        return 1;
    }
    var_r0_3 = 4;
block_18:
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0_3;
    M2C_FIELD(arg0, s8 *, 0x68) = 0;
    return 1;
}
