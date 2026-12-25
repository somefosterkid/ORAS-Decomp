//! DllTownmap:0x00003B34 sub_DllTownmap_00003B34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTownmap_00000538(...);
extern "C" int sub_DllTownmap_00000540(int *);
extern "C" int sub_DllTownmap_00000548(int *);
extern "C" int sub_DllTownmap_00000550(int *);
extern int data_DllTownmap_0000F1A4;
extern "C" void sub_DllTownmap_00003B34(int *param_1)
{
    int *param_1_c = param_1;
    int iVar1;
    int iVar2;
    iVar1 = data_DllTownmap_0000F1A4;
    iVar2 = data_DllTownmap_0000F1A4 + 0xb0;
    param_1_c[0x24] = data_DllTownmap_0000F1A4 + 0x18;
    param_1_c[0x23] = iVar2 + 0x18;
    param_1_c[0x22] = iVar1 + 0xbc;
    param_1_c[0x1f] = iVar1 + 0x94;
    param_1_c[0x1e] = iVar1 + 0x7c;
    param_1_c[0x1d] = iVar1 + 0x68;
    *param_1_c = iVar1;
    param_1_c[0x20] = iVar1 + 0xa4;
    param_1_c[0x21] = iVar2;
    if ((int *)param_1_c[0x26] != (int *)0x0) {
        (**(code **)(*(int *)param_1_c[0x26] + 4))((int *)param_1_c[0x26]);
        param_1_c[0x26] = 0;
    }
    sub_DllTownmap_00000538(param_1_c[0x29]);
    if ((int *)param_1_c[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1_c[0x29] + 0x18))((int *)param_1_c[0x29]);
        param_1_c[0x29] = 0;
    }
    if (param_1_c[0x2d] != 0) {
        sub_DllTownmap_00000538();
        if ((int *)param_1_c[0x2d] != (int *)0x0) {
            (**(code **)(*(int *)param_1_c[0x2d] + 0x18))((int *)param_1_c[0x2d]);
            param_1_c[0x2d] = 0;
        }
    }
    if (param_1_c[0x2e] != 0) {
        sub_DllTownmap_00000538();
        if ((int *)param_1_c[0x2e] != (int *)0x0) {
            (**(code **)(*(int *)param_1_c[0x2e] + 0x18))((int *)param_1_c[0x2e]);
            param_1_c[0x2e] = 0;
        }
    }
    if (param_1_c[0x2f] != 0) {
        sub_DllTownmap_00000538();
        if ((int *)param_1_c[0x2f] != (int *)0x0) {
            (**(code **)(*(int *)param_1_c[0x2f] + 0x18))((int *)param_1_c[0x2f]);
            param_1_c[0x2f] = 0;
        }
    }
    if (param_1_c[0x30] != 0) {
        sub_DllTownmap_00000538();
        if ((int *)param_1_c[0x30] != (int *)0x0) {
            (**(code **)(*(int *)param_1_c[0x30] + 0x18))((int *)param_1_c[0x30]);
            param_1_c[0x30] = 0;
        }
    }
    if (param_1_c[0x31] != 0) {
        sub_DllTownmap_00000538();
        if ((int *)param_1_c[0x31] != (int *)0x0) {
            (**(code **)(*(int *)param_1_c[0x31] + 0x18))((int *)param_1_c[0x31]);
            param_1_c[0x31] = 0;
        }
    }
    sub_DllTownmap_00000538(param_1_c[0x28]);
    if ((int *)param_1_c[0x28] != (int *)0x0) {
        (**(code **)(*(int *)param_1_c[0x28] + 0x18))((int *)param_1_c[0x28]);
        param_1_c[0x28] = 0;
    }
    if (param_1_c[0x32] != 0) {
        sub_DllTownmap_00000538();
        if ((int *)param_1_c[0x32] != (int *)0x0) {
            (**(code **)(*(int *)param_1_c[0x32] + 0x18))((int *)param_1_c[0x32]);
            param_1_c[0x32] = 0;
        }
    }
    if ((int *)param_1_c[0x2c] != (int *)0x0) {
        (**(code **)(*(int *)param_1_c[0x2c] + 4))((int *)param_1_c[0x2c]);
        param_1_c[0x2c] = 0;
    }
    sub_DllTownmap_00000540(param_1_c);
    sub_DllTownmap_00000548(param_1_c);
    /* WARNING: Could not recover jumptable at 0x00000550. Too many branches */
    /* WARNING: Treating indirect jump as call */
    sub_DllTownmap_00000550(param_1_c);
    return;
}

