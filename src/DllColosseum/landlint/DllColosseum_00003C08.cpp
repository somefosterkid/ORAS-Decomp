//! DllColosseum:0x00003C08 sub_DllColosseum_00003C08
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_struct_00003C08.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllColosseum/Unk_DllColosseum_SlotView_00002A30.h"

extern "C" s32 sub_DllColosseum_00000348(s32);
extern "C" s32 sub_DllColosseum_00000478(s32, int);




//! DllColosseum:0x00003C08 sub_DllColosseum_00003C08
extern "C" void sub_DllColosseum_00003C08(Unk_DllColosseum_struct_00003C08 *arg0, u32 arg1, s32 arg2) {
    u32 arg1_c48;
    Unk_DllColosseum_struct_00003C08 *arg0_c = arg0;
    s32 var_r3;
    s32 var_r3_2;

    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 2, 0xB);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0xC, 0x1A);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 7, 0x1B);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0xA, 0x1C);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x19, 0x14);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x1B, 0x19);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x10, 0x1A);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x13, 0x1B);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x16, 0x1C);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x27, 0x15);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x29, 0x16);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x2D, 0x17);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x2B, 0x18);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x21, 0xD);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x24, 0xE);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x113, 0x22);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x11C, 0x24);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x125, 0x25);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 2, 0x12E, 0x26);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 3, 4, 0);
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 3, 7, 1);
    arg1_c48 = arg1;
    switch (arg1_c48) {
    case 0:
        var_r3 = 3;
        break;
    case 1:
        var_r3 = 4;
        break;
    case 2:
        var_r3 = 5;
        break;
    case 3:
        var_r3 = 6;
        break;
    case 4:
        var_r3 = 7;
        break;
    default:
        sub_DllColosseum_00000198(0, 0, 0);
        var_r3 = 3;
        break;
    }
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 0, 0x16C, var_r3);
    if (arg2 == 0) {
        var_r3_2 = 8;
    } else if (arg2 == 1) {
        var_r3_2 = 9;
    } else if (arg2 == 2) {
        var_r3_2 = 0xA;
    } else {
        sub_DllColosseum_00000198(0, 0, 0);
        var_r3_2 = 8;
    }
    sub_DllColosseum_00000260((Unk_DllColosseum_SlotLayout *)(arg0_c), 0, 0x18D, var_r3_2);
    sub_DllColosseum_00000348(arg0_c->m_80);
    sub_DllColosseum_00000478(arg0_c->m_80, 0x68);
}
