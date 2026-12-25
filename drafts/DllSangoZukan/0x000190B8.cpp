//! DllSangoZukan:0x000190B8 sub_DllSangoZukan_000190B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSangoZukan_000001A0(undefined4, f32);
extern "C" int sub_DllSangoZukan_0001A288(...);
extern "C" int sub_DllSangoZukan_0001A320(...);
extern "C" undefined4 sub_DllSangoZukan_000190B8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4, undefined4 *param_5)
{
    undefined4 uVar3;
    int kHeld0 = 0;
    undefined4 uVar5 = kHeld0;
    undefined4 uVar4 = ((undefined4)0x0);
    int iVar1 = sub_DllSangoZukan_0001A320();
    if ((iVar1 != kHeld0) && (*(char *)(iVar1 + 0x10) == '\x02')) {
        iVar1 = *(int *)(iVar1 + 0x18);
        uVar3 = param_4[1];
        {
*(f32 *)(iVar1 + 0x28) = *(f32 *)param_4;
        }
        *(undefined4 *)(iVar1 + 0x2c) = uVar3;
        *(f32 *)(iVar1 + 0x30) = uVar4;
        *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xcf;
    }
    iVar1 = sub_DllSangoZukan_0001A288(param_1,param_2);
    if (iVar1 != kHeld0) {
        uVar4 = *(undefined4 *)(iVar1 + 0x34);
        uVar3 = *(undefined4 *)(iVar1 + 0x38);
        *param_5 = *(undefined4 *)(iVar1 + 0x30);
        param_5[1] = uVar4;
        param_5[2] = uVar3;
        uVar4 = param_3[1];
        uVar3 = param_3[2];
        *(undefined4 *)(iVar1 + 0x30) = *param_3;
        *(undefined4 *)(iVar1 + 0x34) = uVar4;
        *(undefined4 *)(iVar1 + 0x38) = uVar3;
        if (*(char *)(iVar1 + 0x28) == '\x03') {
            uVar4 = param_3[1];
            uVar5 = param_3[2];
            {
                int sb0 = (*(int *)(iVar1 + 0x2c)) + 0x228;
                *(undefined4 *)(sb0 + 0x0) = *param_3;
                *(undefined4 *)(sb0 + 0x4) = uVar4;
                *(undefined4 *)(sb0 + 0x8) = uVar5;
                *(undefined1 *)(sb0 + 0x10F) = 1;
            }
            sub_DllSangoZukan_000001A0(*(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x1d4), *(f32 *)(param_3 + 1));
            uVar5 = *(undefined4 *)(iVar1 + 0x2c);
        }
    }
    return uVar5;
}

