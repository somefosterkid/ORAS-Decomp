//@flags: fpreg
//! 0x001292C8 sub_main_001292C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0012BB30(int *param_1,int param_2,int param_3,int param_4);
extern int data_00129644;
extern undefined4 data_005DD954[];
extern undefined4 data_005DD908[];
extern undefined4 data_005DD7B4[];
extern undefined4 data_005DD7A4[];
extern "C" undefined4 * sub_main_001292C8(undefined4 *param_1,int *param_2,int *param_3)
{
    undefined4 uVar1;
    undefined4 *uVar1_p;
    undefined4 *uVar1_p2;
    undefined4 *uVar1_p3;
    undefined4 *uVar1_p4;
    undefined4 *uVar1_p5;
    undefined4 *uVar1_p6;
    undefined4 *uVar1_p7;
    undefined4 *uVar1_p8;
    undefined4 *uVar1_p9;
    undefined4 *puVar2;
    undefined4 uVar3;
    *(undefined4 * *)param_1 = data_005DD908;
    ((int * *)param_1)[1] = param_3;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[6] = 0;
    *(undefined1 *)(param_1 + 7) = 0;
    *(undefined1 *)((int)param_1 + 0x1d) = 1;
    *(undefined1 *)((int)param_1 + 0x1e) = 0;
    *(undefined1 *)((int)param_1 + 0x1f) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
    puVar2 = (undefined4 *)sub_main_0012BB30(param_2,0x10,uVar1,1);
    if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = 0x14;
        *(undefined4 * *)puVar2 = data_005DD7B4;
        puVar2[2] = 5;
        puVar2[3] = 0;
    }
    ((undefined4 * *)param_1)[2] = puVar2;
    uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
    puVar2 = (undefined4 *)sub_main_0012BB30(param_2,0x18,uVar1,1);
    if (puVar2 != (undefined4 *)0x0) {
        *(undefined4 * *)puVar2 = data_005DD7B4;
        undefined4 * puVar2_in = puVar2;
        ((int * *)puVar2_in)[1] = param_3;
        puVar2_in[2] = 0;
        puVar2_in[3] = 0;
        puVar2_in[4] = 0;
        *(undefined1 *)(puVar2_in + 5) = 0;
    }
    ((undefined4 * *)param_1)[4] = puVar2;
    uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
    puVar2 = (undefined4 *)sub_main_0012BB30(param_2,0x10,uVar1,1);
    uVar1 = data_005DD7A4[0];
    if (puVar2 != (undefined4 *)0x0) {
        uVar3 = param_1[4];
        puVar2[3] = 0xffffffff;
        *(undefined4 * *)puVar2 = data_005DD954;
        puVar2[1] = uVar3;
        puVar2[2] = 0;
    }
    ((undefined4 * *)param_1)[3] = puVar2;
    uVar1 = (**(code **)(*param_3 + 0x10))(param_3);
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    uVar1_p = sub_main_0012BB30(param_2,uVar1,uVar3,1);
    ((undefined4 * *)param_1)[9] = uVar1_p;
    uVar1 = (**(code **)(*param_3 + 0x10))(param_3);
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    uVar1_p2 = sub_main_0012BB30(param_2,uVar1,uVar3,1);
    ((undefined4 * *)param_1)[10] = uVar1_p2;
    uVar1 = (**(code **)(*param_3 + 0x14))(param_3);
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    uVar1_p3 = sub_main_0012BB30(param_2,uVar1,uVar3,1);
    ((undefined4 * *)param_1)[0xb] = uVar1_p3;
    uVar1 = (**(code **)(*param_3 + 0x14))(param_3);
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    uVar1_p4 = sub_main_0012BB30(param_2,uVar1,uVar3,1);
    ((undefined4 * *)param_1)[0xc] = uVar1_p4;
    uVar1 = (**(code **)(*param_3 + 0x14))(param_3);
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    uVar1_p5 = sub_main_0012BB30(param_2,uVar1,uVar3,1);
    ((undefined4 * *)param_1)[0xd] = uVar1_p5;
    uVar1 = (**(code **)(*param_3 + 0x10))(param_3);
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    uVar1_p6 = sub_main_0012BB30(param_2,uVar1,uVar3,1);
    ((undefined4 * *)param_1)[0xe] = uVar1_p6;
    uVar1 = (**(code **)(*param_3 + 0x10))(param_3);
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    uVar1_p7 = sub_main_0012BB30(param_2,uVar1,uVar3,1);
    ((undefined4 * *)param_1)[0xf] = uVar1_p7;
    uVar1 = (**(code **)(*param_3 + 0x14))(param_3);
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    uVar1_p8 = sub_main_0012BB30(param_2,uVar1,uVar3,1);
    ((undefined4 * *)param_1)[0x10] = uVar1_p8;
    uVar1 = (**(code **)(*param_3 + 0x14))(param_3);
    uVar3 = (**(code **)(*param_2 + 0x1c))(param_2);
    uVar1_p9 = sub_main_0012BB30(param_2,uVar1,uVar3,1);
    ((undefined4 * *)param_1)[0x11] = uVar1_p9;
    return param_1;
}

