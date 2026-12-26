//! DllField:0x000C4B58 sub_DllField_000C4B58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000005A0(...);
extern "C" undefined4 sub_DllField_000005C8(...);
extern "C" u32 sub_DllField_000005D8(...);
extern "C" int sub_DllField_000005E8(...);
extern "C" undefined4 sub_DllField_00000600(...);
extern "C" int sub_DllField_00003AF0(...);
extern "C" int sub_DllField_00003D08(...);
extern "C" int sub_DllField_000051E0(...);
extern "C" int sub_DllField_00005360(...);
extern "C" int sub_DllField_00005690(...);
extern "C" void sub_DllField_000C4B58(u8 *param_1)
{
    u8 *param_1_c = param_1;
    s8 uVar1;
    undefined4 uVar2;
    undefined4 uVar2_c;
    undefined4 uVar3;
    undefined4 uVar3_c;
    int iVar4;
    uint uVar5;
    undefined4 uStack_44;
    undefined4 uStack_40;
    undefined4 uStack_3c;
    undefined4 uStack_38;
    undefined4 uStack_34;
    undefined4 uStack_30;
    undefined4 uStack_2c;
    undefined4 uStack_28;
    undefined4 uStack_24;
    undefined4 held1 = *(undefined4 *)(param_1_c + 100);
    uVar2 = sub_DllField_000005C8(held1);
    uVar2_c = uVar2;
    uVar3 = sub_DllField_00000600(*(undefined4 *)(*(int *)(param_1_c + 0x18) + 0x24));
    uStack_44 = 0;
    uVar5 = 0;
    while (uVar5 < *(uint *)(param_1_c + 0xbc)) {
        if (!((iVar4 = sub_DllField_000005E8(*(undefined4 *)(param_1_c + 100),param_1_c + uVar5 * 0x10 + 0x88)) == 0)) {
            uVar1 = sub_DllField_000005D8();
            *(undefined1 *)((int)&uStack_44 + uVar5) = uVar1;
        } else {
            *(undefined1 *)((int)&uStack_44 + uVar5) = 2;
        }
        uVar5 = uVar5 + 1;
    }
    uVar3_c = uVar3;
    sub_DllField_00005690 (uVar2_c,*(undefined1 *)(param_1_c + 0x5c),*(undefined1 *)(param_1_c + 0x5d), (int)*(char *)(param_1_c + 0x5e),0,uVar3_c,(int)*(char *)(param_1_c + 0xc0));
    sub_DllField_00005360(uVar2_c,uVar3_c,param_1_c + 0x88,&uStack_44,*(undefined4 *)(param_1_c + 0xbc),1);
    sub_DllField_00003AF0(*(undefined4 *)(param_1_c + 0x24),1);
    iVar4 = sub_DllField_00003D08(uVar2_c);
    sub_DllField_000005A0(&uStack_30,uVar2_c);
    uStack_40 = uStack_30;
    uStack_3c = uStack_2c;
    uStack_38 = uStack_28;
    uStack_34 = uStack_24;
    uVar5 = *(uint *)(iVar4 + 0x1c);
    u8 *param_1_c_60 = param_1_c + 0x60;
    sub_DllField_000051E0 (*(undefined4 *)(param_1_c + 0x3c),&uStack_40,*(undefined4 *)(iVar4 + 0x18), (uVar5 & 4) >> 2,0,(int)*(char *)(param_1_c_60 + 0x60),(uVar5 & 0x7fff) >> 7, (uVar5 & 0x7fffff) >> 0xf,(uVar5 & 0x40) >> 6,*(undefined2 *)(iVar4 + 0x20), *(undefined4 *)(param_1_c_60 + 0x5C),param_1_c_60 + 0x28,(uVar5 & 0x3f) >> 3);
    return;
}

