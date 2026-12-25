//@flags: fpreg
//! DllTitle:0x000108B8 sub_DllTitle_000108B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_000105A4(u32);
extern "C" undefined4 sub_DllTitle_000108B8(u8 *param_1)
{
    int iVar1;
    int iVar2;
    int iVar3;
    undefined4 uVar4;
    {
        u8 *sb0 = param_1 + 0x141C;
        uVar4 = 1;
        if ((iVar2 = *(int *)(*(int *)(sb0 + 0x14) + 8)) != *(int *)(sb0 + 0x14)) {
            do {
                iVar3 = *(int *)(*(int *)(iVar2 + 0x18) + 0x10);
                iVar1 = sub_DllTitle_000105A4(iVar3);
                if (!(!(!(!(!(iVar1 == 0)))))) {
                    *(undefined1 *)(*(int *)(iVar3 + 0x48) + 0x11) = 1;
                } else {
                    uVar4 = 0;
                }
                iVar1 = *(int *)(iVar2 + 0xc);
                if (!(*(int *)(iVar2 + 0xc) == 0)) {
                    do {
                        iVar2 = iVar1;
                        iVar1 = *(int *)(iVar2 + 8);
                    } while (*(int *)(iVar2 + 8) != 0);
                } else {
                    iVar1 = *(int *)(iVar2 + 4);
                    if (iVar2 == *(int *)(iVar1 + 0xc)) {
                        do {
                            iVar2 = iVar1;
                            iVar1 = *(int *)(iVar2 + 4);
                        } while (iVar2 == *(int *)(iVar1 + 0xc));
                    }
                    if (*(int *)(iVar2 + 0xc) != iVar1) {
                        iVar2 = iVar1;
                    }
                }
            } while (iVar2 != *(int *)(sb0 + 0x14));
        }
    }
    return uVar4;
}

