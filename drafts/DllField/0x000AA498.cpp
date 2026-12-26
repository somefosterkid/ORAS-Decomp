//@flags: fpreg
//! DllField:0x000AA498 sub_DllField_000AA498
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000006B0(...);
extern "C" s32 sub_DllField_000006B8(s32 *);
extern "C" s32 sub_DllField_00002C60(s32, int, u8);
extern "C" s32 sub_DllField_00002C88(s32, int, u16);
extern "C" s32 sub_DllField_00002EF0(s32, int, u8);
extern "C" s32 sub_DllField_00003E18(s32, s32);
extern "C" s32 sub_DllField_00004E88(s32, int, s32 *, u8);
extern "C" s32 sub_DllField_00004E90(s32, int, u8);
extern "C" s32 sub_DllField_00073D18(u8 *, s32, int, u8 *);










static void sub_DllField_000AA498_body(u8 *arg0, u8 *arg1, s32 k0) {
    s32 sp0[5];
    s32 *temp_r6_2;
    s32 *var_r0_2;
    s32 *var_r6;
    s32 *var_r7;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r1_5;
    u8 temp_r0_7;
    u8 temp_r7;
    u8 temp_r7_2;
    u8 temp_r8;
    u8 temp_r8_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r4;
    u8 *temp_r5;
    temp_r5 = arg1 + 0x30;
    temp_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0xD0);
    sp0[0] = (s32) M2C_FIELD(arg1, u8 *, 0x2D);
    sub_DllField_00073D18(arg0, temp_r6, 0, arg1 + 0x10);
    sub_DllField_00002C88(temp_r6, 1, M2C_FIELD(temp_r5, u16 *, 4));
    temp_r8 = M2C_FIELD(temp_r5, u8 *, 0x20);
    u8 * val = arg1 + 0x36;
    u8 * val_in = val;
    sub_DllField_000006B0(sp0, val_in, M2C_FIELD(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 4), u8 ***, 4), s32 (**)(...), 0x34)(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 **, 4), u8 ***, 4)));
    sub_DllField_00004E88(temp_r6, k0, sp0, temp_r8);
    sub_DllField_000006B8(sp0);
    var_r1 = M2C_FIELD(arg0, s32 *, 0x104);
    temp_r8_2 = M2C_FIELD(temp_r5, u8 *, 0x0);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x10);
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(temp_r0, s32 *, 0xD4);
    }
    const int &k3 = 3;
    sub_DllField_00003E18(M2C_FIELD(temp_r0, s32 *, 0xD0), var_r1);
    sub_DllField_00002C60(temp_r6, k3, temp_r8_2);
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x10);
    sub_DllField_00003E18(M2C_FIELD(temp_r0_2, s32 *, 0xD0), M2C_FIELD(temp_r0_2, s32 *, 0xD4));
    var_r1_2 = M2C_FIELD(arg0, s32 *, 0x104);
    temp_r7 = M2C_FIELD(temp_r5, u8 *, 1);
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x10);
    if (var_r1_2 == 0) {
        var_r1_2 = M2C_FIELD(temp_r0_3, s32 *, 0xD4);
    }
    const int &k4 = 4;
    sub_DllField_00003E18(M2C_FIELD(temp_r0_3, s32 *, 0xD0), var_r1_2);
    sub_DllField_00002EF0(temp_r6, k4, temp_r7);
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x10);
    sub_DllField_00003E18(M2C_FIELD(temp_r0_4, s32 *, 0xD0), M2C_FIELD(temp_r0_4, s32 *, 0xD4));
    temp_r7_2 = M2C_FIELD(temp_r5, u8 *, 2);
    if (temp_r7_2 != 0xFF) {
        var_r1_3 = M2C_FIELD(arg0, s32 *, 0x104);
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x10);
        if (var_r1_3 == 0) {
            var_r1_3 = M2C_FIELD(temp_r0_5, s32 *, 0xD4);
        }
        sub_DllField_00003E18(M2C_FIELD(temp_r0_5, s32 *, 0xD0), var_r1_3);
        sub_DllField_00004E90(temp_r6, 5, temp_r7_2);
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x10);
        sub_DllField_00003E18(M2C_FIELD(temp_r0_6, s32 *, 0xD0), M2C_FIELD(temp_r0_6, s32 *, 0xD4));
    }
    temp_r6_2 = (s32 *)(arg0 + 0x6C);
    temp_r4 = arg0 + 0xE8;
    if ((u32) temp_r6_2 <= (u32) temp_r4) {
        var_r7 = temp_r6_2 + 4;
        M2C_FIELD(temp_r6_2, s32 *, 0x0) = 0x92;
    } else {
        sub_DllField_00000330(0, 0, 0);
        var_r7 = temp_r6_2;
    }
    if (M2C_FIELD(temp_r5, u8 *, 2) != 0xFF) {
        var_r0 = 0x93;
        if (!((u32) var_r7 <= (u32) temp_r4)) {
        } else {
            goto block_19;
        }
        goto block_18;
    }
    var_r0 = 0x94;
    if ((u32) var_r7 > (u32) temp_r4) {
block_18:
        sub_DllField_00000330(0, 0, 0);
        var_r6 = var_r7;
    } else {
block_19:
        var_r6 = var_r7 + 4;
        *var_r7 = var_r0;
    }
    temp_r0_7 = M2C_FIELD(temp_r5, u8 *, 0x0);
    if (temp_r0_7 == 0) {
        var_r1_4 = 0x95;
        if ((u32) var_r6 <= (u32) temp_r4) {
            goto block_33;
        }
        goto block_25;
    } else if (temp_r0_7 == 1) {
        var_r1_4 = 0x97;
        if ((u32) var_r6 <= (u32) temp_r4) {
            goto block_33;
        }
        goto block_25;
    } else if (temp_r0_7 == 2) {
        var_r1_4 = 0x96;
        if ((u32) var_r6 <= (u32) temp_r4) {
            goto block_33;
        }
        goto block_25;
    } else if (temp_r0_7 == 3) {
        var_r1_4 = 0x99;
        if ((u32) var_r6 <= (u32) temp_r4) {
            goto block_33;
        }
        goto block_25;
    } else {
        var_r1_4 = 0x98;
    }
    if ((u32) var_r6 > (u32) temp_r4) {
        sub_DllField_00000330(0, 0, 0);
block_25:
        var_r0_2 = var_r6;
    } else {
block_33:
        var_r0_2 = var_r6 + 4;
        *var_r6 = var_r1_4;
    }
    if (M2C_FIELD(temp_r5, u8 *, 0x21) != 3) {
        var_r1_5 = 0x9B;
        if (!((u32) var_r0_2 > (u32) temp_r4)) {
            goto dupret_38;
        } else {
            /* Duplicate return node #36. Try simplifying control flow for better match */
            sub_DllField_00000330(0, 0, 0);
            return;
        }
    }
    var_r1_5 = 0x9A;
    if ((u32) var_r0_2 <= (u32) temp_r4) {
dupret_38:
        *var_r0_2 = var_r1_5;
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}

extern "C" void sub_DllField_000AA498(u8 *arg0, u8 *arg1) {
    u8 * arg0_in = arg0;
    u8 *arg1_c = arg1;
    sub_DllField_000AA498_body(arg0_in, arg1_c, 2);
}
