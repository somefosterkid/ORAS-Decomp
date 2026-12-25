//@flags: O2
//! 0x00188980 sub_main_00188980
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 * sub_main_00184910(int param_1);
//! 0x00188980 sub_main_00188980
extern "C" int * sub_main_00188980(int *param_1,uint param_2)
{
    int k78 = 0x20;
    uint *puVar1;
    undefined1 *puVar2;
    uint uVar3;
    uint uVar4;
    uint auStack_18 [2];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    auStack_18[0] = param_2;
    uint *puVar6 = auStack_18 + 1;
    puVar1 = auStack_18;
    if (param_2 < 0x20) {
        puVar1 = puVar6;
    }
    auStack_18[1] = k78;
    uVar4 = *puVar1;
    puVar2 = (undefined1 *)sub_main_00184910(uVar4);
    *param_1 = (int)puVar2;
    for (uVar3 = auStack_18[0]; uVar3 != 0; uVar3 = uVar3 - 1) {
        if (puVar2 != (undefined1 *)0x0) {
            *puVar2 = 0;
        }
        puVar2 = puVar2 + 1;
    }
    int * param_1_in = param_1;
    param_1[1] = *param_1 + auStack_18[0];
    param_1_in[2] = *param_1 + uVar4;
    return param_1;
}

