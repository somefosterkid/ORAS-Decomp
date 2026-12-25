//@flags: O2
//! DllPokeList:0x00001E94 sub_DllPokeList_00001E94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllPokeList:0x00001E94 sub_DllPokeList_00001E94
extern "C" void sub_DllPokeList_00001E94(int param_1,int param_2)
{
    int param_1_c2 = param_1;
    int param_1_c = param_1_c2;
    s16 uVar1;
    uint uVar2;
    uint uVar3;
    int iVar4;
    int iVar5;
    uVar2 = 0;
    for (;;) {
        if (*(char *)(param_1_c + uVar2 + 0x50) == param_2) {
            uVar2 = (uint)(char)uVar2;
            break;
        }
        uVar2 = uVar2 + 1 & 0xff;
        if (uVar2 >= 6) {
            uVar2 = 0xffffffff;
            break;
        }
    }
    uVar3 = 0;
    uVar1 = 0;
    uVar3 = 0;
    do {
        if (*(char *)(param_1_c + uVar3 + 0x50) < '\0') {
            break;
        }
        uVar1 = uVar1 + 1 & 0xff;
        uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 6);
    if ((int)uVar2 >= 0) {
        uVar3 = (uVar1 - (uVar2 & 0xff)) - 1;
        if (0 < (int)uVar3) {
            iVar4 = 0;
            uVar3 = uVar3 & 0xff;
            do {
                iVar5 = (uVar2) + iVar4 + param_1_c;
                uVar3 = uVar3 - 1 & 0xff;
                iVar4 = iVar4 + 1;
                *(undefined1 *)(iVar5 + 0x50) = *(undefined1 *)(iVar5 + 0x51);
            } while (uVar3 != 0);
        }
        uVar2 = uVar1 - 1 & 0xff;
        uVar1 = 6 - uVar2;
        if (0 < (int)uVar1) {
            iVar4 = 0;
            uVar1 = uVar1 & 0xff;
            do {
                iVar5 = uVar2 + iVar4;
                uVar1 = uVar1 - 1 & 0xff;
                iVar4 = iVar4 + 1;
                *(undefined1 *)(iVar5 + param_1_c + 0x50) = 0xff;
            } while (uVar1 != 0);
        }
    }
}

