//! DllTownmap:0x0000C474 sub_DllTownmap_0000C474
// fuzzy twin of DllTownmap:0x00008AF8 sub_DllTownmap_00008AF8 (tools/g6/fuzzytwin.py, similarity 0.780)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTownmap_00000198(int);
extern u8 data_DllTownmap_0000E090[];
extern u8 data_00008BA0[];
extern u8 data_00008BA4[];
extern u8 data_0000E090[];
extern "C" undefined4 sub_DllTownmap_0000C474(int param_1,int param_2)
{
    int iVar1;
    uint uVar2;
    uVar2 = 0;
    do {
        s32 h0_1 = 0;
        iVar1 = h0_1;
        do {
            u32 h0_0 = *(int *)(data_0000E090 + uVar2 * 0x40 + iVar1 * 8 + 0x10);
            if (h0_0 == param_2) {
                (**(code **)**(undefined4 **)(0x6308U + param_1)) (*(undefined4 **)(0x6308U + param_1), param_1 + (*(int *)(param_1 + uVar2 * 4 + 0x32b4) + (uint)*(ushort *)(0x32CAU + param_1)) * 0xa0 + iVar1 * 0xc + 0xbc);
                *(undefined1 *)(param_1 + 0xa0) = 0;
                int param_1_t65 = param_1;
                sub_DllTownmap_00000198(param_1_t65);
                *(undefined1 *)(param_1 + 0xad) = 0;
                return 0;
            }
            iVar1 = iVar1 + 1;
        } while (iVar1 < 6);
        uVar2 = uVar2 + 1;
    } while (uVar2 < 5);
    return 1;
}