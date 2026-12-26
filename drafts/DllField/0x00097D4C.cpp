//@flags: fpreg
//! DllField:0x00097D4C sub_DllField_00097D4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000014B0(...);
extern "C" uint sub_DllField_000014C0(...);
extern "C" int sub_DllField_000030B8(...);
extern "C" int sub_DllField_00003420(...);
extern "C" int sub_DllField_00004268(...);
extern "C" int sub_DllField_00004280(...);
extern "C" uint sub_DllField_00004308(...);
extern "C" int sub_DllField_000048A8(...);
extern "C" undefined4 sub_DllField_0007E090(...);
extern "C" void sub_DllField_00097D4C(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    undefined4 param_2_c = param_2;
    s8 param_4_c = param_4;
    int iVar1;
    uint uVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    undefined4 uVar6;
    undefined4 uVar7;
    undefined4 uVar8;
    iVar4 = *(int *)(*param_1 + 0x60);
    iVar1 = *(int *)(iVar4 + 0x1c);
    uVar6 = *(undefined4 *)(iVar1 + 0x28);
    uVar8 = *(undefined4 *)(iVar1 + 0x184);
    iVar1 = sub_DllField_00004280(uVar6,3,0);
    uVar7 = 0;
    {
        int rc = (iVar1 == 0) ? 0 : sub_DllField_000030B8(uVar6,3,0);
        iVar1 = rc;
    }
    { uint rc = sub_DllField_00004308(param_2_c); uVar2 = rc; }
    iVar3 = sub_DllField_00004268(param_2_c);
    if (iVar3 != 0x42) {
        if ((uVar2 & 2) != 0) {
            uVar7 = 3;
        } else {
            iVar3 = sub_DllField_00004268(param_2_c);
            if (iVar3 != 0x25) {
                if (iVar3 <= 0x25) {
                    if (iVar3 != 0x1f && iVar3 != 0x20 && iVar3 != 0x24) {
                        uVar7 = 0xff;
                    }
                } else if (iVar3 == 0x27) {
                    uVar7 = 1;
                } else if (iVar3 != 0x2b && iVar3 != 0x2d) {
                    uVar7 = 0xff;
                }
            }
        }
    }
    if (iVar1 == 0) {
        return;
    }
    piVar5 = *(int **)(iVar4 + 0x1c);
    sub_DllField_00004280(piVar5[10],3,0);
    iVar4 = *piVar5;
    int * param_1_in = param_1;
    iVar3 = sub_DllField_000014B0((u8 *)sub_DllField_00003420 + iVar4);
    if ((iVar3 != 0) || (uVar2 = sub_DllField_000014C0((u8 *)sub_DllField_00003420 + iVar4), 3 <= uVar2)) {
        uVar6 = sub_DllField_0007E090(param_1_in,param_2_c,uVar7,iVar1);
        sub_DllField_000048A8(uVar8,param_3,param_3,param_4_c,uVar6);
    }
}

