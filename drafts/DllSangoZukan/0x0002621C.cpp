//! DllSangoZukan:0x0002621C sub_DllSangoZukan_0002621C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllSangoZukan_000001D0(int);
extern "C" int sub_DllSangoZukan_00000210(int, int);
extern "C" undefined4 sub_DllSangoZukan_00000218(int, int);
extern "C" int sub_DllSangoZukan_00000308(int, undefined4 *);
extern "C" int sub_DllSangoZukan_000004A0(int, int, int);
extern "C" int sub_DllSangoZukan_00000878(u8 *, int, int, int, int);
extern "C" undefined4 sub_DllSangoZukan_00000D40(int);
extern "C" undefined4 sub_DllSangoZukan_00000DE8(int);
extern "C" undefined4 sub_DllSangoZukan_00000DF0(int);
extern "C" undefined4 sub_DllSangoZukan_00000DF8(int);
extern "C" int sub_DllSangoZukan_00000E00(...);
extern undefined4 data_000263A8;
//! DllSangoZukan:0x0002621C sub_DllSangoZukan_0002621C
static inline void TwinHeld(u8 * param_1, int k19, int iVar3, uint uVar5, int kHeld)
{
    {
        u8 *sb0 = param_1 + 0x60;
        uVar5 = *(int *)(sb0 + 0x0) + 1;
        iVar3 = (int)uVar5 / 29 ;
        int kHeld_in = kHeld;
        *(uint *)((param_1 + 0x60) + 0x0) = iVar3 * -0x1d + uVar5;
        undefined4 const &c0 = kHeld_in;
        *(undefined4 *)((param_1 + 0x60) + 0x4) = c0;
        *(undefined1 *)((param_1 + 0x60) + 0x8) = kHeld_in;
        *(undefined4 *)((param_1 + 0x60) + 0x10) = k19;
        if (*(int *)((param_1 + 0x60) + 0x6C) != kHeld_in) {
            *(undefined4 *)(*(int *)((param_1 + 0x60) + 0x6C) + 0xc00) = k19;
        }
        *(undefined4 *)((param_1 + 0x60) + 0x14) = kHeld_in;
        *(undefined4 *)((param_1 + 0x60) + 0x18) = kHeld_in;
    }
}

extern "C" undefined4 sub_DllSangoZukan_0002621C(u8 *param_1)
{
    int k19 = 1;
    undefined4 uVar1;
    undefined4 uVar2;
    int iVar3;
    uint uVar5;
    char *pcVar4;
    int *piVar6;
    int iVar7;
    undefined4 uStack_20;
    undefined4 uStack_1c;
    undefined4 uStack_18;
    undefined4 uStack_14;
    uStack_20 = 0;
    uStack_1c = data_000263A8;
    uStack_18 = data_000263A8;
    uStack_14 = 1.0f;
    u8 * param_1_in = param_1;
    sub_DllSangoZukan_00000308(2,&uStack_20);
    uVar1 = sub_DllSangoZukan_000001D0(0x16);
    uVar2 = sub_DllSangoZukan_000001D0(0x17);
    *(undefined4 *)(param_1_in + 0x20) = uVar1;
    *(undefined4 *)(param_1_in + 0x24) = uVar2;
    iVar3 = sub_DllSangoZukan_00000210(0xc,uVar1);
    if (iVar3 != 0) {
        int a_80 = iVar3;
        uVar1 = sub_DllSangoZukan_00000218(a_80,*(undefined4 *)(param_1_in + 0x20));
    }
    *(undefined4 *)(param_1_in + 0x28) = 0;
    iVar3 = sub_DllSangoZukan_00000210(0xc,*(undefined4 *)(param_1_in + 0x20));
    if (iVar3 != 0) {
        uVar1 = sub_DllSangoZukan_00000218(iVar3,*(undefined4 *)(param_1_in + 0x24));
    } else {
        uVar1 = 0;
    }
    *(undefined4 *)(param_1_in + 0x2c) = 0;
    sub_DllSangoZukan_00000878 (param_1_in + 0x30,*(undefined4 *)(param_1_in + 0x20),*(undefined4 *)(param_1_in + 0x24), *(undefined4 *)(param_1_in + 0x28),0);
    iVar3 = *(int *)(*(int *)(param_1_in + 0x1c) + 0x14);
    uVar1 = sub_DllSangoZukan_00000DE8(iVar3);
    *(undefined4 *)(param_1_in + 0x48) = uVar1;
    uVar1 = sub_DllSangoZukan_00000DF0(iVar3);
    *(undefined4 *)(param_1_in + 0x4c) = uVar1;
    uVar1 = sub_DllSangoZukan_00000DF8(iVar3);
    *(undefined4 *)(param_1_in + 0x50) = uVar1;
    *(int *)(param_1_in + 0x54) = iVar3;
    piVar6 = *(int **)(iVar3 + 0x1c);
    *(int **)(param_1_in + 0x58) = piVar6;
    pcVar4 = *(char **)(param_1_in + 0x5c);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 == '\x01')) {
        iVar7 = *piVar6 + 0x13648;
        uVar1 = sub_DllSangoZukan_00000D40(*(undefined4 *)(pcVar4 + 0x10));
        iVar3 = sub_DllSangoZukan_000004A0(iVar7,uVar1,0);
        if (!(iVar3 == 0)) {
            *(undefined1 *)(param_1_in + 0xe1) = 0;
        } else {
            *(undefined1 *)(param_1_in + 0xe1) = 1;
        }
        s32 h0 = *(undefined4 *)(*(int *)(param_1_in + 0x5c) + 0x10);
        sub_DllSangoZukan_00000E00(iVar7,h0);
    }
    TwinHeld(param_1_in, k19, iVar3, uVar5, 0);
    return 1;
}

