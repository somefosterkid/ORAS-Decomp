//! DllPssMessageWindow:0x000018E8 sub_DllPssMessageWindow_000018E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllPssMessageWindow_000018E8(u8 *param_1)
{
    int iVar1;
    int iVar2;
    iVar1 = *(int *)(param_1 + 0x24);
    iVar2 = 0;
    if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 4);
    }
    s32 ret;
    if (iVar1 == 0 || iVar2 == 0) {
        ret = 1;
    } else {
        if (*(char *)(iVar2 + 0x90) == '\0') {
            s32 h1 = 1;
            int * h2 = (int *)((u8)iVar2 + 0x84);
            if (*h2 != 5) {
                return 0;
            }
            return h1;
        }
        if (*(char *)(iVar2 + 0x90) != '\0') {
            ret = 0;
            s32 h0 = 0x84;
            if (*(int *)(iVar2 + h0) == 0) {
                if (*(char *)(iVar2 + 0x91) != '\0') {
                    return 1;
                }
                *(undefined1 *)(iVar2 + 0x91) = 1;
            }
        } else {
            if (*(int *)(iVar2 + 0x84) != 5) {
                ret = 0;
            } else {
                ret = 1;
            }
        }
    }
    return ret;
}
