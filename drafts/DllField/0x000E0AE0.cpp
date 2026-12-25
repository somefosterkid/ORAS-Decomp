//@flags: fpreg
//! DllField:0x000E0AE0 sub_DllField_000E0AE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000BF8(int);
extern "C" uint sub_DllField_00000C30(int);
extern "C" int sub_DllField_00000DF8(...);
extern "C" int sub_DllField_00001380(...);
extern code * data_0000137C;
extern u8 data_DllField_000F496C[];
extern u8 data_DllField_000F6E24[];
//! DllField:0x000E0AE0 sub_DllField_000E0AE0
extern "C" void sub_DllField_000E0AE0(u8 *param_1,undefined4 *param_2)
{
    byte bVar1;
    uint uVar3;
    undefined4 *pState = param_2 + 3;
    byte *pbVar7 = (byte *)pState;
    undefined4 uVar8 = *param_2;
    if (pState[1] != 0) {
        pState[1] = pState[1] + -1;
        uVar3 = sub_DllField_00000C30(uVar8);
        undefined4 a_11 = uVar8;
        sub_DllField_00001380(a_11,1,uVar3);
        return;
    }
    int iVar4 = sub_DllField_00000BF8(1);
    pState[1] = *(undefined4 *)(data_DllField_000F496C + iVar4 * 4);
    uVar3 = sub_DllField_00000DF8 (uVar8,*(undefined1 *) ((uint)*pbVar7 + data_DllField_000F6E24 + (uint)*(byte *)(param_1 + 4) * 4 + -0x50),0);
    if (!(!(0 == uVar3))) {
        uVar3 = (uint)*(byte *)((uint)*pbVar7 + data_DllField_000F6E24 + (uint)*(byte *)(param_1 + 4) * 4 + -0x50);
        sub_DllField_00001380(uVar8,0xd,uVar3);
        return;
    }
    if ((uVar3 & 1) != 0) {
        bVar1 = *pbVar7;
        byte bNext = bVar1 + 1;
        *pbVar7 = bNext;
        if (bNext >= 4) {
            *pbVar7 = 0;
        }
        uint t4 = *(byte *)(param_1 + 4);
        iVar4 = sub_DllField_00000DF8 (uVar8,*(undefined1 *) ((uint)*pbVar7 + data_DllField_000F6E24 + t4 * 4 + -0x50),0 );
        if (iVar4 == 0) {
            uVar3 = (uint)*(byte *)((uint)*pbVar7 + data_DllField_000F6E24 + (uint)*(byte *)(param_1 + 4) * 4 + -0x50);
            sub_DllField_00001380(uVar8,0xd,uVar3);
            return;
        }
    }
    {
        bVar1 = *(byte *)((uint)*pbVar7 + data_DllField_000F6E24 + (uint)((byte) (*(byte *)(param_1 + 4))) * 4 + -0x50);
    }
    uint uVar5 = sub_DllField_00000C30(uVar8);
    {
        byte * pbVar7_in = pbVar7;
        uVar3 = (uint)*(byte *)((uint)*pbVar7_in + data_DllField_000F6E24 + (uint)((byte) (*(byte *)(param_1 + 4))) * 4 + -0x50);
    }
    if (bVar1 == uVar5) {
        sub_DllField_00001380(uVar8,1,uVar3);
        return;
    }
    sub_DllField_00001380(uVar8,0x1d,uVar3);
    return;
}
