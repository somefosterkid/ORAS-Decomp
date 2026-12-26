//! DllPorocCase:0x0000A928 sub_DllPorocCase_0000A928
#include "types.h"
#include "nw_ut_LinkIter.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllPorocCase_0000F000[];
extern "C" undefined4 sub_DllPorocCase_00000884(...);
extern "C" int sub_DllPorocCase_0000088C(...);
extern "C" int sub_DllPorocCase_0000089C(...);
static __forceinline void Step1(u8 *param_1, int iVar1, int iVar2, undefined4 uVar3, undefined4 uVar4, int *piVar6, int param_2_l) {
    int *piVar5;
    piVar5 = *(int **)(param_1 + 0x128);
    if (nw::ut::LinkIter<int>(piVar5) != nw::ut::LinkIter<int>((int *)(param_1 + 0x128))) {
        do {
            iVar2 = sub_DllPorocCase_0000088C(piVar5 + -6);
            if ((iVar2 != 0) && (iVar2 = sub_DllPorocCase_0000089C(piVar5 + -6), iVar2 == param_2_l)) {
                piVar6 = *(int **)(param_1 + 0xc0);
                uVar3 = sub_DllPorocCase_00000884(piVar5 + -6);
                uVar4 = sub_DllPorocCase_0000089C(piVar5 + -6);
                undefined4 uVar4_in = uVar4;
                (**(code **)(*piVar6 + 8))(piVar6,uVar4_in,uVar3);
                uVar3 = *(undefined4 *)(iVar1 + 0x18);
                *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar1 + 0x14);
                *(undefined4 *)(param_1 + 0xd4) = uVar3;
                *(undefined4 *)(param_1 + 0xd8) = 0;
                return;
            }
            piVar5 = (int *)*piVar5;
        } while (nw::ut::LinkIter<int>(piVar5) != nw::ut::LinkIter<int>((int *)(param_1 + 0x128)));
    }
    if (*(int *)(param_1 + 0x88) != param_2_l) {
        return;
    }
    (**(code **)(**(int **)(param_1 + 0xc0) + 8)) (*(int **)(param_1 + 0xc0),**(undefined4 **)(param_1 + 0x8c));
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(param_1 + 0xd4) = uVar3;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    return;
}
extern "C" void sub_DllPorocCase_0000A928(u8 *param_1,int param_2)
{
    int iVar1;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    int *piVar5;
    int *piVar6;
    int param_2_l = param_2;
    iVar1 = ((int)data_DllPorocCase_0000F000);
    Step1(param_1, iVar1, iVar2, uVar3, uVar4, piVar6, param_2_l);
}

