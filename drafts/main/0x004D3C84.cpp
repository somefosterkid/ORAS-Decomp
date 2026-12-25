//! 0x004D3C84 sub_main_004D3C84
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



extern "C" u32 sub_main_004D3C84(u8 *arg0, u32 arg1) {
    u16 var_r0_6;
    u32 temp_r1;
    u32 var_r0;
    u8 temp_r2;
    u8 var_r0_10;
    u8 var_r0_11;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;
    u8 var_r0_5;
    u8 var_r0_7;
    u8 var_r0_8;
    u8 var_r0_9;
        switch (arg1) {
    default:
        goto block_44;
        case 0:
            goto sw1_0;
        case 1:
            goto sw1_1;
        case 2:
            goto sw1_2;
        case 3:
            goto sw1_3;
        case 4:
            goto sw1_4;
        case 5:
            goto sw1_5;
        case 6:
            goto sw1_6;
        case 7:
            goto sw1_7;
        case 8:
            goto sw1_8;
        case 9:
            goto sw1_9;
        case 10:
            goto sw1_10;
        case 11:
            goto sw1_11;
        case 12:
            goto sw1_12;
        case 13:
            goto sw1_13;
        case 14:
            goto sw1_14;
        case 15:
            goto sw1_15;
        case 16:
            goto sw1_16;
        case 17:
            goto sw1_17;
        case 18:
            goto sw1_18;
        case 19:
            goto sw1_19;
        }
sw1_0:
    return M2C_FIELD(arg0, u32 *, 0x24);
sw1_1:
    return (u32) M2C_FIELD(arg0, u16 *, 0);
sw1_2:
    return (u32) M2C_FIELD(arg0, u8 *, 2);
sw1_3:
    return (u32) M2C_FIELD(arg0, u8 *, 3);
sw1_4:
    return (u32) M2C_FIELD(arg0, u8 *, 4);
sw1_5:
    return (u32) M2C_FIELD(arg0, u8 *, 5);
sw1_6:
    return (u32) M2C_FIELD(arg0, u8 *, 6);
sw1_7:
    return (u32) M2C_FIELD(arg0, u8 *, 7);
sw1_8:
    return M2C_FIELD(arg0, u16 *, 8) & 0x1F;
sw1_9:
    var_r0 = M2C_FIELD(arg0, u16 *, 8) << 0x1A;
    goto block_34;
sw1_10:
    var_r0_6 = M2C_FIELD(arg0, u16 *, 8);
    goto block_116;
block_34:
    return var_r0 >> 0x1F;
sw1_11:
    return (u32) (M2C_FIELD(arg0, u16 *, 8) << 0x15) >> 0x1C;
sw1_12:
    return (u16) M2C_FIELD(arg0, u16 *, 8) >> 0xB;
sw1_13:
    return (u32) M2C_FIELD(arg0, u8 *, 0xA);
sw1_14:
    return (u32) M2C_FIELD(arg0, u8 *, 0xB);
sw1_15:
    return (u32) M2C_FIELD(arg0, u8 *, 0xC);
sw1_16:
    return (u32) M2C_FIELD(arg0, u8 *, 0xD);
sw1_17:
    var_r0_3 = M2C_FIELD(arg0, u8 *, 0xE);
    goto block_113;
sw1_18:
    var_r0_2 = M2C_FIELD(arg0, u8 *, 0xE);
    goto block_111;
sw1_19:
    return (u32) M2C_FIELD(arg0, u8 *, 0xF);
block_44:
    temp_r2 = M2C_FIELD(arg0, u8 *, 0xC);
    if (temp_r2 == 0) {
        goto block_149;
    }
    if (temp_r2 != 1) {
        goto block_149;
    }
    temp_r1 = arg1 - 0x14;
    if (!(temp_r1 >= 0x2DU)) {
        switch (temp_r1) {
        case 0:
            goto sw2_0;
        case 1:
            goto sw2_1;
        case 2:
            goto sw2_2;
        case 3:
            goto sw2_3;
        case 4:
            goto sw2_4;
        case 5:
            goto sw2_5;
        case 6:
            goto sw2_6;
        case 7:
            goto sw2_7;
        case 8:
            goto sw2_8;
        case 9:
            goto sw2_9;
        case 10:
            goto sw2_10;
        case 11:
            goto sw2_11;
        case 12:
            goto sw2_12;
        case 13:
            goto sw2_13;
        case 14:
            goto sw2_14;
        case 15:
            goto sw2_15;
        case 16:
            goto sw2_16;
        case 17:
            goto sw2_17;
        case 18:
            goto sw2_18;
        case 19:
            goto sw2_19;
        case 20:
            goto sw2_20;
        case 21:
            goto sw2_21;
        case 22:
            goto sw2_22;
        case 23:
            goto sw2_23;
        case 24:
            goto sw2_24;
        case 25:
            goto sw2_25;
        case 26:
            goto sw2_26;
        case 27:
            goto sw2_27;
        case 28:
            goto sw2_28;
        case 29:
            goto sw2_29;
        case 30:
            goto sw2_30;
        case 31:
            goto sw2_31;
        case 32:
            goto sw2_32;
        case 33:
            goto sw2_33;
        case 34:
            goto sw2_34;
        case 35:
            goto sw2_35;
        case 36:
            goto sw2_36;
        case 37:
            goto sw2_37;
        case 38:
            goto sw2_38;
        case 39:
            goto sw2_39;
        case 40:
            goto sw2_40;
        case 41:
            goto sw2_41;
        case 42:
            goto sw2_42;
        case 43:
            goto sw2_43;
        case 44:
            goto sw2_44;
        }
    }
    goto block_149;
sw2_0:
    var_r0_5 = M2C_FIELD(arg0, u8 *, 0x10);
    goto block_130;
sw2_1:
    var_r0_7 = M2C_FIELD(arg0, u8 *, 0x10);
    goto block_132;
sw2_2:
    var_r0_8 = M2C_FIELD(arg0, u8 *, 0x10);
    goto block_134;
sw2_3:
    var_r0_9 = M2C_FIELD(arg0, u8 *, 0x10);
    goto block_123;
sw2_4:
    var_r0_10 = M2C_FIELD(arg0, u8 *, 0x10);
    goto block_137;
sw2_5:
    var_r0_11 = M2C_FIELD(arg0, u8 *, 0x10);
    goto block_126;
sw2_6:
    var_r0_6 = (u16) M2C_FIELD(arg0, u8 *, 0x10);
    goto block_116;
sw2_7:
    var_r0_4 = M2C_FIELD(arg0, u8 *, 0x10);
    goto block_118;
sw2_8:
    var_r0_5 = M2C_FIELD(arg0, u8 *, 0x11);
    goto block_130;
sw2_9:
    var_r0_7 = M2C_FIELD(arg0, u8 *, 0x11);
    goto block_132;
sw2_10:
    var_r0_8 = M2C_FIELD(arg0, u8 *, 0x11);
    goto block_134;
sw2_11:
    var_r0_9 = M2C_FIELD(arg0, u8 *, 0x11);
    goto block_123;
sw2_12:
    var_r0_2 = M2C_FIELD(arg0, u8 *, 0x11);
    goto block_111;
sw2_13:
    var_r0_3 = M2C_FIELD(arg0, u8 *, 0x12);
    goto block_113;
sw2_14:
    var_r0_2 = M2C_FIELD(arg0, u8 *, 0x12);
    goto block_111;
sw2_15:
    var_r0_3 = M2C_FIELD(arg0, u8 *, 0x13);
    goto block_113;
sw2_16:
    var_r0_2 = M2C_FIELD(arg0, u8 *, 0x13);
block_111:
    return var_r0_2 >> 4;
sw2_17:
    var_r0_3 = M2C_FIELD(arg0, u8 *, 0x14);
block_113:
    return var_r0_3 & 0xF;
sw2_18:
    return (u32) (M2C_FIELD(arg0, u8 *, 0x14) << 0x1A) >> 0x1E;
sw2_19:
    var_r0_6 = (u16) M2C_FIELD(arg0, u8 *, 0x14);
block_116:
    var_r0 = var_r0_6 << 0x19;
    goto block_34;
sw2_20:
    var_r0_4 = M2C_FIELD(arg0, u8 *, 0x14);
block_118:
    return var_r0_4 >> 7;
sw2_21:
    var_r0_5 = M2C_FIELD(arg0, u8 *, 0x15);
    goto block_130;
sw2_22:
    var_r0_7 = M2C_FIELD(arg0, u8 *, 0x15);
    goto block_132;
sw2_23:
    var_r0_8 = M2C_FIELD(arg0, u8 *, 0x15);
    goto block_134;
sw2_24:
    var_r0_9 = M2C_FIELD(arg0, u8 *, 0x15);
block_123:
    var_r0 = var_r0_9 << 0x1C;
    goto block_34;
sw2_25:
    var_r0 = M2C_FIELD(arg0, u8 *, 0x15) << 0x1B;
    goto block_34;
sw2_26:
    var_r0_11 = M2C_FIELD(arg0, u8 *, 0x15);
block_126:
    var_r0 = var_r0_11 << 0x1A;
    goto block_34;
sw2_27:
    var_r0_6 = (u16) M2C_FIELD(arg0, u8 *, 0x15);
    goto block_116;
sw2_28:
    return (u8) M2C_FIELD(arg0, u8 *, 0x15) >> 7;
sw2_29:
    var_r0_5 = M2C_FIELD(arg0, u8 *, 0x16);
block_130:
    return var_r0_5 & 1;
sw2_30:
    var_r0_7 = M2C_FIELD(arg0, u8 *, 0x16);
block_132:
    var_r0 = var_r0_7 << 0x1E;
    goto block_34;
sw2_31:
    var_r0_8 = M2C_FIELD(arg0, u8 *, 0x16);
block_134:
    var_r0 = var_r0_8 << 0x1D;
    goto block_34;
sw2_32:
    var_r0_9 = M2C_FIELD(arg0, u8 *, 0x16);
    goto block_123;
sw2_33:
    var_r0_10 = M2C_FIELD(arg0, u8 *, 0x16);
block_137:
    var_r0 = var_r0_10 << 0x1B;
    goto block_34;
sw2_34:
    return (u32) M2C_FIELD(arg0, s8 *, 0x17);
sw2_35:
    return (u32) M2C_FIELD(arg0, s8 *, 0x18);
sw2_36:
    return (u32) M2C_FIELD(arg0, s8 *, 0x19);
sw2_37:
    return (u32) M2C_FIELD(arg0, s8 *, 0x1A);
sw2_38:
    return (u32) M2C_FIELD(arg0, s8 *, 0x1B);
sw2_39:
    return (u32) M2C_FIELD(arg0, s8 *, 0x1C);
sw2_40:
    return (u32) M2C_FIELD(arg0, u8 *, 0x1D);
sw2_41:
    return (u32) M2C_FIELD(arg0, u8 *, 0x1E);
sw2_42:
    return (u32) M2C_FIELD(arg0, s8 *, 0x1F);
sw2_43:
    return (u32) M2C_FIELD(arg0, s8 *, 0x20);
sw2_44:
    return (u32) M2C_FIELD(arg0, s8 *, 0x21);
block_149:
    return 0U;
}
