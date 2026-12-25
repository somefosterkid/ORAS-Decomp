//! DllField:0x0006130C sub_DllField_0006130C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(...);
extern "C" int sub_DllField_00000420(...);
extern "C" int sub_DllField_00001048(...);
extern "C" undefined4 sub_DllField_00001208(...);
extern "C" int sub_DllField_00001210(...);
extern "C" int sub_DllField_00001218(...);
extern "C" int sub_DllField_00001250(...);
extern "C" int sub_DllField_00002CA8(...);
extern "C" int sub_DllField_00002D10(...);
extern "C" int sub_DllField_00003538(...);
extern "C" int sub_DllField_00003540(...);
extern "C" int sub_DllField_00003548(...);
extern "C" int sub_DllField_00003550(...);
//! DllField:0x0006130C sub_DllField_0006130C
extern "C" undefined4 sub_DllField_0006130C(undefined4 param_1,u8 *param_2)
{
    uint uVar1;
    int iVar2;
    undefined4 uVar3;
    uint uVar4;
    int *piVar5;
    int iVar6;
    undefined1 auStack_18 [4];
    undefined1 auStack_14 [4];
    uVar1 = *(uint *)(param_2 + 4) & 0xff;
    uVar4 = *(uint *)(param_2 + 8) & 0xffff;
    iVar2 = sub_DllField_00001048();
    piVar5 = *(int **)(*(int *)(iVar2 + 0xc) + 0x1c);
    if (*(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x48) + 0x1a0) == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    iVar6 = *piVar5 + 0x20400;
    uVar3 = sub_DllField_00001208(iVar6);
    sub_DllField_00001210(auStack_18,iVar6,uVar3,0);
    iVar2 = sub_DllField_00001218(auStack_18);
    if (iVar2 == 0) {
        sub_DllField_00002CA8(auStack_14,iVar6);
        iVar2 = sub_DllField_00001218(auStack_14);
        if (iVar2 != 0) {
            sub_DllField_00000330(0, 0, 0);
        } else {
            switch (uVar1) {
            case 0:
                sub_DllField_00003538(auStack_18,uVar4 & 0xff);
            case 1:
                sub_DllField_00003540(auStack_18,uVar4 & 0xff);
            case 2:
                sub_DllField_00003548(auStack_18,uVar4 & 0xff);
            case 3:
                sub_DllField_00003550(auStack_18,uVar4 & 0xff);
            case 4:
                sub_DllField_00003550(auStack_14,uVar4 & 0xff);
            }
        }
        sub_DllField_00002D10(auStack_14);
        sub_DllField_00001250(auStack_18);
        return 0;
    }
    sub_DllField_00000330(0, 0, 0);
    sub_DllField_00001250(auStack_18);
    return 0;
}

