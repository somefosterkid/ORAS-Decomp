//@flags: fpreg
//! 0x0034B4C0 sub_main_0034B4C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004C5890(...);
extern "C" void sub_main_0034B4C0(u8 *param_1,uint param_2)
{
    char cVar1;
    uint uVar2;
    uint uVar4;
    bool bVar6;
    for (uVar4 = 0; uVar4 < **(uint **)(param_1 + 8); uVar4 = uVar4 + 1) {
        int iVar5 = *(int *)(*(int *)(param_1 + 4) + uVar4 * 4);
        uVar2 = *(uint *)(iVar5 + 4);
        bVar6 = uVar2 == param_2;
        if (bVar6) {
            uVar2 = (uint)*(byte *)(param_1 + 0xc);
        }
        if (bVar6 && uVar2 == 0) {
            int iVar5_in1 = iVar5;
            int iVar3 = sub_main_004C5890(iVar5_in1);
            cVar1 = '\0';
            if (iVar3 != 0) {
                cVar1 = *(char *)(iVar5_in1 + 0x35);
            }
            if ((iVar3 != 0 && cVar1 != '\0') && (*(char *)(iVar5_in1 + 0x47) == '\0')) {
                {
                    undefined1 *at_0 = (undefined1 *)(iVar5_in1 + 0x47);
                    *at_0 = 2;
                }
                *(uint *)(param_1 + 0x10) = uVar4;
                *(undefined1 *)(param_1 + 0xc) = 1;
                return;
            }
        }
    }
}

