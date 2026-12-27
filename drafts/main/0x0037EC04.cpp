//@flags: O2
//! 0x0037EC04 sub_main_0037EC04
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



extern s32 data_006172D8;
extern s32 data_006172DC;
extern s32 data_0062B0EC;
extern s32 data_0062B138;

extern "C" u8 **sub_main_0037EC04(u8 *arg0, s32 arg1, s32 *arg2) {
    s32 *var_r0;
    s32 *var_r0_2;
    s32 *var_r0_4;
    s32 *var_r0_5;
    s32 *var_r0_6;
    s32 *var_r0_7;
    s32 *var_r0_3;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r5;
    u8 temp_r0;
    u8 **var_r4;
    u8 **var_r6;
    u8 **var_r8;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    s32 h2 = 0;
    s32 *var_sl;
    s32 *type;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x1C);
    var_r5 = h2;
    var_r4 = 0;
    var_sl = 0;
    if (temp_r0 == 8) {
        goto block_7;
    }
    if (!(temp_r0 == 9)) {
        if (temp_r0 == 0xA) {
            goto block_4;
        }
        goto block_5;
    }
block_4:
    goto block_55;
block_5:
    if (temp_r0 == 0xB) {
        goto block_64;
    }
    goto block_54;
block_7:
    var_r8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **(**)(u8 *), 0x24)(arg0);
    type = &data_006172DC;
    if (!(var_r8 != 0)) {
        var_r8 = (u8 **)var_sl;
        goto block_18;
    }
    var_r0 = M2C_FIELD(*var_r8, s32 *(**)(u8 **), 8)(var_r8);
    do {
        if (!(var_r0 != type)) {
            type = &data_0062B138;
            if (var_r8 == 0) {
                goto block_35;
            }
            var_r0_2 = M2C_FIELD(*var_r8, s32 *(**)(u8 **), 8)(var_r8);
            do {
                if (var_r0_2 == type) {
                    goto block_18;
                }
                s32 * h1 = *(s32 * *)var_r0_2;
                var_r0_2 = h1;
            } while (var_r0_2 != 0);
            goto block_35;
        }
        var_r0 = *(s32 * *)var_r0;
    } while (var_r0 != 0);
    goto block_35;
block_18:
    if (var_r8 == 0) {
        goto block_35;
    }
    var_r0_3 = M2C_FIELD(var_r8, s32 **, 8);
    if (!(var_r0_3 == 0)) {
        if (!(0x40000092 & ~*var_r0_3)) {
            goto block_22;
        }
        var_r0_3 = 0;
    }
block_22:
    var_r0_3 += 0xE0 / sizeof(s32);
    temp_r1 = *var_r0_3;
    if (!(temp_r1 == 0)) {
        var_sl = (s32 *)((u8 *)var_r0_3 + temp_r1);
    }
    temp_r0_2 = M2C_FIELD(var_sl, s32 *, 0x18);
    u8 ** h3 = var_r8;
    if (!(arg1 != 1)) {
        var_r4 = M2C_FIELD(h3, u8 ***, 0x228);
        goto block_31;
    }
    if (!(arg1 != 2)) {
        var_r4 = M2C_FIELD(h3, u8 ***, 0x148);
        goto block_31;
    }
    if (!(arg1 != 3)) {
        var_r4 = M2C_FIELD(h3, u8 ***, 0x150);
        goto block_31;
    }
    goto block_54;
block_31:
    if (var_r4 == 0) {
        goto block_54;
    }
    var_r5 = M2C_FIELD(M2C_FIELD(var_r4, u8 **, 8), s32 *, 0x10);
    if (!(temp_r0_2 <= var_r5)) {
        var_r5 = temp_r0_2;
    }
    goto block_54;
block_35:
    var_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **(**)(u8 *), 0x24)(arg0);
    type = &data_006172DC;
    if (!(var_r6 != 0)) {
        var_r6 = 0;
        goto block_46;
    }
    var_r0_4 = M2C_FIELD(*var_r6, s32 *(**)(u8 **), 8)(var_r6);
    do {
        s32 * * h0 = (s32 * *)var_r0_4;
        if (!(var_r0_4 != type)) {
            type = &data_006172DC;
            if (var_r6 == 0) {
                goto block_54;
            }
            var_r0_5 = M2C_FIELD(*var_r6, s32 *(**)(u8 **), 8)(var_r6);
            do {
                if (var_r0_5 == type) {
                    goto block_46;
                }
                var_r0_5 = *(s32 * *)var_r0_5;
            } while (var_r0_5 != 0);
            goto block_54;
        }
        var_r0_4 = *h0;
    } while (var_r0_4 != 0);
    goto block_54;
block_46:
    if (var_r6 == 0) {
        goto block_54;
    }
    if (!(arg1 != 2)) {
        var_r4 = M2C_FIELD(var_r6, u8 ***, 0x148);
        goto block_52;
    }
    if (!(arg1 != 3)) {
        var_r4 = M2C_FIELD(var_r6, u8 ***, 0x150);
        goto block_52;
    }
    goto block_54;
block_52:
    if (var_r4 == 0) {
        goto block_54;
    }
block_53:
    var_r5 = M2C_FIELD(M2C_FIELD(var_r4, u8 **, 8), s32 *, 0x10);
block_54:
    *arg2 = var_r5;
    return var_r4;
block_55:
    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x54)(arg0);
    type = &data_006172D8;
    if (temp_r0_3 == 0) {
        goto block_54;
    }
    var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 *(**)(u8 *), 8)(temp_r0_3);
    do {
        if (!(var_r0_6 != type)) {
            if (temp_r0_3 == 0) {
                goto block_54;
            }
            if (arg1 != 5) {
                goto block_54;
            }
            var_r4 = M2C_FIELD(temp_r0_3, u8 ***, 0x268);
            if (var_r4 == 0) {
                goto block_54;
            }
            goto block_53;
        }
        var_r0_6 = *(s32 * *)var_r0_6;
    } while (var_r0_6 != 0);
    goto block_54;
block_64:
    temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x6C)(arg0);
    type = &data_0062B0EC;
    if (temp_r0_4 == 0) {
        goto block_54;
    }
    var_r0_7 = M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 *(**)(u8 *), 8)(temp_r0_4);
    do {
        if (!(var_r0_7 != type)) {
            if (temp_r0_4 == 0) {
                goto block_54;
            }
            if (arg1 != 4) {
                goto block_54;
            }
            var_r4 = M2C_FIELD(temp_r0_4, u8 ***, 0x170);
            if (var_r4 == 0) {
                goto block_54;
            }
            goto block_53;
        }
        var_r0_7 = *(s32 * *)var_r0_7;
    } while (var_r0_7 != 0);
    goto block_54;
}
