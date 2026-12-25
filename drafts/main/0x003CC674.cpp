//@flags: fpreg
//! 0x003CC674 sub_main_003CC674
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0058201C;
//! 0x003CC674 sub_main_003CC674
extern "C" void sub_main_003CC674(uint param_1,int param_2,uint param_3,int *param_4)
{
    int iVar1;
    uint uVar2;
    uint uVar6;
    undefined4 *puVar4;
    undefined4 *puVar3;
    int iVar5;
    uint uVar7;
    bool bVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    undefined4 uVar11;
    undefined4 uVar12;
    iVar1 = data_0058201C;
    int param_2_in = param_2;
    uVar2 = 0;
    iVar5 = 0;
    uVar7 = 0;
    do {
        puVar3 = (undefined4 *)(iVar1 + uVar7 * 0x14);
        uVar6 = (uint)*(ushort *)(puVar3 + 4);
        bVar8 = uVar6 != param_1;
        if (bVar8) {
            uVar6 = (uint)*(ushort *)((int)puVar3 + 0x12);
        }
        if (!bVar8 || uVar6 == param_1) {
            if (uVar2 < param_3) {
                uVar9 = puVar3[1];
                uVar10 = puVar3[2];
                uVar11 = puVar3[3];
                uVar12 = puVar3[4];
                puVar4 = (undefined4 *)(param_2_in + uVar2 * 0x14);
                *puVar4 = *puVar3;
                puVar4[1] = uVar9;
                puVar4[2] = uVar10;
                puVar4[3] = uVar11;
                puVar4[4] = uVar12;
                uVar2 = uVar2 + 1;
            } else if (param_4 == (int *)0x0) {
                return;
            }
            iVar5 = iVar5 + 1;
        }
        uVar7 = uVar7 + 1;
    } while (uVar7 < 0x55);
    if (param_4 != (int *)0x0) {
        int iVar5_t47 = iVar5;
        int iVar5_t96 = iVar5_t47;
        *param_4 = iVar5_t96;
    }
    return;
}

