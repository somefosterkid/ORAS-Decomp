//! DllField:0x000BA6EC sub_DllField_000BA6EC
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000550(void);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_00000810(int);
extern "C" s32 sub_DllField_00003CB8(...);
extern "C" u8 **sub_DllField_00003CC0(s32, u8 *);
extern "C" s32 sub_DllField_00005148(int);
extern "C" s32 sub_DllField_000053D0(void);
extern "C" s32 sub_DllField_000053D8(void);
extern "C" s32 sub_DllField_000053E0(void);
extern "C" s32 sub_DllField_000053E8(void);
extern "C" s32 sub_DllField_000053F0(s32, int);
extern "C" s32 sub_DllField_0006FFA8(u8 *, int);
extern "C" s32 sub_DllField_00070040(u8 *);
extern "C" s32 sub_DllField_0007011C(u8 *);
extern "C" s32 sub_DllField_000701F8(...);
extern "C" s32 sub_DllField_00070290(u8 *);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" u8 sub_DllField_000B9EA8(u8 *);




















static s32 sub_DllField_000BA6EC_body(u8 *arg0, u8 k0) {
    s32 temp_r0_4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 var_r0;
    u8 var_r1;
    s32 var_r5;
    u8 **temp_r0_3;
    u8 *temp_r6;
    s32 temp_r0_7;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x56);
    var_r5 = 6;
    s32 kHeld4 = 4;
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
    case 5:
        goto sw0_5;
    case 7:
        goto sw0_7;
    default:
        goto block_2;
    }
block_2:
    goto block_52;
sw0_0:
    if (sub_DllField_00070880(arg0) != 0) {
        var_r5 = 0;
    } else {
        goto block_15;
    }
block_14:
    M2C_FIELD(arg0, u8 *, 0x56) = var_r5;
    goto block_52;
block_15:
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x1C);
    if (temp_r0_2 == 0) {
        goto block_46;
    }
    if (temp_r0_2 == 2) {
        goto block_19;
    }
    if (sub_DllField_00003CB8(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 **, 0x1C) + 0x14C00 + 0x368) == 0) {
        goto block_20;
    }
    sub_DllField_0007011C(arg0);
    kHeld4 = 4;
    var_r5 = kHeld4;
    goto block_14;
block_19:
    sub_DllField_00000810(1);
    var_r5 = 8;
    goto block_14;
block_20:
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x28);
    M2C_FIELD(temp_r6, s32 *, 0) = 0;
    {
        s32 *rt_2 = &M2C_FIELD(temp_r6, s32 *, 4);
        rt_2[0] = 0;
        rt_2[1] = 0;
    }
    M2C_FIELD(temp_r6, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r6, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r6, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r6, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_r6, s8 *, 0x11) = 0;
    M2C_FIELD(temp_r6, s32 *, 4) = sub_DllField_00000278(0xED);
    M2C_FIELD(temp_r6, s32 *, 8) = sub_DllField_00000278(0xEE);
    temp_r0_3 = sub_DllField_00003CC0(M2C_FIELD(arg0, s32 *, 0x1C), temp_r6);
    M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_3;
    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 8)(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x1C));
    var_r5 = 3;
    goto block_14;
sw0_1:
    if (sub_DllField_00070880(arg0) != 0) {
        var_r5 = 1;
        goto block_14;
    }
    sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x6C));
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x19) != 0) {
        if (sub_DllField_000053D0() != 0) {
            temp_r0_7 = sub_DllField_000053D8();
            var_r5 = 2;
            if (temp_r0_7 != 0) {
                sub_DllField_0006FFA8(arg0, 0x14C);
                goto block_14;
            }
            if (sub_DllField_000053E0() == 0) {
                goto block_32;
            }
            temp_r0_4 = sub_DllField_000053E8();
            if (temp_r0_4 == 0) {
                goto block_32;
            }
            if (temp_r0_4 != 1) {
                sub_DllField_0006FFA8(arg0, 0x156);
                goto block_14;
            }
            sub_DllField_0006FFA8(arg0, 0x155);
            {
                u8 *at_8 = &M2C_FIELD(arg0, u8 *, 0x55);
                *at_8 = 1U;
            }
            goto block_14;
        }
block_32:
        if (sub_DllField_00070040(arg0) != 0) {
            var_r5 = 0;
            M2C_FIELD(arg0, u8 *, 0x56) = var_r5;
            goto block_52;
        }
        sub_DllField_00070290(arg0);
        var_r5 = 5;
        goto block_14;
sw0_2:
        if (sub_DllField_00070880(arg0) != 0) {
            var_r1 = k0;
        } else {
            goto block_39;
        }
block_38:
        M2C_FIELD(arg0, u8 *, 0x56) = var_r1;
        goto block_52;
block_39:
        if (M2C_FIELD(arg0, u8 *, 0x55) == 0) {
            var_r1 = 6;
            goto block_38;
        }
        sub_DllField_000053F0(M2C_FIELD(arg0, s32 *, 0x5C), 3);
        var_r1 = 7;
        M2C_FIELD(arg0, u8 *, 0x55) = 0U;
        goto block_38;
sw0_3:
        if (sub_DllField_00070880(arg0) != 0) {
            var_r5 = 3;
            goto block_14;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x14) == 0) {
            goto block_46;
        }
        sub_DllField_0007011C(arg0);
        var_r5 = kHeld4;
        goto block_14;
    }
block_46:
    sub_DllField_00000810(1);
    goto block_14;
sw0_4:
    M2C_FIELD(arg0, u8 *, 0x56) = sub_DllField_000B9EA8(arg0);
    goto block_52;
sw0_5:
    if (sub_DllField_00070880(arg0) != 0) {
        var_r0 = 5;
    } else {
        goto block_56;
    }
block_51:
    M2C_FIELD(arg0, u8 *, 0x56) = var_r0;
block_52:
    temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x56);
    if (temp_r0_5 == 9) {
        goto block_66;
    }
    if (temp_r0_5 == 6) {
        goto block_68;
    }
    if (temp_r0_5 != 8) {
        goto block_70;
block_56:
        sub_DllField_00000810(1);
        var_r0 = 6;
        goto block_51;
sw0_7:
        temp_r0_6 = M2C_FIELD(arg0, u8 *, 0x57);
        if (temp_r0_6 == 3) {
            var_r0 = 6;
            goto block_51;
        }
        if (temp_r0_6 != 2) {
            if (temp_r0_6 != 1) {
                var_r0 = 7;
                goto block_51;
            }
            if (sub_DllField_00070040(arg0) != 0) {
                var_r0 = 0;
                goto block_51;
            }
            sub_DllField_00070290(arg0);
            var_r0 = 5;
            goto block_51;
        }
        sub_DllField_0006FFA8(arg0, 0x158);
        var_r0 = 2;
        goto block_51;
block_66:
        if (sub_DllField_00000550() == 0) {
            goto block_70;
        }
        _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
        return 0x4F;
block_68:
        sub_DllField_000701F8(arg0, 0, 1);
        sub_DllField_00005148(1);
        s32 ret = 0x4B;
        return ret;
    }
    u8 *arg0_s = arg0;
    sub_DllField_000701F8(arg0_s, 0, 0);
    sub_DllField_00005148(1);
    return 0x4B;
block_70:
    return 0;
}

extern "C" s32 sub_DllField_000BA6EC(u8 *arg0) {
    return sub_DllField_000BA6EC_body(arg0, 2);
}
