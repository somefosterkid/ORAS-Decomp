//! DllField:0x00061964 sub_DllField_00061964
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(...);
extern "C" int sub_DllField_000034F8(...);
//! DllField:0x00061964 sub_DllField_00061964
extern "C" ushort sub_DllField_00061964(undefined4 param_1,u8 *param_2)
{
    u16 uVar1;
    uint uVar2;
    int iVar3;
    uVar2 = *(uint *)(param_2 + 4) & 0xffff;
    uint uVar4;
    uVar4 = *(uint *)(param_2 + 8) & 0xff;
    uVar2 = *(uint *)(param_2 + 4) & 0xffff;
    switch (uVar4) {
    case 0:
        {
            iVar3 = sub_DllField_000034F8(uVar2);
            if (iVar3 == 0) {
                sub_DllField_00000330(0, 0, 0);
                return 0;
            }
            uVar1 = (ushort)*(byte *)(iVar3 + 2);
        }
        return uVar1;
    case 1:
        {
            iVar3 = sub_DllField_000034F8(uVar2);
            if (iVar3 == 0) {
                sub_DllField_00000330(0, 0, 0);
                return 0;
            }
            uVar1 = *(ushort *)(iVar3 + 0x10);
        }
        return uVar1;
    }
    {
        uVar1 = 0;
        {
            int k0 = 0;
            int k1 = 0;
            sub_DllField_00000330(k0,k1);
        }
    }
    return uVar1;
}

