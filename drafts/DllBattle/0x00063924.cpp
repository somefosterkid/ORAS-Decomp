//@flags: fpreg
//! DllBattle:0x00063924 sub_DllBattle_00063924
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

extern "C" u8 **_ZnwjP13Unk_main_Heap(...);
extern "C" s32 sub_DllBattle_00000A68(s32);
extern "C" s32 sub_DllBattle_00001470(...);
extern "C" u8 **sub_DllBattle_00001990(void);
extern "C" u8 **sub_DllBattle_00001998(void);
extern "C" s32 sub_DllBattle_000019A0(s32 *);
extern "C" u8 **sub_DllBattle_000019A8(void);
extern "C" s32 sub_DllBattle_000019B0(u8 **, s32, int);
extern "C" s32 sub_DllBattle_00063D0C(u8 *, s32);

extern "C" void sub_DllBattle_00063924(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r8;
    s32 var_r6;
    s32 var_r7;
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 **, 0xB8);
    temp_r8 = M2C_FIELD(temp_r0, s32 *, 0x68);
    if (M2C_FIELD(arg0, u8 *, 0x138) != 0) {
        var_r6 = M2C_FIELD(temp_r0, s32 *, 0x2C);
        var_r7 = M2C_FIELD((temp_r0 + 0x2C), s32 *, 0x44);
    } else {
        var_r6 = M2C_FIELD(temp_r0, s32 *, 0x20);
        var_r7 = M2C_FIELD((temp_r0 + 0x20), s32 *, 0x4C);
    }
    if (arg2 & 8) {
        u8 **var_r6_2;
        s32 buf[4];
        buf[0] = 0;
        buf[2] = 4;
        buf[3] = 0;
        buf[1] = 0;
        u8 *ptr4 = M2C_FIELD(arg0, u8 **, 0xB8);
        u8 *ptr5 = M2C_FIELD(ptr4, u8 **, 0x8C);
        sub_DllBattle_00001470(arg1, temp_r8, var_r7, M2C_FIELD(ptr5, s32 *, 0x18), 0);
        sub_DllBattle_00000A68(arg1);
        if (_ZnwjP13Unk_main_Heap(0x17C, var_r6) == 0) {
            var_r6_2 = 0;
        } else {
            var_r6_2 = sub_DllBattle_00001990();
        }
        M2C_FIELD(*var_r6_2, s32 (**)(u8 **, s32, s32, s32, s32, s32 *), 0x104)(var_r6_2, temp_r8, var_r7, arg1, 0, &buf[0]);
        M2C_FIELD(arg0, u8 ***, 0xF4) = var_r6_2;
        M2C_FIELD(arg0, u8 ***, 0x100) = 0;
    } else if (arg2 & 0x20000) {
        u8 **var_r0;
        s32 buf[4];
        buf[0] = 0;
        buf[2] = 4;
        buf[3] = 0;
        buf[1] = 0;
        u8 *ptr2 = M2C_FIELD(arg0, u8 **, 0xB8);
        u8 *ptr3 = M2C_FIELD(ptr2, u8 **, 0x8C);
        sub_DllBattle_00001470(arg1, temp_r8, var_r7, M2C_FIELD(ptr3, s32 *, 0x18), 0);
        sub_DllBattle_00000A68(arg1);
        var_r0 = _ZnwjP13Unk_main_Heap(0x3B04, var_r6);
        if (var_r0 != 0) {
            var_r0 = sub_DllBattle_00001998();
        }
        M2C_FIELD(arg0, u8 ***, 0x100) = var_r0;
        M2C_FIELD(*var_r0, s32 (**)(u8 **, s32, s32, s32, s32, s32 *), 0x104)(var_r0, temp_r8, var_r7, arg1, 0, &buf[0]);
        M2C_FIELD(arg0, u8 ***, 0xF4) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x100);
    } else {
        u8 **var_r0_2;
        s32 sp8;
        sub_DllBattle_000019A0(&sp8);
        sp8 = 0;
        if (0x2060 & arg2) {
            u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0xB8);
            u8 *ptr1 = M2C_FIELD(ptr0, u8 **, 0x128);
            sub_DllBattle_00001470(arg1, temp_r8, var_r7, M2C_FIELD(ptr1, s32 *, 0xA8), 0);
        }
        sub_DllBattle_00000A68(arg1);
        M2C_FIELD(arg0, u8 ***, 0x100) = 0;
        var_r0_2 = _ZnwjP13Unk_main_Heap(0x160, var_r6);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllBattle_000019A8();
        }
        M2C_FIELD(arg0, u8 ***, 0xF4) = var_r0_2;
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **, s32, s32, s32, s32, s32 *), 0x10)(var_r0_2, temp_r8, var_r7, arg1, 0, &sp8);
    }
    sub_DllBattle_000019B0(M2C_FIELD(arg0, u8 ***, 0xF4), temp_r8, 3);
    sub_DllBattle_00063D0C(arg0, arg2);
}
