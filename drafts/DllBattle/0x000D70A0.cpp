//! DllBattle:0x000D70A0 sub_DllBattle_000D70A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" float sub_DllBattle_00001F50(f32);
//! DllBattle:0x000D70A0 sub_DllBattle_000D70A0
extern "C" int sub_DllBattle_000D70A0(int param_1)
{
    if (*(char *)(param_1 + 0x18) != '\x01') {
        int iVar1;
        iVar1 = *(int *)(param_1 + 0x10) + 1;
        *(int *)(param_1 + 0x10) = iVar1;
        if (!(!(iVar1 < *(int *)(param_1 + 0x14)))) {
            float fVar2 = (float)(int)(iVar1);
            float fDen = (float)(int)(*(int *)(param_1 + 0x14));
            f32 arg0_23 = (fVar2 / fDen) * 128.0f + 128.0f;
            fVar2 = (float)sub_DllBattle_00001F50(arg0_23);
            { float *at_1 = (float *)(param_1 + 0xc); *at_1 = *(float *)(param_1 + 8) - (*(float *)(param_1 + 8) - *(float *)(param_1 + 4)) * ((fVar2 + 1.0f) * 0.5f); }
        } else {
            *(undefined1 *)(param_1 + 0x18) = 1;
            *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
        }
    }
    return param_1 + 0xc;
}
