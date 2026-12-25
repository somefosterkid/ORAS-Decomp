//@flags: fpreg
//! DllSangoStaffroll:0x00001080 sub_DllSangoStaffroll_00001080
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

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

#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define CLZ(x) ((u32) __clz((u32) (x)))

extern "C" s32 sub_DllSangoStaffroll_00000278(s32);
extern "C" s32 sub_DllSangoStaffroll_00000280(s32, s32, int);
extern "C" s32 sub_DllSangoStaffroll_00000288(u8 *);
extern "C" s32 sub_DllSangoStaffroll_00000290(u8 *, s32);
extern "C" s32 sub_DllSangoStaffroll_00000298(u8 *, s32);
extern "C" s32 sub_DllSangoStaffroll_000002A0(u8 *);
extern "C" s32 sub_DllSangoStaffroll_000002A8(...);
extern "C" s32 sub_DllSangoStaffroll_000002B0(s32);
extern "C" s32 sub_DllSangoStaffroll_000002B8(s32);
extern "C" s32 sub_DllSangoStaffroll_000002C0(s32);
extern "C" s32 sub_DllSangoStaffroll_000002C8(...);
extern "C" s32 sub_DllSangoStaffroll_000002D0(u8 *);
extern "C" s32 sub_DllSangoStaffroll_000002D8(s32);
extern "C" s32 sub_DllSangoStaffroll_000002E0(...);
extern "C" s32 sub_DllSangoStaffroll_000002E8(s32);
extern "C" s32 sub_DllSangoStaffroll_000002F0(u8 *);
extern "C" s32 sub_DllSangoStaffroll_000002F8(s32);
extern "C" s32 sub_DllSangoStaffroll_00000A2C(u8 *);
extern "C" s32 sub_DllSangoStaffroll_00000B70(u8 *);

extern s32 data_DllSangoStaffroll_00006168;

//! DllSangoStaffroll:0x00001080 sub_DllSangoStaffroll_00001080
extern "C" void sub_DllSangoStaffroll_00001080(u8 *arg0) {
    s32 var_r1_2;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r0_2;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u8 *temp_r0;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x14);
    if (!(temp_r0 == 0)) {
        temp_r5 = M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0xC), s32 *, 0x2D8);
        switch (M2C_FIELD(arg0, s32 *, 0x98)) {
        case 0:
            goto block_9;
        case 1:
            goto block_40;
        case 2:
            goto block_42;
        case 4:
            if (sub_DllSangoStaffroll_00000278(*(u32 *)((u8 *)arg0 + 0x14)) == 0) {
                return;
            }
            M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x14) + 0x1800), s8 *, 0x1D) = 0;
            M2C_FIELD(arg0, s32 *, 0x98) = 0;
            return;
        default:
            M2C_FIELD(arg0, s8 *, 0x28) = 1;
            return;
        }
    }
    return;
block_9:
    if (M2C_FIELD(arg0, u8 *, 0xB8) != 0) {
        if ((temp_r2_2 = M2C_FIELD(arg0, u32 *, 0xC4)) >= 0x18U) {
            goto block_20;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0xC8) == 0)) {
            if (M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoStaffroll_00006168) + (temp_r2_2 * 8))), s32 *, 4) != temp_r5) {
                goto block_20;
            }
            if (sub_DllSangoStaffroll_00000278(*(u32 *)((u8 *)arg0 + 0x14)) != 0) {
                goto block_inc;
            }
            goto block_23;
        }
        if (*((s32 *)((u8 *)(&data_DllSangoStaffroll_00006168) + (temp_r2_2 * 8))) != temp_r5) {
            goto block_20;
        }
        temp_r2_3 = temp_r2_2 + 1;
        if (temp_r2_3 < 0x18U) {
            s32 arg1_100 = M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoStaffroll_00006168) + (temp_r2_3 * 8))), s32 *, 4);
            sub_DllSangoStaffroll_00000280(M2C_FIELD((temp_r0 + 0x1800), s32 *, 0x34), arg1_100, 0);
        } else {
            sub_DllSangoStaffroll_00000280(M2C_FIELD((temp_r0 + 0x1800), s32 *, 0x34), -1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0xC8) = 1;
    }
