//! DllField:0x00050FC8 sub_DllField_00050FC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001048(...);
extern "C" int sub_DllField_00001210(...);
extern "C" int sub_DllField_00001218(...);
extern "C" int sub_DllField_00001250(...);
extern "C" uint sub_DllField_00002850(...);
extern "C" int sub_DllField_00002858(...);
extern "C" undefined4 sub_DllField_00050FC8(int in_r0, int in_r1, int in_r2, undefined4 in_r3)
{
    int iVar1;
    uint uVar2;
    int iVar3;
    int *piVar4;
    uint uVar5;
    undefined4 uStack_18;
    uStack_18 = in_r3;
    iVar1 = sub_DllField_00001048();
    piVar4 = *(int **)(*(int *)(iVar1 + 0xc) + 0x1c);
    uVar2 = sub_DllField_00002850();
    iVar1 = *piVar4 + 0x20400;
    uint uVar2_in = uVar2;
    for (uVar5 = 0; uVar5 < uVar2_in; uVar5 = uVar5 + 1) {
        iVar3 = sub_DllField_00002858(uVar5 & 0xffff);
        if (iVar3 != 0) {
            sub_DllField_00001210(&uStack_18,iVar1,uVar5 & 0xffff,0);
            iVar3 = sub_DllField_00001218(&uStack_18);
            if (iVar3 == 0) {
                sub_DllField_00001250(&uStack_18);
                return 1;
            }
            sub_DllField_00001250(&uStack_18);
        }
    }
    return 0;
}

