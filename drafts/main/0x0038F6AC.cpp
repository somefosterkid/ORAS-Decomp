//@flags: fpreg
//! 0x0038F6AC sub_main_0038F6AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0031C5B4(int param_1,int param_2);
extern "C" void sub_main_0038F6AC(u8 *param_1,int param_2,u8 *param_3)
{
    int iVar1;
    undefined4 uVar2;
    undefined4 *puVar3;
    int *piVar4;
    int iVar5;
    for (puVar3 = *(undefined4 **)(param_3 + 0x20); puVar3 != (undefined4 *)(param_3 + 0xc); puVar3 = (undefined4 *)puVar3[5]) {
        int param_2_in_2 = param_2;
        if ((puVar3[1] & 2) == 0) {
            piVar4 = (int *)*puVar3;
            iVar5 = *(int *)(*(int *)(param_1 + 0x24) + param_2_in_2 * 0x20);
            iVar1 = (**(code **)(*piVar4 + 0x18))(piVar4);
            if (iVar1 != 0) {
                uVar2 = (**(code **)(*piVar4 + 0x24))(piVar4);
                iVar1 = sub_main_0031C5B4(*(undefined4 *)(iVar5 + 0x10),uVar2);
                if (iVar1 != 0) {
                    *(undefined4 *)(iVar5 + 8) = 0xf1;
                }
            }
            puVar3[1] = puVar3[1] | 2;
        }
    }
    return;
}

