//! DllPssIconSelect:0x000023F8 sub_DllPssIconSelect_000023F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssIconSelect_00000368(int, int);
extern "C" int sub_DllPssIconSelect_000004C8(int);
extern "C" void sub_DllPssIconSelect_000023F8(u8 *param_1,int param_2)
{
    int param_2_c = param_2;
    int iVar4;
    short sVar3;
    short sVar5;
    sVar3 = (short)(*(int *)(param_1 + 0xcd8) * -0x32 + 0x140);
    *(short *)(param_1 + 0x22) = sVar3;
    if (0 < sVar3) {
        {
            undefined2 *at_1 = (undefined2 *)(param_1 + 0x22);
            *at_1 = 0;
        }
    }
    if ((sVar3 = *(short *)(param_1 + 0x22)) > *(short *)(param_1 + 0x20)) {
        s32 h0 = (s32)sVar3;
        sVar5 = *(short *)(param_1 + 0x20) + 8;
        *(short *)(param_1 + 0x20) = sVar5;
        if (h0 <= (s32)sVar5) {
            sVar5 = sVar3;
        }
        *(short *)(param_1 + 0x20) = sVar5;
    } else {
        {
            short *at_3 = (short *)(param_1 + 0x20);
            *at_3 = sVar3;
        }
    }
    if (*(char *)(param_1 + 0x24) != '\0') {
        short h2 = *(short *)(param_1 + 0x1c);
        if (sVar3 == h2) {
            *(undefined2 *)(param_1 + 0x1e) = 0;
        }
        u8 * h1 = param_1 + 0x1e;
        *(short *)(param_1 + 0x1c) = h2 + *(short *)(h1);
        sVar3 = (short)(((int)*(short *)(param_1 + 0x1e) * 0xe) / 15);
        *(short *)(param_1 + 0x1e) = sVar3;
        if (sVar3 == 0) {
            undefined1 const &c0 = 0;
            *(undefined1 *)(param_1 + 0x24) = c0;
        }
    }
    if (((param_2_c == 0) && (iVar4 = sub_DllPssIconSelect_000004C8(*(undefined4 *)(param_1 + 0x14)), iVar4 != 0)) && (*(short *)(param_1 + 0x1e) == 0)) {
        sub_DllPssIconSelect_00000368(*(undefined4 *)(param_1 + 0x14),3);
    }
    sVar3 = *(short *)(param_1 + 0x1c);
    sVar5 = *(short *)(param_1 + 0x20);
    if (sVar3 < 0) {
        sVar3 = sVar5 < sVar3 ? sVar3 : sVar5;
    } else {
        sVar3 = 0;
    }
    {
        short *at_9 = (short *)(param_1 + 0x1c);
        *at_9 = sVar3;
    }
    return;
}
