//@flags: O2
//! DllBattle:0x0008A8F8 sub_DllBattle_0008A8F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" void sub_DllBattle_0005D04C(...);
extern "C" void sub_DllBattle_0008A8F8(undefined4 param_1,u8 *param_2,u8 *param_3)
{
    u8 *param_2_s = param_2;
    char cVar1;
    undefined4 uVar2;
    int iVar3;
    int iVar5;
    u8 *iVar6;
    int iVar7;
    undefined1 auStack_34 [12];
    int aiStack_28 [2];
    iVar3 = *(int *)(param_3 + 0xc);
    iVar7 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
    sub_DllBattle_00001C50(param_1,auStack_34,1);
    sub_DllBattle_00000578(param_1,aiStack_28,1);
    iVar6 = param_2 + iVar3 * 4;
    u8 *iVar6_s = iVar6;
    iVar3 = 0;
    iVar5 = *(int *)(iVar6_s + 0x328);
    if (0 >= iVar5) {
        return;
    }
    do {
        int *piVar4 = *(int **)(*(int *)(iVar6 + 0x350) + iVar3 * 4);
        cVar1 = '\0';
        if (aiStack_28[0] != 0) {
            cVar1 = *(char *)(param_2 + 0x261);
        }
        if (aiStack_28[0] != 0 && cVar1 != '\0') {
            (**(code **)(*piVar4 + 0x88))(piVar4,1);
        }
        if (piVar4 == (int *)0x0) {
            iVar3 = iVar3 + 1;
        } else {
            if (iVar7 == 0) {
                (**(code **)(*piVar4 + 0xc))(piVar4,auStack_34);
            } else {
                uVar2 = (**(code **)(*piVar4 + 8))(piVar4);
                sub_DllBattle_0005D04C(*(undefined4 *)(param_2_s + 0x194),piVar4,uVar2,auStack_34,iVar7);
            }
            iVar3 = iVar3 + 1;
        }
    } while (iVar3 < iVar5);
}

