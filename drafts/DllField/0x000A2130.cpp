//! DllField:0x000A2130 sub_DllField_000A2130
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


extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000C60(s32);
extern "C" u8 sub_DllField_00000DF0(s32);
extern "C" s32 sub_DllField_00001F88(s32, u8 *);
extern "C" u8 sub_DllField_000771D4(u8 *, u8 *, s32);
extern "C" u8 sub_DllField_000773B8(...);
extern "C" u8 sub_DllField_000775B0(...);
extern "C" s32 sub_DllField_0008DBE4(u8 *);
extern "C" s32 sub_DllField_0008E220(u8 *, u8 *);
extern "C" u8 sub_DllField_000A7050(u8 *, u8 *, s32);
extern "C" u8 sub_DllField_000E6744(u8 *, u8 *);
extern "C" u8 sub_DllField_000E698C(u8 *, u8 *);
extern "C" u8 sub_DllField_000E6E24(u8 *, u8 *);
extern "C" u8 sub_DllField_000E7390(u8 *, u8 *, s32);
extern "C" u8 sub_DllField_000E7C5C(u8 *, u8 *, s32);
extern "C" u8 sub_DllField_000E7E70(u8 *, u8 *);
extern "C" u8 sub_DllField_000E85C4(u8 *);
extern "C" u8 sub_DllField_000E8870(u8 *, u8 *);


















extern "C" u8 sub_DllField_000A2130(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_8_c;
    s32 temp_r0_9;
    s8 temp_r1_2;
    u8 temp_r0;
    u8 temp_r1;
    u8 temp_r1_10;
    u8 temp_r1_3;
    u8 temp_r1_4;
    u8 temp_r1_5;
    u8 temp_r1_6;
    u8 temp_r1_7;
    u8 temp_r1_8;
    u8 temp_r1_9;
    u8 temp_r2;
    u8 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x24);
    var_r0 = 0;
    if (!((u32) temp_r1 >= 0x14U)) {
        switch (temp_r1) {
        case 5:
            goto sw0_5;
        case 8:
            goto sw0_8;
        case 0:
            goto sw0_0;
        case 1:
            goto sw0_1;
        case 2:
            goto sw0_2;
        case 3:
            goto sw0_3;
        case 12:
            goto sw0_12;
        case 4:
            goto sw0_4;
        case 13:
            goto sw0_13;
        case 14:
            goto sw0_14;
        case 15:
            goto sw0_15;
        case 16:
            goto sw0_16;
        case 17:
            goto sw0_17;
        case 18:
            goto sw0_18;
        case 19:
            goto sw0_19;
        case 7:
            goto sw0_7;
        case 6:
            goto sw0_6;
        case 9:
            goto sw0_9;
        case 10:
            goto sw0_10;
        case 11:
            goto sw0_11;
        }
sw0_5:
sw0_8: ;
    }
    for (;;) {
        return var_r0;
sw0_0:
        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100);
        temp_r1_2 = M2C_FIELD(temp_r0_2, s8 *, 0xE54);
        if (!(temp_r1_2 == -1)) {
            return sub_DllField_000A7050(arg0, arg1, arg2);
        }
        if ((temp_r1_2 == -1) || (M2C_FIELD(temp_r0_2, u8 *, 0xFC8) != 1)) {
            if (M2C_FIELD(temp_r0_2, u8 *, 0xFC8) == 1) {
                goto block_35;
            }
        }
        temp_r1_3 = M2C_FIELD(arg0, u8 *, 0x14);
        var_r0 = 0;
        switch (temp_r1_3) {
        case 0:
            {
                goto block_36;
            }
            break;
        case 1:
            {
                return sub_DllField_000773B8(arg0, arg1, arg2);
            }
            break;
        case 2:
            {
                goto block_108;
            }
            break;
        }
        if (temp_r1_3 != 3) {
            continue;
        }
        temp_r0_3 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        if ((temp_r1_4 = M2C_FIELD(arg1, u8 *, 0)) == 9) {
            goto block_42;
        }
        if (temp_r1_4 == temp_r0_3) {
            goto block_42;
        }
block_34:
        sub_DllField_00000C60(M2C_FIELD(arg0, s32 *, 0xC));
        return sub_DllField_000773B8(arg0, arg1, arg2);
block_35:
        return sub_DllField_000771D4(arg0, arg1, arg2);
block_36:
        temp_r0_4 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        if ((temp_r1_5 = M2C_FIELD(arg1, u8 *, 0)) == 9) {
            goto block_40;
        }
        if (temp_r1_5 == temp_r0_4) {
            return sub_DllField_000773B8(arg0, arg1, arg2);
        }
        if (M2C_FIELD(arg1, u8 *, 0x19) != 0) {
            return sub_DllField_000773B8(arg0, arg1, arg2);
        }
block_39:
        return 3U;
block_40:
        var_r0 = M2C_FIELD(arg0, u8 *, 0x14);
        if (var_r0 == 0) {
            continue;
        }
block_41:
        return 1U;
block_42:
        var_r0 = sub_DllField_00000DF0(M2C_FIELD(arg0, s32 *, 0xC));
        if (var_r0 == 0) {
            continue;
        }
        return sub_DllField_000773B8(arg0, arg1, arg2);
sw0_1:
        if (sub_DllField_0008E220(arg0, arg1) == 0) {
            temp_r0_5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100);
            if (!(M2C_FIELD(temp_r0_5, s8 *, 0xE54) == -1)) {
                if (M2C_FIELD(temp_r0_5, u8 *, 0xFC8) == 1) {
                    goto block_48;
                }
                goto block_49;
            }
