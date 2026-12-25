//@flags: O2
//! 0x00256C60 sub_main_00256C60
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "main/Unk_163EB4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(int, int);
extern "C" void sub_main_00163EB4(int, int);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_0017874C(int);
extern "C" void sub_main_00178FC0(int);
extern "C" int sub_main_0018BCBC(int);
extern "C" int sub_main_0020422C(int, int *, int);
extern u8 data_005988E4[];
extern u8 data_0066AB78[];
extern "C" void sub_main_00240BF8();
extern int data_00256E54;
extern "C" void *sub_main_00173464(void *, const u32 *);
extern "C" int sub_main_00256C60(undefined4 param_1,undefined4 param_2) {
    u32 param_2_t = (u32)param_2;
    int sk_00000014;
    undefined1 uVar1;
    int iVar2;
    int iVar3;
    undefined4 uVar4;
    undefined4 *puVar5;
    undefined4 *puVar6;
    undefined4 uVar7;
    int ua_r4;
    u32 iVar8;
    int ua_r6;
    undefined4 ua_r8;
    int ist_00000014;
    u32 ist_0000002c;
    void *res;
    *(undefined4 *)(ua_r4 + 8) = param_2;
    *(undefined4 *)param_1 = param_1;
    uVar4 = ((undefined4)&sub_main_00240BF8);
    *(int *)(*(int *)(ua_r4 + 0x10) + 4) = *(int *)(ua_r4 + 0x10);
    iVar2 = sub_main_0010018C(ua_r6 + 0xbc,uVar4);
    ist_00000014 = 0;
    iVar2 = sub_main_0020422C(iVar2 + 0x54,&sk_00000014,1);
    iVar2 = sub_main_0018BCBC(iVar2 + 0xb0);
    iVar3 = sub_main_0017874C(iVar2 + 0x20);
    *(undefined4 *)(iVar3 + 100) = ua_r8;
    iVar8 = iVar3 + -0x1e0;
    *(undefined4 *)(iVar3 + -0x150) = ua_r8;
    iVar8 = param_2_t | (param_2_t << 16);
    res = sub_main_00173464(&ist_0000002c, &iVar8);
    sub_main_00163EB4(iVar3 + -0x14c,uVar4);
    iVar2 = ((int)data_005988E4);
    uVar1 = (undefined1)ua_r8;
    *(undefined1 *)(iVar3 + -0x128) = uVar1;
    uVar4 = *(undefined4 *)(iVar2 + 0xa8);
    uVar7 = *(undefined4 *)(iVar2 + 0xac);
    *(int * *)(iVar3 + -0x118) = &data_00256E54;
    *(undefined4 *)(iVar3 + -0x120) = uVar4;
    *(undefined4 *)(iVar3 + -0x11c) = uVar7;
    uVar4 = *(undefined4 *)(iVar2 + 0xb0);
    uVar7 = *(undefined4 *)(iVar2 + 0xb4);
    *(int * *)(iVar3 + -0x108) = &data_00256E54;
    *(undefined4 *)(iVar3 + -0x110) = uVar4;
    *(undefined4 *)(iVar3 + -0x10c) = uVar7;
    uVar4 = *(undefined4 *)(iVar2 + 0xb8);
    uVar7 = *(undefined4 *)(iVar2 + 0xbc);
    *(int * *)(iVar3 + -0xf8) = &data_00256E54;
    *(undefined4 *)(iVar3 + -0x100) = uVar4;
    *(undefined4 *)(iVar3 + -0xfc) = uVar7;
    uVar4 = *(undefined4 *)(iVar2 + 0xc4);
    *(undefined4 *)(iVar3 + -0xf0) = *(undefined4 *)(iVar2 + 0xc0);
    *(undefined4 *)(iVar3 + -0xec) = uVar4;
    *(int * *)(iVar3 + -0xe8) = &data_00256E54;
    uVar4 = *(undefined4 *)(iVar2 + 0xcc);
    *(undefined4 *)(iVar3 + -0xe0) = *(undefined4 *)(iVar2 + 200);
    *(undefined4 *)(iVar3 + -0xdc) = uVar4;
    *(int * *)(iVar3 + -0xd8) = &data_00256E54;
    *(undefined4 *)(iVar3 + -0xd4) = ua_r8;
    *(undefined4 *)(iVar3 + -4) = 10;
    *(undefined4 *)(iVar3 + -8) = ua_r8;
    uVar4 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(((int)data_0066AB78),4,uVar4);
    ist_00000014 = *(int *)(iVar3 + -0x16c);
    puVar6 = *(undefined4 **)(*(int *)(iVar2 + 0x1c) + 0x70);
    for (puVar5 = (undefined4 *)*puVar6; (puVar5 != puVar6 && (puVar5[2] != ist_00000014)); puVar5 = (undefined4 *)*puVar5) {
    }
    if (puVar5 == puVar6) {
        sub_main_00178FC0(iVar8);
    } else {
        sub_main_00178FC0(iVar8);
    }
    *(undefined1 *)(iVar3 + 0x60) = uVar1;
    *(undefined1 *)(iVar3 + -0x1a8) = 1;
    *(undefined1 *)(iVar3 + 0x68) = uVar1;
    return iVar8;
}

