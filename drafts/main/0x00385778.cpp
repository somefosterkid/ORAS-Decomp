//@flags: fpreg
//! 0x00385778 sub_main_00385778
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DDA30[];
extern "C" undefined4 sub_main_002FF220(...);
extern "C" int sub_main_004B9FBC(...);
extern "C" int sub_main_004C9988(...);
extern "C" void sub_main_00385778(u8 *param_1,u8 *param_2,int param_3,undefined4 param_4,u8 *param_5)
{
    undefined4 uVar1;
    int iVar2;
    undefined4 uStack_28 [3];
    const char *kName = "...";
    u32 h3 = *(int *)(param_1 + 0x10);
    if (h3 != 0) {
        const char *kName = "...";
        u32 h4 = *(int *)(param_2 + 0x28) + 0x34;
        u32 h0 = *(int *)(*(int *)(*(int *)(h4) + param_3 * 0x2c) + 0x10c);
        if ((iVar2 = h0) != 0) {
            uVar1 = sub_main_002FF220(kName);
            iVar2 = sub_main_004B9FBC(iVar2 + 4,kName,uVar1);
            if ((iVar2 != 0xFFFF) && (0 <= iVar2)) {
                uStack_28[0] = ((undefined4)data_005DDA30);
                uStack_28[1] = **(int **)(*(int *)(*(int *)(*(int *)(param_2 + 0x28) + 0x34) + param_3 * 0x2c) + 0x10c) + iVar2 * 0xc;
                iVar2 = (s16)sub_main_004C9988(uStack_28,0, (s8)iVar2);
                if (iVar2 == 4) {
                    iVar2 = *(int *)(param_2 + 0x6c) + param_3 * 0x174;
                    s32 h1 = iVar2 + 0xd8;
                    *(undefined1 *)(iVar2 + 0xe3) = 2;
                    *(uint *)(h1) = *(uint *)(h1) | 2;
                }
            }
        }
        *(undefined4 *)(param_5 + 0x94) = 0;
    }
    return;
}