block_48:
            goto block_53;
block_49:
            sub_DllField_0008DBE4(arg0);
            if (!(M2C_FIELD(arg0, u8 *, 0x96) == 9)) {
                if (!(M2C_FIELD(arg0, u8 *, 0xAC) & 0xF)) {
                    sub_DllField_00001F88(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0xA0);
                }
                M2C_FIELD(arg0, u8 *, 0x96) = 9U;
                M2C_FIELD(arg0, s8 *, 0x97) = 9;
            }
block_53:
            return sub_DllField_000E7C5C(arg0, arg1, arg2);
sw0_2:
            if (sub_DllField_0008E220(arg0, arg1) == 0) {
                goto block_56;
            }
        }
block_55:
        return sub_DllField_000A7050(arg0, arg1, arg2);
block_56:
        temp_r0_6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100);
        if (!(M2C_FIELD(temp_r0_6, s8 *, 0xE54) == -1)) {
            if (M2C_FIELD(temp_r0_6, u8 *, 0xFC8) == 1) {
                goto block_59;
            }
            goto block_60;
        }
block_59:
        goto block_64;
block_60:
        sub_DllField_0008DBE4(arg0);
        if (!(M2C_FIELD(arg0, u8 *, 0x96) == 9)) {
            if (!(M2C_FIELD(arg0, u8 *, 0xAC) & 0xF)) {
                sub_DllField_00001F88(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0xA0);
            }
            M2C_FIELD(arg0, u8 *, 0x96) = 9U;
            M2C_FIELD(arg0, s8 *, 0x97) = 9;
        }
block_64:
        return sub_DllField_000E7390(arg0, arg1, arg2);
sw0_3:
        return sub_DllField_000E6E24(arg0, arg1);
sw0_12:
        return sub_DllField_000E8870(arg0, arg1);
sw0_4:
sw0_13:
sw0_14:
sw0_15:
sw0_16:
sw0_17:
sw0_18:
sw0_19:
        return sub_DllField_000E6744(arg0, arg1);
sw0_7:
        temp_r1_6 = M2C_FIELD(arg0, u8 *, 0x14);
        var_r0 = 0;
        if (!(temp_r1_6 == 0)) {
            switch (temp_r1_6) {
            case 1:
                {
                    goto block_79;
                }
                break;
            case 2:
                {
                    goto block_80;
                }
                break;
            }
            if (temp_r1_6 != 3) {
                continue;
            }
            temp_r0_7 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
            if ((temp_r1_7 = M2C_FIELD(arg1, u8 *, 0)) == 9) {
                goto block_82;
            }
            if (temp_r1_7 == temp_r0_7) {
                goto block_82;
            }
            sub_DllField_00000C60(M2C_FIELD(arg0, s32 *, 0xC));
            goto block_83;
        }
        if (!(M2C_FIELD(arg1, u8 *, 0) != 9)) {
            goto block_78;
        }
        goto block_81;
block_78:
        return 0U;
block_79:
        u8 * h0 = arg0;
        return sub_DllField_000775B0(h0, arg1, arg2);
block_80:
        if (M2C_FIELD(arg1, u8 *, 0) == 9) {
            goto block_41;
        }
block_81:
        return sub_DllField_000775B0(arg0);
block_82:
        var_r0 = sub_DllField_00000DF0(M2C_FIELD(arg0, s32 *, 0xC));
        if (var_r0 == 0) {
            continue;
        }
block_83:
        return sub_DllField_000775B0(arg0, arg1);
sw0_6:
        return sub_DllField_000E7E70(arg0, arg1);
sw0_9:
        temp_r2 = M2C_FIELD(arg0, u8 *, 0x14);
        var_r0 = 0;
        switch (temp_r2) {
        default:
            if (!(temp_r2 == 2)) {
                if (temp_r2 == 3) {
                    break;
                }
                continue;
            }
            break;
        case 1:
        case 0:
            break;
        }
        return sub_DllField_000E85C4(arg0);
sw0_10:
        return sub_DllField_000E698C(arg0, arg1);
sw0_11:
        temp_r1_8 = M2C_FIELD(arg0, u8 *, 0x14);
        var_r0 = 0;
        switch (temp_r1_8) {
        default:
            if (temp_r1_8 != 3) {
                continue;
            }
            temp_r0_8 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
            temp_r0_8_c = temp_r0_8;
            temp_r1_9 = M2C_FIELD(arg1, u8 *, 0);
            if (!(temp_r1_9 == 9)) {
                if (temp_r1_9 == temp_r0_8_c) {
                    goto block_103;
                }
                goto block_34;
            }
block_103:
            var_r0 = sub_DllField_00000DF0(M2C_FIELD(arg0, s32 *, 0xC));
            if (var_r0 == 0) {
                continue;
            }
            return sub_DllField_000773B8(arg0, arg1, arg2);
        case 0:
            temp_r0_9 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
            if ((temp_r1_10 = M2C_FIELD(arg1, u8 *, 0)) == 9) {
                goto block_109;
            }
            if (!(temp_r1_10 == temp_r0_9)) {
                if (M2C_FIELD(arg1, u8 *, 0x19) == 0) {
                    goto block_39;
                }
            }
block_108:
            u8 * h1 = arg0;
            return sub_DllField_000773B8(h1, arg1, arg2);
block_109:
            temp_r0 = M2C_FIELD(arg0, u8 *, 0x14);
            if (temp_r0 != 0) {
                goto block_41;
            }
            return temp_r0;
        case 2:
        case 1:
            return sub_DllField_000773B8(arg0, arg1);
        }
        break;
    }
}
