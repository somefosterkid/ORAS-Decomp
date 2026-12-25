//@flags: fpreg
//! 0x004B3D88 sub_main_004B3D88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004B3D88 sub_main_004B3D88
static __forceinline undefined4 * Step1(u8 *param_2, int iVar1, undefined4 *puVar2, undefined4 * &puVar3, int iVar4) {
    puVar3 = *(undefined4 **)(iVar1 + 0xc);
            for (puVar2 = *(undefined4 **)(iVar1 + 8); puVar2 != puVar3; puVar2 = puVar2 + 1) {
                u8 * param_2_t76 = param_2;
                s32 iVar4_t92 = (u32)iVar4;
                (*(code *)**(undefined4 **)*puVar2)((undefined4 *)*puVar2,iVar4_t92,param_2_t76);
            }
    return puVar2;
}
extern "C" void sub_main_004B3D88(u8 *param_1,u8 *param_2)
{
    int iVar1;
    undefined4 *puVar2;
    undefined4 *puVar3;
    int iVar4;
    int *piVar5;
    int *piVar6;
    {
        piVar6 = *(int **)((param_2 + 0x4) + 0xC);
        for (piVar5 = *(int **)((param_2 + 0x4) + 0x8); piVar5 != piVar6; piVar5 = piVar5 + 1) {
            iVar4 = *piVar5;
            iVar1 = *(int *)(iVar4 + 0x34);
            puVar2 = Step1(param_2, iVar1, puVar2, puVar3, iVar4);
            (**(code **)(*(int *)*piVar5 + 0x20))((int *)*piVar5);
            (**(code **)(*(int *)*piVar5 + 0xc))((int *)*piVar5,*(undefined4 *)(param_1 + 0x10),param_2);
        }
    }
    return;
}

