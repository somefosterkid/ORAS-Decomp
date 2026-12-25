//! DllField:0x000CF6EC sub_DllField_000CF6EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_000005C8(...);
extern "C" int sub_DllField_00000768(...);
extern "C" int sub_DllField_0006B910(...);
extern "C" void sub_DllField_0006C7D0(...);
extern "C" int sub_DllField_0006CF10(...);
extern "C" void sub_DllField_0006D1EC(...);
extern int data_DllField_000FAB48;
//! DllField:0x000CF6EC sub_DllField_000CF6EC
extern int data_000CF730;
extern "C" undefined4 sub_DllField_000CF6EC(u8 *param_1)
{
    int iVar1;
    undefined4 uVar2;
    int iVar3;
    undefined4 *puVar4;
    u32 uVar5;
    undefined4 uStack_38[4];
    undefined4 uStack_34;
    undefined4 uStack_30;
    undefined4 uStack_2c;
    undefined4 uStack_28;
    undefined4 uStack_24;
    undefined4 uStack_20;
    undefined4 uStack_1c;
    sub_DllField_0006CF10(*(undefined4 *)(param_1 + 0x48),1);
    iVar1 = sub_DllField_0006B910(*(int *)(param_1 + 0x48) + 0xe0);
    if (iVar1 == 0x59) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x60);
        puVar4 = *(undefined4 **)(*(int *)(iVar1 + 0x1c) + 0x19c);
        uVar2 = sub_DllField_000005C8(*(undefined4 *)(iVar1 + 0x38));
        (**(code **)*puVar4)(&uStack_28,puVar4);
        uStack_38[0] = uStack_28;
        uStack_34 = uStack_24;
        uStack_30 = uStack_20;
        uStack_2c = uStack_1c;
        iVar1 = (*((int *) (&data_DllField_000FAB48)));
        iVar3 = sub_DllField_00000768(uVar2,&uStack_38[0]);
        if (iVar3 == 0) {
            *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 0x20000000;
            uVar5 = 0;
            u8 * param_1_in = param_1;
            *(undefined4 *)(param_1_in + 0xa0) = 0;
            do {
                s32 val = 0;
                sub_DllField_0006D1EC (param_1_in,*(undefined4 *)(param_1_in + 0x74),*(undefined4 *)(iVar1 + uVar5 * 4),val);
                uVar5 = uVar5 + 1;
            } while (uVar5 < 4);
            *(undefined1 *)(param_1_in + 0x9c) = 0;
            return 1;
        }
        sub_DllField_0006C7D0(*(int *)(param_1 + 0x48) + 0xe0, 0);
        uVar2 = 0xb;
    } else {
        uVar2 = 0x20;
    }
    return uVar2;
}

