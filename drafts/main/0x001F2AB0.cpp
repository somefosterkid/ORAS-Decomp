//! 0x001F2AB0 sub_main_001F2AB0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" u32 sub_main_001F3CEC(u8 *, u8 * *, s32 *, u32, s32 *);
extern "C" s32 sub_main_001F3F88(...);


extern "C" s8 sub_main_001F2AB0(u8 *arg0, u8 *arg1, u32 arg2) {
    s32 sp18;
    s32 sp10;
    s32 spC;
    s32 sp1C;
    s32 sp20;
    u8 sp24;
    s32 sp28;
    u8 *sp30[2];
    s32 sp38;
    s8 sp3C;
    u8 *sp40[2];
    s32 sp48;
    s8 sp4C;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r1_2;
    u32 temp_r0_9;
    u32 var_r7;
    u8 *temp_r0_6;
    u8 *temp_r1_3;
    u8 *var_r6;
    u8 temp_r0;
    u8 temp_r0_4;
    u8 temp_r0_8;
    u8 temp_r1;
    var_r6 = arg1;
    sp40[0] = arg0 + 0xC;
    sp40[1] = arg0 + 0x800 + 0xC;
    var_r7 = arg2;
    sp48 = M2C_FIELD(arg0, s32 *, 0x900C);
    sp30[0] = arg0 + 0x1000 + 0xC;
    sp30[1] = arg0 + 0x5000 + 0xC;
    sp4C = 9;
    sp3C = 0xC;
    sp38 = M2C_FIELD(arg0, s32 *, 0x9010);
    sp18 = M2C_FIELD(arg0, s32 *, 0x901C);
    sp1C = M2C_FIELD(arg0, s32 *, 0x9014);
    sp20 = M2C_FIELD(arg0, s32 *, 0x9018);
    sp24 = M2C_FIELD(arg0, u8 *, 0x9024);
    sp28 = M2C_FIELD(arg0, s32 *, 0x9020);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x9028);
    if (temp_r0 != 0) {
        if (temp_r0 == 8) {
            goto block_19;
        }
block_2:
        temp_r0_2 = sub_main_001F3F88(arg0 + 0x9000 + 0x28, arg0 + 4, var_r6, var_r7, M2C_FIELD(arg0, s32 *, 8));
        var_r7 -= temp_r0_2;
        var_r6 = &var_r6[temp_r0_2];
        if (var_r7 == 0) {
            goto block_24;
        }
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x9025) == 0)) {
        do {
            if (var_r7 == 0) {
                goto block_34;
            }
            var_r7 -= 1;
            temp_r0_3 = sp20 << 8;
            sp20 = temp_r0_3;
            temp_r1 = *var_r6;
            var_r6 += 1;
            sp20 = temp_r0_3 + temp_r1;
            temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x9025) - 1;
            M2C_FIELD(arg0, u8 *, 0x9025) = temp_r0_4;
        } while (temp_r0_4 != 0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) <= 0) {
        goto block_34;
    }
loop_9:
    if (M2C_FIELD(arg0, u16 *, 0x9026) == 0) {
        goto block_28;
    }
block_10:
    temp_r1_2 = sub_main_001F3CEC(var_r6, &sp30[0], &sp18, var_r7, &spC) + 1;
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 4);
    if ((s32) M2C_FIELD(arg0, u16 *, 0x9026) <= temp_r0_5) {
        u16 temp_r0_7;
block_14:
        if (!(M2C_FIELD(arg0, u16 *, 0x9026) == 0)) {
            do {
                temp_r0_6 = M2C_FIELD(arg0, u8 **, 0);
                *temp_r0_6 = M2C_FIELD((temp_r0_6 - temp_r1_2), u8 *, 0);
                M2C_FIELD(arg0, u8 **, 0) = (u8 *) (M2C_FIELD(arg0, u8 **, 0) + 1);
                M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
                temp_r0_7 = M2C_FIELD(arg0, u16 *, 0x9026) - 1;
                M2C_FIELD(arg0, u16 *, 0x9026) = temp_r0_7;
            } while (temp_r0_7 != 0);
        }
        var_r0_2 = spC;
        if (var_r0_2 < 0) {
block_18:
            M2C_FIELD(arg0, u8 *, 0x9025) = (u8) (0 - var_r0_2);
            goto block_34;
block_19:
            temp_r0_8 = *var_r6;
            if (!((temp_r0_8 & 0xF0) != 0x50)) {
                if (temp_r0_8 & 0xF) {
                    goto block_22;
                }
            } else {
block_22:
                goto block_26;
            }
            goto block_2;
block_24:
            if (!(M2C_FIELD(arg0, u8 *, 0x9028) != 0)) {
                var_r0 = M2C_FIELD(arg0, s32 *, 4);
            } else {
block_26:
                var_r0 = -1;
            }
block_27:
            return var_r0;
block_28:
            temp_r0_9 = sub_main_001F3CEC(var_r6, &sp40[0], &sp18, var_r7, &sp10);
            if (!(temp_r0_9 >= 0x100U)) {
                temp_r1_3 = M2C_FIELD(arg0, u8 **, 0);
                M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_r1_3 + 1);
                *temp_r1_3 = (u8) temp_r0_9;
                M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
            } else {
                M2C_FIELD(arg0, u16 *, 0x9026) = (u16) ((u8) temp_r0_9 + 3);
            }
            var_r0_2 = sp10;
            if (var_r0_2 < 0) {
                goto block_18;
            }
            var_r6 = &var_r6[var_r0_2];
            var_r7 -= var_r0_2;
            u16 val = M2C_FIELD(arg0, u16 *, 0x9026);
            if (val != 0) {
                goto block_10;
            }
        } else {
            var_r6 = &var_r6[var_r0_2];
            var_r7 -= var_r0_2;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 4) > 0) {
            goto loop_9;
        }
block_34:
        M2C_FIELD(arg0, s32 *, 0x900C) = sp48;
        M2C_FIELD(arg0, s32 *, 0x9010) = sp38;
        M2C_FIELD(arg0, s32 *, 0x901C) = sp18;
        M2C_FIELD(arg0, s32 *, 0x9014) = sp1C;
        M2C_FIELD(arg0, s32 *, 0x9018) = sp20;
        M2C_FIELD(arg0, u8 *, 0x9024) = sp24;
        M2C_FIELD(arg0, s32 *, 0x9020) = sp28;
        var_r0 = M2C_FIELD(arg0, s32 *, 4);
        if (!(var_r0 != 0)) {
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                goto block_37;
            }
        } else {
block_37:
            goto block_27;
        }
        goto block_40;
    } else {
        if (!(M2C_FIELD(arg0, s32 *, 8) == 0)) {
            M2C_FIELD(arg0, u16 *, 0x9026) = (u16) temp_r0_5;
            goto block_14;
        }
    }
    return -4;
block_40:
    if (!(var_r7 <= 0x20U)) {
        var_r0 = -3;
    }
    return var_r0;
}
