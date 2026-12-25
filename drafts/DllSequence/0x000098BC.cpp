//@flags: fpreg
//! DllSequence:0x000098BC sub_DllSequence_000098BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000220(int, int, s32);
extern "C" int sub_DllSequence_00000618(int, int);
extern "C" int sub_DllSequence_00000620(int, int, int, int, int, int);
extern "C" int sub_DllSequence_00000628(...);
extern "C" int sub_DllSequence_00000630(...);
extern "C" int sub_DllSequence_00000638(...);
extern "C" int sub_DllSequence_00000640(...);
extern "C" int sub_DllSequence_00000648(...);
extern "C" int sub_DllSequence_00000650(...);
extern "C" int sub_DllSequence_00000658(...);
extern "C" int sub_DllSequence_00000660(...);
extern "C" f32 sub_DllSequence_00000668(int);
extern "C" int sub_DllSequence_00000670(...);
//! DllSequence:0x000098BC sub_DllSequence_000098BC
extern "C" void sub_DllSequence_000098BC(u8 *param_1) {
    int iVar1;
    undefined4 uVar2;
    undefined4 uVar3;
    sub_DllSequence_00000618(*(undefined4 *)(param_1 + 0x54),0);
    sub_DllSequence_00000620 (*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc), *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x74),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x78),0,1);
    iVar1 = *(int *)(param_1 + 0xc);
    uVar2 = *(undefined4 *)(param_1 + 0x4c);
    uVar3 = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(iVar1 + 0x2a4) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(iVar1 + 0x2a8) = uVar2;
    *(undefined4 *)(iVar1 + 0x2ac) = uVar3;
    sub_DllSequence_00000628(*(int *)(param_1 + 0xc) + 0x2e0,0x7dd);
    sub_DllSequence_00000630(*(int *)(param_1 + 0xc) + 0x2e0,1);
    sub_DllSequence_00000638(*(int *)(param_1 + 0xc) + 0x2e0,1);
    sub_DllSequence_00000640(*(int *)(param_1 + 0xc) + 0x2e0,0);
    sub_DllSequence_00000648(*(int *)(param_1 + 0xc) + 0x2e0,0);
    sub_DllSequence_00000650(*(int *)(param_1 + 0xc) + 0x2e0,0);
    switch (*(undefined4 *)(param_1 + 0x38)) {
    case 0:
        sub_DllSequence_00000658(*(int *)(param_1 + 0xc) + 0x2e0,4);
        sub_DllSequence_00000640(*(int *)(param_1 + 0xc) + 0x2e0,0x1e);
        break;
    case 1:
        iVar1 = *(int *)(param_1 + 0xc) + 0x2e0;
        uVar2 = 0xc;
        sub_DllSequence_00000658(iVar1,uVar2);
        break;
    case 2:
        uVar2 = 0x15;
        iVar1 = *(int *)(param_1 + 0xc) + 0x2e0;
        sub_DllSequence_00000658(iVar1,uVar2);
        break;
    case 3:
        uVar2 = 0x17;
        iVar1 = *(int *)(param_1 + 0xc) + 0x2e0;
        sub_DllSequence_00000658(iVar1,uVar2);
        break;
    case 4:
        uVar2 = 3;
        iVar1 = *(int *)(param_1 + 0xc) + 0x2e0;
        sub_DllSequence_00000658(iVar1,uVar2);
        break;
    case 0xffffffff:
        sub_DllSequence_00000660(*(int *)(param_1 + 0xc) + 0x2e0);
        break;
    default:
        sub_DllSequence_00000660(*(int *)(param_1 + 0xc) + 0x2e0);
        sub_DllSequence_00000220(0,0, 0);
        break;
    }
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x29c) = *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x298) + 0x1c);
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x29d) = *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x298) + 0x1d);
    f32 f = sub_DllSequence_00000668(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x298));
    *(f32 *)(*(int *)(param_1 + 0xc) + 0x2a0) = f;
    sub_DllSequence_00000670(*(undefined4 *)(param_1 + 0x54),*(int *)(param_1 + 0xc) + 0x29c);
    return;
}

