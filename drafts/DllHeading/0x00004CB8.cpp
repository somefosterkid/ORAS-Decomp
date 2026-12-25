//@flags: fpreg
//! DllHeading:0x00004CB8 sub_DllHeading_00004CB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHeading_00000288(u8 *, int, int);
extern "C" int sub_DllHeading_000001D8(u8 *, int, int, int, int);
extern "C" int sub_DllHeading_00000278(...);
extern "C" int sub_DllHeading_00000438(...);
extern u8 data_DllHeading_0000B010[];
extern code * data_0000028C;
extern "C" void sub_DllHeading_00004CB8(u8 *param_1)
{
    int *piVar1;
    int uVar2;
    int iVar3;
    int iVar4;
    undefined4 uVar5;
    iVar3 = ((int)data_DllHeading_0000B010);
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x44);
    undefined4 uVar5_l = uVar5;
    piVar1 = *(int **)(*(int *)(param_1 + 0xc) + 0x4c);
    if (!(*piVar1 != 3)) {
        iVar4 = piVar1[0xd];
        if (*(int *)(param_1 + 0x2c) != iVar4) {
            sub_DllHeading_00000278 (param_1 + 4,*(undefined4 *)(param_1 + 0x10), *(undefined1 *)(((int)data_DllHeading_0000B010) + *(int *)(param_1 + 0x2c)));
            *(int *)(param_1 + 0x2c) = iVar4;
            sub_DllHeading_000001D8 (param_1 + 4,*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(iVar3 + iVar4),0,1);
        }
        return;
    } else {
        uVar2 = piVar1[6];
        iVar3 = 0;
        if (uVar2 > 0) {
            iVar3 = uVar2 / 30 + 1;
            if (iVar3 == 5) {
                sub_DllHeading_00000278(param_1 + 4,*(undefined4 *)(param_1 + 0x10),0xc);
                sub_DllHeading_000001D8(param_1 + 4,*(undefined4 *)(param_1 + 0x10),0xb,0,1);
            }
        } else {
            sub_DllHeading_00000278(param_1 + 4,*(undefined4 *)(param_1 + 0x10),0xb);
            sub_DllHeading_000001D8(param_1 + 4,*(undefined4 *)(param_1 + 0x10),0xc,0,1);
            *(undefined1 *)(param_1 + 0x1c) = 2;
        }
        int v_C = *(int *)(param_1 + 0xc);
        sub_DllHeading_00000438 (param_1 + 4,*(undefined4 *)(param_1 + 0x10),uVar5_l, *(undefined4 *)(v_C + 0x48),4,3,iVar3,2,0,2,1);
        sub_DllHeading_00000288(param_1 + 4,*(undefined4 *)(param_1 + 0x10),4);
        return;
    }
}
