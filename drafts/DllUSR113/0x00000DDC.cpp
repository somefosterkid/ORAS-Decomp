//! DllUSR113:0x00000DDC sub_DllUSR113_00000DDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllUSR113_000001D8(u32 a, u32 b, u32 c);
extern "C" int sub_DllUSR113_000001F0(...);
//! DllUSR113:0x00000DDC sub_DllUSR113_00000DDC
extern "C" void sub_DllUSR113_00000DDC(u8 *param_1,int param_2)
{
    undefined4 uVar1;
    s8 uStack_48;
    undefined4 uStack_50[15];
    undefined4 uStack_4c;
    undefined4 uStack_40;
    undefined4 uStack_3c;
    undefined4 uStack_38;
    undefined4 uStack_34;
    undefined4 uStack_30;
    undefined4 uStack_2c;
    undefined4 uStack_28;
    undefined4 uStack_24;
    undefined4 uStack_20;
    undefined4 uStack_1c;
    undefined4 uStack_18;
    undefined4 uStack_14;
    if (param_2 < 0) {
        sub_DllUSR113_000001D8(0, 0, 0);
        return;
    }
    {
        undefined4* a_17 = &uStack_30;
        uVar1 = *(undefined4 *)(param_1 + 0x14);
        sub_DllUSR113_000001F0(a_17,uVar1,0x20);
    }
    uStack_50[0] = uStack_30;
    uStack_4c = uStack_2c;
    uStack_48 = uStack_28;
    undefined4 uStack_44;
    uStack_44 = uStack_24;
    uStack_40 = uStack_20;
    uStack_3c = uStack_1c;
    uStack_38 = uStack_18;
    uStack_34 = uStack_14;
    int val = (int)&uStack_50[0];
    { undefined1 *at_0 = (undefined1 *)(val + param_2); *at_0 = 0; }
    uStack_30 = uStack_50[0];
    uStack_2c = uStack_4c;
    uStack_28 = uStack_48;
    uStack_24 = uStack_44;
    uStack_20 = uStack_40;
    uStack_1c = uStack_3c;
    uStack_18 = uStack_38;
    uStack_14 = uStack_34;
    undefined4* a_40 = &uStack_30;
    sub_DllUSR113_000001F0(uVar1,a_40,0x20);
    return;
}

