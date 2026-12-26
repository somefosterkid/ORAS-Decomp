//! 0x0036B3D0 sub_main_0036B3D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0011CA2C(...);
extern "C" s32 sub_main_0012894C(...);
extern "C" int sub_main_0012BB30(...);
extern "C" undefined4 sub_main_0036E920(...);
static void sub_main_0036B3D0_body(undefined4 *param_1, undefined4 param_2, undefined4 param_3, int *param_4, undefined4 param_5, undefined4 *param_6, uint param_7, s32 k0) {
    int iVar1;
    undefined4 uVar2;
    undefined4 uStack_48[6];
    undefined4 auStack_30 [2];
    undefined4 uStack_28;
    iVar1 = (**(code **)(*param_4 + 0x1c))(param_4);
    iVar1 = sub_main_0012BB30(param_4,k0,-iVar1,1);
    if (iVar1 != 0) {
        uVar2 = sub_main_0011CA2C(iVar1,param_4,param_2,1);
    } else {
        uVar2 = 0;
    }
    param_1[5] = uVar2;
    *(undefined4 * *)param_1 = param_6;
    *param_6 = 0;
    sub_main_0012894C(param_1[5],param_3,uStack_48);
    param_1[2] = uStack_48[0];
    undefined4 param_5_in = param_5;
    { s32 arg1_2 = 0xffffff80; s32 arg1_3 = 1; uVar2 = sub_main_0012BB30(param_5_in, uStack_48[0], arg1_2, arg1_3); }
    param_1[1] = uVar2;
    param_1[6] = param_5;
    iVar1 = param_1[5];
    int iVar1_in = iVar1;
    s32 r_ = sub_main_0012894C(iVar1_in,param_3,(u8)auStack_30);
    uStack_48[4] = 0;
    uStack_48[5] = 0;
    uStack_48[0] = auStack_30[0];
    uStack_48[2] = uVar2;
    uStack_48[3] = param_7;
    sub_main_0036E920(iVar1_in + 8, r_, *(undefined4 *)(iVar1_in + 0x30), uStack_28);
    return;
}

//! 0x0036B3D0 sub_main_0036B3D0
extern "C" void sub_main_0036B3D0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4, undefined4 param_5,undefined4 *param_6,uint param_7) {
    undefined4* param_6_c37 = param_6;
    undefined4 param_5_c51 = param_5;
    undefined4 param_5_c41 = param_5_c51;
    undefined4 param_3_t7 = param_3;
    sub_main_0036B3D0_body(param_1, param_2, param_3_t7, param_4, param_5_c41, param_6_c37, param_7, 120);
}

