//@flags: fpreg
//! DllBattle:0x0001CA90 sub_DllBattle_0001CA90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_0006D248(int, int, int);
extern "C" void sub_DllBattle_0006F304(int, int, int, int);
extern "C" void sub_DllBattle_00071F78(int, int, int, int);
extern "C" int sub_DllBattle_0007A934(int, int);
extern "C" void sub_DllBattle_000AE314(...);
extern "C" void sub_DllBattle_000AED54(int);
extern "C" int sub_DllBattle_000C5D6C(int);
extern int data_0000122C;
static __forceinline void Step1(int param_1, int param_3, uint param_2, int iVar1, int iVar2, int iVar3, int *piVar4) {
    *piVar4 = piVar4[iVar3];
    piVar4[iVar3] = piVar4[iVar2];
    piVar4[iVar2] = iVar1;
    iVar2 = *piVar4;
    iVar3 = sub_DllBattle_0007A934(iVar1,0xd);
    if (iVar3 != 0) {
        sub_DllBattle_0006D248(param_1,iVar1,1);
    }
    int arg1_0 = iVar2;
    iVar3 = sub_DllBattle_0007A934(arg1_0,0xd);
    if (iVar3 != 0) {
        if (*(int *)(*(int *)(param_1 + 0x1c) + 0x27c) != 0) {
            int iVar2_in = iVar2;
            if ((*(uint *)(iVar2_in + 0x9c) & 7) != 0) {
                sub_DllBattle_0006F304(param_1,iVar2_in,0x20,0);
            }
            int param_1_c = param_1;
            if ((*(uint *)(iVar2 + 0x94) & 7) != 0) {
                sub_DllBattle_0006F304(param_1_c,iVar2,0x1e,0);
            }
        }
        sub_DllBattle_000C5D6C(iVar2);
        sub_DllBattle_000AED54(iVar2);
    }
    sub_DllBattle_000AE314 ((u8 *)param_1 + 0x120c,param_3,param_2,iVar2,*(undefined4 *)(param_1 + 8));
}
extern "C" void sub_DllBattle_0001CA90(int param_1, int param_3, uint param_2, undefined4 param_4) {
    int iVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    if (param_1 != 0) {
        iVar3 = *(int *)(param_1 + 8);
        if (param_2 >= 4) {
            sub_DllBattle_000003A8(0,0,0);
        }
        iVar3 = iVar3 + param_2 * 0x1c;
        {
            int sb0 = iVar3 + 0x4;
            piVar4 = (int *)(sb0 + 0x0);
            sub_DllBattle_00071F78(*(undefined4 *)(param_1 + 0xc),0x52,param_3,param_2);
            if (*(byte *)(sb0 + 0x18) < 3) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
        }
        iVar1 = *piVar4;
        iVar3 = param_3;
        switch (param_3) {
        case 1:
            {
                iVar2 = 2;
            }
            break;
        case 2:
            {
                iVar2 = 1;
            }
            break;
        default:
            {
                iVar2 = 0;
                iVar3 = 0;
            }
            break;
        }
        Step1(param_1, param_3, param_2, iVar1, iVar2, iVar3, piVar4);
        return;
    }
    return;
}

