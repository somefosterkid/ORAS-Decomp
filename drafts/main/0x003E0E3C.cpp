//! 0x003E0E3C sub_main_003E0E3C
#include "types.h"
extern "C" u8 sub_main_004C5018(const void *);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined4 sub_main_003B63DC(int, int);
extern "C" undefined8 sub_main_00433C14(int, int, undefined1 *, undefined1 *);
extern "C" int sub_main_004D2B98(...);
extern "C" int sub_main_004D94B8(u8 *, int);
extern "C" void sub_main_003E0E3C(u8 *param_1)
{
    u32 iVar1;
    undefined4 uVar2;
    int *piVar3;
    uint uVar4;
    undefined4 uVar5;
    undefined1 auStack_1b8 [160];
    *(undefined4 *)(param_1 + 0xacc) = 0;
    piVar3 = (int *)(param_1 + 0xacc);
    iVar1 = sub_main_004D94B8(param_1,0);
    uVar4 = 0;
    for (; uVar4 < sub_main_004C5018((u8 *)(iVar1)); *piVar3 = *piVar3 + 1) {
        undefined1 auStack_118 [80];
        uVar2 = sub_main_003B63DC(iVar1,uVar4);
        uVar5 = *(undefined4 *)(param_1 + 0xacc);
        sub_main_004D2B98(uVar2,auStack_118);
        sub_main_003016E0(auStack_1b8,0xa0);
        sub_main_00433C14(*(undefined4 *)(param_1 + 0xac8),uVar5,auStack_1b8,auStack_118);
        uVar4 = uVar4 + 1;
    }
    if (*(char *)(param_1 + 0x30) != '\x01') {
        return;
    }
    iVar1 = sub_main_004D94B8(param_1,1);
    uVar4 = 0;
    for (; uVar4 < sub_main_004C5018((u8 *)(iVar1)); *piVar3 = *piVar3 + 1) {
        undefined1 auStack_c8 [176];
        uVar2 = sub_main_003B63DC(iVar1,uVar4);
        uVar5 = *(undefined4 *)(param_1 + 0xacc);
        sub_main_004D2B98(uVar2,auStack_1b8);
        sub_main_003016E0(auStack_c8,0xa0);
        sub_main_00433C14(*(undefined4 *)(param_1 + 0xac8),uVar5,auStack_c8,auStack_1b8);
        uVar4 = uVar4 + 1;
    }
}

