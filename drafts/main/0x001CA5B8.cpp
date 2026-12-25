//@flags: fpreg
//! 0x001CA5B8 sub_main_001CA5B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CA060(...);
extern "C" undefined4 sub_main_001CD3EC(int, int);
extern "C" int sub_main_001CA5B8(int param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6)
{
    undefined4 uVar1;
    int iVar2;
    int iVar3;
    uint uVar4;
    code *pcVar5;
    int iVar6;
    uint uStack_28;
    if (*(int *)(param_6 + 0x148) != 0) {
        return *(int *)(param_6 + 0x148);
    }
    iVar3 = param_1;
    iVar6 = param_2;
    uStack_28 = param_4;
    if (param_2 == 1) {
        uVar4 = *(uint *)(param_1 + 4);
        if ((*(int *)(param_6 + 4) == 0) || (pcVar5 = *(code **)(*(int *)(param_6 + 4) + 4), pcVar5 == (code *)0x0)) {
            pcVar5 = sub_main_001CA060;
        }
        if (param_4 == 0) {
            if (param_3 == 0) {
                *(undefined4 *)(param_6 + 0x148) = 0x271f;
                return 0x271f;
            }
            if ((-(param_5 & 1) & uVar4) == 0) {
                uVar1 = sub_main_001CD3EC(param_3, param_2);
                iVar2 = (*pcVar5)(*(undefined4 *)(param_6 + 4),&uStack_28,uVar1,2,param_6);
                if (iVar2 != 0) {
                    *(int *)(param_6 + 0x148) = iVar2;
                    return iVar2;
                }
                if (uStack_28 != 0) goto LAB_001ca668;
            }
            uStack_28 = uVar4;
            if (uVar4 == 0) {
                *(undefined4 *)(param_6 + 0x148) = 0x271f;
                return 0x271f;
            }
        }
LAB_001ca668:
        if (uVar4 != uStack_28) {
            if (uVar4 != 0) {
                (**(code **)(uVar4 + 0x18))(param_1);
            }
            *(uint *)(param_1 + 4) = uStack_28;
            iVar2 = (**(code **)(uStack_28 + 0x14))(param_1);
            if (iVar2 != 0) {
                *(int *)(param_6 + 0x148) = iVar2;
                return iVar2;
            }
        }
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 8);
    }
    if (*(int *)(param_1 + 4) != 0) {
        iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x1c)) (param_1,param_2,param_3,param_5,param_6,iVar3,iVar6,param_3);
        return iVar3;
    }
    *(undefined4 *)(param_6 + 0x148) = 0x271f;
    return 0x271f;
}

