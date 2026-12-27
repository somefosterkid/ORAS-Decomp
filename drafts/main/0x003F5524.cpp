//@flags: fpreg
//! 0x003F5524 sub_main_003F5524
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0010018C(...);
extern "C" undefined4 *sub_main_00123574(int, int);
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" undefined4 sub_main_0012BAFC(...);
extern "C" undefined4 sub_main_0019BF58(int);
extern "C" void sub_main_0019C5A8(int);
extern "C" void sub_main_0019C5B0(int);
extern "C" void sub_main_0019C5B8(int);
extern "C" int sub_main_0019C5C0(void);
extern "C" void sub_main_0019C5C8(...);
extern "C" undefined4 sub_main_0019C5D0(void);
extern "C" void sub_main_0019C5D8(int, int, int, int, int, int);
extern "C" undefined4 sub_main_0019C5E0(...);
extern "C" undefined4 sub_main_0019C5E8(int);
extern "C" undefined4 sub_main_0019C5F0(int);
extern "C" int sub_main_004D85F8(...);
extern "C" void sub_main_003CF078();
extern u8 data_003F5838[];
extern u8 data_003F583C[];
extern u8 data_003CF078[];
extern u8 data_003F5848[];
extern "C" void sub_main_003F5524(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5, undefined4 param_6)
{
    undefined4 uVar1;
    undefined4 *uVar1_p;
    undefined4 *uVar1_p2;
    int iVar2;
    undefined4 *iVar2_p;
    int iVar3;
    undefined4 *iVar3_p;
    undefined4 *puVar4;
    int * h2 = (int *)(param_1 + 0x10);
    undefined4 *puVar5;
    uint uVar6;
    s32 h8 = param_3 + 4;
    undefined4 uVar7;
    uVar7 = *(undefined4 *)(h8);
    *h2 = param_1;
    s32 h4 = sub_main_0019BF58(param_5);
    uVar1 = h4;
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    int h6 = param_1;
    *(undefined4 *)(h6 + 0x18) = param_6;
    *(undefined4 *)(h6 + 8) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x60) + 0x54) + 0x2c);
    sub_main_0019C5A8(uVar7);
    sub_main_0019C5B0(uVar7);
    sub_main_0019C5B8(uVar7);
    iVar2_p = sub_main_001235A8(((int)0x2EC8),uVar7);
    if (iVar2_p != 0) {
        iVar3 = sub_main_0019C5C0();
    } else {
        iVar3 = 0;
    }
    *(int *)(h6 + 0x36bc) = iVar3;
    undefined4 h3 = param_4;
    sub_main_0019C5C8(iVar3,param_2,param_3,h3,0x20,2,param_6,*(undefined4 *)(h6 + 0x14), *(undefined4 *)(*(int *)(param_5 + 0x60) + 0x4c), *(undefined4 *)(*(int *)(*(int *)(param_5 + 0x60) + 0x1c) + 8), *(undefined4 *)(h6 + 0xc));
    u32 h7 = *(int *)(h6 + 4) + 0x28;
    iVar3 = sub_main_004D85F8(*(undefined4 *)(h7),0);
    if (nw::ut::IsFlagBitOn<u32>(*(uint *)(iVar3 + 0x28), 0x8000U, 0xfU)) {
        *(undefined1 *)(*(int *)(h6 + 0x36bc) + 0x2ebc) = 1;
    }
    iVar3_p = sub_main_001235A8(0xe0,uVar7);
    if (iVar3_p != 0) {
        uVar1 = sub_main_0019C5D0();
    } else {
        uVar1 = 0;
    }
    *(undefined4 *)(h6 + 0x36c0) = uVar1;
    sub_main_0019C5D8(uVar1,uVar7,h3,*(undefined4 *)(h6 + 0x14), *(undefined4 *)(h6 + 0x10),0x28);
    int param_1_c = h6;
    puVar4 = (undefined4 *)sub_main_001235A8(0x3c,uVar7);
    undefined4 *puVar4_s = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
        s32 h1 = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[4] = 0;
        puVar4[3] = h1;
        puVar4[5] = h1;
        puVar4[6] = h1;
        puVar4[7] = h1;
        puVar4[8] = h1;
        puVar4[9] = 0x31;
        puVar4[10] = h1;
        puVar4[0xb] = h1;
        puVar4[0xc] = h1;
        puVar4[0xd] = h1;
        *(undefined1 *)(puVar4 + 0xe) = h1;
        puVar5 = (undefined4 *)sub_main_00123574((u8)(8 + 0x18 * puVar4_s[9]),uVar7);
        uVar1 = h1;
        if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0x18;
            puVar5[1] = 0x31;
            uVar1 = (s8)sub_main_0010018C(puVar5 + 2, ((int)&sub_main_003CF078), 0x18);
        }
        puVar4_s[0xb] = uVar1;
    }
    int h5 = param_1_c;
    {
        undefined4 **at_8 = (undefined4 **)(data_003F5838 + h5);
        *at_8 = puVar4_s;
    }
    uVar1_p = sub_main_00123574(puVar4_s[9],uVar7);
    *(undefined4 * *)(data_003F583C + param_1_c) = uVar1_p;
    uVar1_p2 = sub_main_00123574(puVar4_s[9],uVar7);
    *(undefined4 * *)(data_003CF078 + param_1_c) = uVar1_p2;
    uVar1 = sub_main_0012BAFC(uVar7,((int)0xE3A01001));
    uVar6 = 0;
    *(undefined4 *)(data_003F5848 + param_1_c) = uVar1;
    *(undefined2 *)(param_1_c + 0x36a8) = 0x10;
    while (uVar6 < *(ushort *)(param_1_c + 0x36a0)) {
        iVar3 = *(int *)(param_1_c + 0x369c) + uVar6 * 0xab0;
        *(undefined4 *)(iVar3 + 0x8b8) = *(undefined4 *)(*(int *)(iVar3 + 0x8b4) + 0x36bc);
        *(undefined4 *)(iVar3 + 0x8bc) = *(undefined4 *)(*(int *)(iVar3 + 0x8b4) + 0x18);
        if ((~*(uint *)(iVar3 + 4) & 2) == 0) {
            uVar1 = sub_main_0019C5E0(*(ushort *)(iVar3 + 0x12) & 0xff);
            *(undefined4 *)(iVar3 + 0xa10) = uVar1;
            uVar1 = sub_main_0019C5E8(*(undefined2 *)(iVar3 + 0x14));
            *(undefined4 *)(iVar3 + 0xa14) = uVar1;
        }
        if (nw::ut::CheckFlag<u32>(*(uint *)(iVar3 + 8), 2U)) {
            uVar1 = sub_main_0019C5F0(*(undefined1 *)(iVar3 + 0x887));
            *(undefined4 *)(iVar3 + 0xa18) = uVar1;
        }
        undefined4 h0 = *(undefined4 *)(iVar3 + 0x8bc);
        uVar6 = uVar6 + 1;
        *(undefined4 *)(iVar3 + 0x89c) = *(undefined4 *)(iVar3 + 0x8b4);
        *(undefined4 *)(iVar3 + 0x8a0) = h0;
        *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x1800;
    }
    *(uint *)(param_1_c + 14000) = *(uint *)(param_1_c + 14000) | 0x11;
    return;
}