block_20:
    if ((temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xBC)) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xC2) != 0) {
            goto block_27;
block_23:
            M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x14) + 0x1800), s8 *, 0x1D) = 1;
            M2C_FIELD(arg0, s32 *, 0x98) = 4;
block_inc:
            M2C_FIELD(arg0, u32 *, 0xC4) = (u32) (M2C_FIELD(arg0, u32 *, 0xC4) + 1);
            M2C_FIELD((arg0 + 0xC4), s32 *, 4) = 0;
            return;
        }
        if (!(temp_r0_2 != temp_r5)) {
            M2C_FIELD(arg0, u8 *, 0xC1) = 1U;
            M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x14) + 0x1800), s8 *, 0x1D) = 1;
        }
    }
block_27:
    if (!(M2C_FIELD(arg0, u8 *, 0xC1) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xC2) == 0) {
            goto block_30;
        }
    } else {
block_30:
        goto block_32;
    }
    M2C_FIELD(arg0, u8 *, 0xC1) = 0U;
    M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x14) + 0x1800), s8 *, 0x1D) = 0;
block_32:
    if (sub_DllSangoStaffroll_00000288(M2C_FIELD(arg0, u8 **, 0x14)) != 0) {
        {
            u8 *at_12 = &M2C_FIELD(arg0, u8 *, 0x94);
            *at_12 = 1U;
        }
        if (!(M2C_FIELD(arg0, u8 *, 0xB0) != 0)) {
            var_r1_2 = 1;
            sub_DllSangoStaffroll_00000298(M2C_FIELD(arg0, u8 **, 0x14), var_r1_2);
        } else {
            sub_DllSangoStaffroll_00000A2C(arg0);
            sub_DllSangoStaffroll_00000290(M2C_FIELD(arg0, u8 **, 0x14), M2C_FIELD(arg0, s32 *, 0xAC));
            var_r1_2 = 0;
            sub_DllSangoStaffroll_00000298(M2C_FIELD(arg0, u8 **, 0x14), var_r1_2);
        }
        sub_DllSangoStaffroll_000002A0(M2C_FIELD(arg0, u8 **, 0x14));
        sub_DllSangoStaffroll_000002A8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), s32 *, 0x268));
        sub_DllSangoStaffroll_000002B0(M2C_FIELD(arg0, s32 *, 0x10));
        sub_DllSangoStaffroll_000002B8(M2C_FIELD(arg0, s32 *, 0x10));
        sub_DllSangoStaffroll_000002C0(M2C_FIELD(arg0, s32 *, 0xC));
        sub_DllSangoStaffroll_000002C8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), s32 *, 0x268));
        sub_DllSangoStaffroll_000002D0(M2C_FIELD(arg0, u8 **, 0x14));
        sub_DllSangoStaffroll_000002D8(M2C_FIELD(arg0, s32 *, 0x10));
        sub_DllSangoStaffroll_000002E0(M2C_FIELD(arg0, s32 *, 0xC), 1, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), s32 *, 0x10));
        sub_DllSangoStaffroll_00000B70(arg0);
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 0xC), u8 *, 0x26E) == 0) {
            return;
        }
        sub_DllSangoStaffroll_000002E8(M2C_FIELD(arg0, s32 *, 8));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x94) != 1) {
        return;
    }
block_39:
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x98) + 1;
    {
        M2C_FIELD(arg0, s32 *, 0x98) = var_r0_2;
        return;
    }
block_40:
    if (sub_DllSangoStaffroll_00000278(*(u32 *)((u8 *)arg0 + 0x14)) == 0) {
        return;
    }
    u8* a_90 = arg0;
    sub_DllSangoStaffroll_000002F0(M2C_FIELD(a_90, u8 **, 0x14));
    goto block_39;
block_42:
    if (sub_DllSangoStaffroll_000002F8(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x98) + 1;
    M2C_FIELD(arg0, s32 *, 0x98) = var_r0_2;
    return;
}
