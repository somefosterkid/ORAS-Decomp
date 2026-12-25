//! DllField:0x000B994C sub_DllField_000B994C
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_Obj19.h"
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_00000550(void);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_00000810(int);
extern "C" s32 sub_DllField_00000880(s32);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" s32 sub_DllField_00005148(int);
extern "C" s32 sub_DllField_000051C8(s32, s32 *, s32, int);
extern "C" s32 sub_DllField_000053D0(s32);
extern "C" s32 sub_DllField_000053D8(void);
extern "C" s32 sub_DllField_000053E0(void);
extern "C" s32 sub_DllField_000053E8(void);
extern "C" s32 sub_DllField_000053F0(s32, int);
extern "C" s32 sub_DllField_00070330(u8 *, int);
extern "C" u8 sub_DllField_000703C8(...);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" u8 sub_DllField_000B90C0(u8 *);
extern "C" s32 sub_DllField_000B94EC(u8 *);


















static s32 sub_DllField_000B994C_body(u8 *arg0, u8 k0) {
    s32 sp0[4];
    s32 sp10[4];
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r6;
    s32 temp_r7;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 temp_r1_2;
    u8 var_r0;
    u8 var_r1;
    u8 var_r5;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x54);
    var_r5 = 5;
    if (!((u32) temp_r0 >= 7U)) {
        switch (temp_r0) {
        case 0:
            goto sw0_0;
        case 1:
            goto sw0_1;
        case 2:
            goto sw0_2;
        case 3:
            goto sw0_3;
        case 4:
            goto sw0_4;
        case 6:
            goto sw0_6;
        }
    }
    goto block_41;
sw0_0:
    if (!(sub_DllField_00070880(arg0) == 0)) {
        var_r0 = 0;
        goto block_13;
    }
    goto block_14;
block_13:
    M2C_FIELD(arg0, u8 *, 0x54) = var_r0;
    goto block_41;
block_14:
    temp_r1 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x68));
    if (M2C_FIELD(arg0, Unk_DllField_Obj19 **, 0x28)->Get19() == 0) {
        goto block_24;
    }
    if (!(sub_DllField_000053D0(temp_r1) == 0)) {
        var_r5 = 1;
        if (!(sub_DllField_000053D8() == 0)) {
            sub_DllField_00070330(arg0, 0x14C);
            goto block_25;
        }
        if (sub_DllField_000053E0() == 0) {
            goto block_23;
        }
        temp_r0_2 = sub_DllField_000053E8();
        if (temp_r0_2 == 0) {
            goto block_23;
        }
        if (!(temp_r0_2 == 1)) {
            sub_DllField_00070330(arg0, 0x156);
            goto block_25;
        }
        sub_DllField_00070330(arg0, 0x155);
        M2C_FIELD(arg0, u8 *, 0x75) = ((const u8 &) var_r5);
        goto block_25;
    }
block_23:
    var_r0 = sub_DllField_000703C8(arg0);
    goto block_13;
block_24:
    sub_DllField_00000810(1);
block_25:
    var_r0 = var_r5;
    goto block_13;
sw0_1:
    if (!(sub_DllField_00070880(arg0) == 0)) {
        var_r1 = 1;
        goto block_29;
    }
    goto block_30;
block_29:
    M2C_FIELD(arg0, u8 *, 0x54) = var_r1;
    goto block_41;
block_30:
    if (!(M2C_FIELD(arg0, u8 *, 0x75) != 0)) {
        var_r1 = k0;
        goto block_29;
    }
    sub_DllField_000053F0(M2C_FIELD(arg0, s32 *, 0x5C), 3);
    var_r1 = 6;
    M2C_FIELD(arg0, u8 *, 0x75) = 0U;
    goto block_29;
sw0_2:
    if (!(sub_DllField_00070880(arg0) == 0)) {
        var_r5 = 2;
        goto block_36;
    }
    goto block_37;
block_36:
    M2C_FIELD(arg0, u8 *, 0x54) = var_r5;
    goto block_41;
block_37:
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x14) == 0)) {
        sub_DllField_000B94EC(arg0);
        var_r5 = 3;
        goto block_36;
    }
    sub_DllField_00000810(1);
    goto block_36;
sw0_3:
    M2C_FIELD(arg0, u8 *, 0x54) = sub_DllField_000B90C0(arg0);
block_41:
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x54);
    if (temp_r0_3 == 7) {
        goto block_55;
    }
    if (temp_r0_3 == 5) {
        goto block_57;
    }
    goto block_60;
sw0_4:
    if (!(sub_DllField_00070880(arg0) == 0)) {
        var_r0 = 4;
        goto block_13;
    }
    sub_DllField_00000810(1);
    var_r0 = 5;
    goto block_13;
sw0_6:
    temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x55);
    if (!(temp_r1_2 != 3)) {
        var_r0 = 5;
        goto block_13;
    }
    if (temp_r1_2 == 2) {
        goto block_54;
    }
    if (!(temp_r1_2 == 1)) {
        var_r0 = 6;
        goto block_53;
    }
    var_r0 = sub_DllField_000703C8();
block_53:
    goto block_13;
block_54:
    sub_DllField_00070330(arg0, 0x158);
    var_r0 = 1;
    goto block_13;
block_55:
    if (sub_DllField_00000550() == 0) {
        goto block_60;
    }
    _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
    return 0x57;
block_57:
    if (!(M2C_FIELD(arg0, s32 *, 0x6C) == 0)) {
        s32 r_ = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x68));
        temp_r7 = r_;
        temp_r6 = M2C_FIELD(*M2C_FIELD(arg0, s32 (****)(s32 *), 0x40), s32 (**)(...), 0x10)(M2C_FIELD(arg0, s32 (****)(s32 *), 0x40));
        (**M2C_FIELD(arg0, s32 (****)(s32 *), 0x40))(&sp10[0]);
        CopyBlockTo<s32, 4>((s32 *) &sp0[0], (const s32 *) &sp10[0]);
        const s32 &k = 0;
        sub_DllField_000051C8(temp_r7, &sp0[0], r_, k);
        sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
        sub_DllField_00000880(M2C_FIELD(arg0, s32 *, 0x6C));
    }
    sub_DllField_00005148(1);
    return 0x53;
block_60:
    return 0;
}

extern "C" s32 sub_DllField_000B994C(u8 *arg0) {
    return sub_DllField_000B994C_body(arg0, 5);
}
