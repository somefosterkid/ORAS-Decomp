//! 0x0051EAA8 sub_main_0051EAA8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF2A0(...);
extern "C" int sub_main_001CF57C(...);
extern "C" int sub_main_0051EAA8(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,undefined4 param_3, undefined4 *param_4)
{
    int iVar1;
    undefined4 *puVar2;
    undefined1 *puVar3;
    undefined4 auStack_48 [2];
    undefined1 auStack_40 [40];
    puVar2 = *(undefined4 **)(param_1 + 0x30);
    puVar3 = auStack_40;
    iVar1 = 0x271c;
    *param_4 = 0x2711;
    if (puVar2 != (undefined4 *)0x0) {
        if ((puVar2[2] & 1) == 0) {
            auStack_48[0] = 0x20;
            iVar1 = sub_main_001CF2A0(*puVar2,puVar3,auStack_48);
            if (iVar1 == 0) {
                iVar1 = sub_main_001CF57C(puVar2[1],puVar3,auStack_48[0],param_2,param_3,param_4);
                return iVar1;
            }
        }
        else {
            puVar3 = (undefined1 *)puVar2[3];
            if (puVar3 != (undefined1 *)0x0) {
                auStack_48[0] = puVar2[4];
                iVar1 = sub_main_001CF57C(puVar2[1],puVar3,auStack_48[0],param_2,param_3,param_4);
                return iVar1;
            }
        }
    }
    return iVar1;
}

