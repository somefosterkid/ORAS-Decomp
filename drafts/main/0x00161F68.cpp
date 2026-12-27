//! 0x00161F68 sub_main_00161F68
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



extern u32 data_00617B00;

extern "C" u32 sub_main_00161F68(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u32 temp_r0_9;
    u32 temp_r1;
    u32 var_r0;
    temp_r3 = arg1 - 0xE0000018;
    temp_r1 = data_00617B00 + 0x384;
    temp_r2 = data_00617B00 + 0x300 + 0xB6;
    if (!(arg2 != -0x1FFFFFE8)) {
        var_r0 = temp_r1 + 0x1A;
        goto block_156;
    }
    if (arg2 >= -0x1FFFFFE8) {
        goto block_61;
    }
    if (!(temp_r3 != -0x16)) {
        var_r0 = temp_r1 + 4;
        goto block_156;
    }
    if (temp_r3 >= -0x16) {
        goto block_37;
    }
    if (!(temp_r3 != -0x3FFFFFFB)) {
        var_r0 = temp_r1 + 0x1F;
        goto block_156;
    }
    if (temp_r3 >= -0x3FFFFFFB) {
        goto block_22;
    }
    temp_r0 = temp_r3 + 0x40000014;
    switch (temp_r0) {
    case 0:
        goto sw1_0;
    case 1:
        goto sw1_1;
    case 2:
        goto sw1_2;
    case 3:
        goto sw1_3;
    case 6:
        goto sw1_6;
    case 7:
        goto sw1_7;
    case 9:
        goto sw1_9;
    case 4:
        goto sw1_4;
    case 5:
        goto sw1_5;
    case 8:
        goto sw1_8;
    default:
        goto block_11;
    }
block_11:
    goto block_159;
block_22:
    temp_r0_2 = temp_r3 - 0xC0010003;
    if (!(temp_r3 != -0x3FFEFFFD)) {
        var_r0 = temp_r2 + 0x1C;
        goto block_156;
    }
    if (!(temp_r3 >= -0x3FFEFFFD)) {
        if (!(temp_r0_2 != -0x18)) {
            var_r0 = temp_r2 + 4;
            goto block_156;
        }
        if (!(temp_r0_2 != -0x17)) {
            var_r0 = temp_r2 + 5;
            goto block_156;
        }
        if (!(temp_r0_2 != -0xC)) {
            var_r0 = temp_r2 + 0x10;
            goto block_156;
        }
        goto block_159;
    }
    if (!(temp_r3 != -0x18)) {
        var_r0 = temp_r1 + 2;
        goto block_156;
    }
    if (!(temp_r3 != -0x17)) {
        var_r0 = temp_r1 + 3;
        goto block_156;
    }
    goto block_159;
block_37:
    temp_r0_3 = temp_r3 + 0x15;
    switch (temp_r0_3) {
    case 0:
        goto sw2_0;
    case 5:
        goto sw2_5;
    case 6:
        goto sw2_6;
    case 9:
        goto sw2_9;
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
    case 1:
        goto sw2_1;
    case 2:
        goto sw2_2;
    case 3:
        goto sw2_3;
    case 4:
        goto sw2_4;
    case 7:
        goto sw2_7;
    case 8:
        goto sw2_8;
    case 10:
        goto sw2_10;
    default:
        goto block_39;
    }
block_39:
    goto block_159;
block_61:
    s32 h0 = arg0 - 0xE001000B;
    temp_r3_2 = h0;
    if (!(arg0 != -0x1FFEFFF5)) {
        var_r0 = temp_r2 + 0xC;
        goto block_156;
    }
    if (!(arg0 > -0x1FFEFFF5)) {
        if (!(temp_r3_2 != -9)) {
            var_r0 = temp_r2 + 3;
            goto block_156;
        }
        if (!(temp_r3_2 > -9)) {
            temp_r0_4 = temp_r3_2 - 0xFFFF0011;
            if (!(temp_r3_2 != -0xFFEF)) {
                var_r0 = temp_r1 + 0x1E;
                goto block_156;
            }
            if (!(temp_r3_2 > -0xFFEF)) {
                if (!(temp_r0_4 != -3)) {
                    var_r0 = temp_r1 + 0x1B;
                    goto block_156;
                }
                if (!(temp_r0_4 != -2)) {
                    var_r0 = temp_r1 + 0x1C;
                    goto block_156;
                }
                if (!(temp_r0_4 != -1)) {
                    var_r0 = temp_r1 + 0x1D;
                    goto block_156;
                }
                goto block_159;
            }
            temp_r0_5 = temp_r3_2 + 0xFF00 + 0xED;
            if (!(temp_r0_5 != 0)) {
                var_r0 = temp_r1 + 0x20;
                goto block_156;
            }
            temp_r0_6 = (temp_r0_5 - 0xFF00) - 0xE2;
            if (!(temp_r0_6 != 0)) {
                var_r0 = temp_r2 + 1;
                goto block_156;
            }
            if (!(temp_r0_6 != 1)) {
                var_r0 = temp_r2 + 2;
                goto block_156;
            }
            goto block_159;
        }
        temp_r0_7 = temp_r3_2 + 6;
        switch (temp_r0_7) {
        case 0:
            goto sw3_0;
        case 1:
            goto sw3_1;
        case 2:
            goto sw3_2;
        case 3:
            goto sw3_3;
        case 4:
            goto sw3_4;
        case 5:
            goto sw3_5;
        default:
            goto block_86;
        }
block_86:
        goto block_159;
    }
    if (!(arg0 != -0x1FFEFFEB)) {
        var_r0 = temp_r2 + 0x16;
        goto block_156;
    }
    if (!(arg0 > -0x1FFEFFEB)) {
        temp_r0_8 = (arg0 - 0xE0010015) + 9;
        switch (temp_r0_8) {
        case 0:
            goto sw4_0;
        case 1:
            goto sw4_1;
        case 2:
            goto sw4_2;
        case 4:
            goto sw4_4;
        case 5:
            goto sw4_5;
        case 6:
            goto sw4_6;
        case 7:
            goto sw4_7;
        case 3:
            goto sw4_3;
        default:
            goto block_98;
        }
block_98:
    } else {
        s32 h2 = 0xE0010019;
        temp_r3_3 = arg0 - h2;
        if (!(arg0 != -0x1FFEFFE7)) {
            var_r0 = temp_r2 + 0x1A;
            goto block_156;
        }
        if (!(arg0 > -0x1FFEFFE7)) {
            if (!(temp_r3_3 != -3)) {
                var_r0 = temp_r2 + 0x17;
                goto block_156;
            }
            if (!(temp_r3_3 != -2)) {
                var_r0 = temp_r2 + 0x18;
                goto block_156;
            }
            if (!(temp_r3_3 != -1)) {
                var_r0 = temp_r2 + 0x19;
                goto block_156;
            }
            goto block_159;
        }
        temp_r0_9 = arg0 + 0x1FF00000;
        if (!(temp_r0_9 != 0)) {
            var_r0 = temp_r1 + 1;
            goto block_156;
        }
        s32 h1 = temp_r0_9 + 0x800EFFEC;
        if (!((h1) != 0)) {
            var_r0 = temp_r2 + 0x15;
            goto block_156;
        }
        goto block_159;
sw2_0:
        var_r0 = temp_r1 + 5;
        goto block_156;
sw1_0:
        var_r0 = temp_r1 + 6;
        goto block_156;
sw1_1:
        var_r0 = temp_r1 + 7;
        goto block_156;
sw1_2:
        var_r0 = temp_r1 + 8;
        goto block_156;
sw1_3:
        var_r0 = temp_r1 + 9;
        goto block_156;
sw2_5:
        var_r0 = temp_r1 + 0xA;
        goto block_156;
sw2_6:
        var_r0 = temp_r1 + 0xB;
        goto block_156;
sw1_6:
        var_r0 = temp_r1 + 0xC;
        goto block_156;
sw1_7:
        var_r0 = temp_r1 + 0xD;
        goto block_156;
sw2_9:
        var_r0 = temp_r1 + 0xE;
        goto block_156;
sw1_9:
        var_r0 = temp_r1 + 0xF;
        goto block_156;
sw2_11:
        var_r0 = temp_r1 + 0x10;
        goto block_156;
sw2_12:
        var_r0 = temp_r1 + 0x11;
        goto block_156;
sw2_13:
        var_r0 = temp_r1 + 0x12;
        goto block_156;
sw2_14:
        var_r0 = temp_r1 + 0x13;
        goto block_156;
sw2_15:
        var_r0 = temp_r1 + 0x14;
        goto block_156;
sw2_16:
        var_r0 = temp_r1 + 0x15;
        goto block_156;
sw2_17:
        var_r0 = temp_r1 + 0x16;
        goto block_156;
sw2_18:
        var_r0 = temp_r1 + 0x17;
        goto block_156;
sw2_19:
        var_r0 = temp_r1 + 0x18;
        goto block_156;
sw2_20:
        var_r0 = temp_r1 + 0x19;
        goto block_156;
sw3_0:
        var_r0 = temp_r2 + 6;
        goto block_156;
sw3_1:
        var_r0 = temp_r2 + 7;
        goto block_156;
sw3_2:
        var_r0 = temp_r2 + 8;
        goto block_156;
sw3_3:
        var_r0 = temp_r2 + 9;
        goto block_156;
sw3_4:
        var_r0 = temp_r2 + 0xA;
        goto block_156;
sw3_5:
        var_r0 = temp_r2 + 0xB;
        goto block_156;
sw4_0:
        var_r0 = temp_r2 + 0xD;
        goto block_156;
sw4_1:
        var_r0 = temp_r2 + 0xE;
        goto block_156;
sw4_2:
        var_r0 = temp_r2 + 0xF;
        goto block_156;
sw4_4:
        var_r0 = temp_r2 + 0x11;
        goto block_156;
sw4_5:
        var_r0 = temp_r2 + 0x12;
        goto block_156;
sw4_6:
        var_r0 = temp_r2 + 0x13;
        goto block_156;
sw4_7:
        var_r0 = temp_r2 + 0x14;
block_156:
        if (!(temp_r1 >= var_r0)) {
            if (var_r0 >= (u32) (data_00617B00 + 0x3E8)) {
                goto block_159;
            }
            return var_r0;
sw1_4:
sw1_5:
sw1_8:
sw2_1:
sw2_2:
sw2_3:
sw2_4:
sw2_7:
sw2_8:
sw2_10:
sw4_3: ;
        }
    }
block_159:
    return data_00617B00;
}
