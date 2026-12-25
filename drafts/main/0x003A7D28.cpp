//@flags: fpreg
//! 0x003A7D28 sub_main_003A7D28
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x003A7D28 sub_main_003A7D28
extern "C" void sub_main_003A7D28(u8 *param_1,int param_2)
{
    int param_2_c70 = param_2;
    uint uVar1;
    int *piVar2;
    uint uVar3;
    uint uVar4;
    undefined4 *puVar5;
    undefined4 *puVar6;
    undefined4 uVar7;
    undefined4 uVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    uVar1 = *(uint *)(param_1 + 0xc);
    if (uVar1 = uVar1 - 1, 0 <= (int)uVar1) {
        do {
            if (*(int *)(*(int *)(param_1 + 8) + uVar1 * 0x14 + 8) == param_2_c70) {
                int k1 = 0xc;
                {
                    int c17_0 = *(int *)(param_1 + 8);
                    piVar2 = *(int **)(c17_0 + uVar1 * 0x14 + k1);
                }
                if (piVar2 != (int *)0x0) {
                    (**(code **)(*piVar2 + 4))();
                }
                uVar3 = uVar1;
                if (uVar1 < *(int *)(param_1 + 0xc) - 1U) {
                    do {
                        uVar4 = uVar3 + 1;
                        puVar6 = (undefined4 *)(uVar3 * 0x14 + 0x14 + *(int *)(param_1 + 8));
                        puVar5 = (undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 0x14);
                        {
                            undefined4 * puVar5_t11 = puVar5;
                            CopyBlockTo < u32, 5>((u32 *) &*puVar5_t11, (const u32 *) &*puVar6);
                        }
                        uVar3 = uVar3 + 1;
                    } while (uVar3 < *(int *)(param_1 + 0xc) - 1U);
                }
                *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
            }
        } while (uVar1 = uVar1 - 1, 0 <= (int)uVar1);
    }
    return;
}

