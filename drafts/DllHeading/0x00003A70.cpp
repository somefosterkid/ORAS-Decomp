//@flags: fpreg
//! DllHeading:0x00003A70 sub_DllHeading_00003A70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHeading_00000230(int, int);
extern "C" int sub_DllHeading_00000280(int, int, int);
//! DllHeading:0x00003A70 sub_DllHeading_00003A70
extern "C" void sub_DllHeading_00003A70(int param_1)
{
    int iVar2;
    int iVar1;
    undefined4 uVar4;
    uint uVar3;
    undefined4 uVar5;
    undefined4 uVar6;
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
    do {
        {
            undefined4 ha = *(undefined4 *)(param_1 + 0x10);
            iVar1 = sub_DllHeading_00000230 (ha,*(undefined4 *)(uVar3 * 4 + 0x13e48));
        }
        uVar4 = *(undefined4 *)(iVar1 + 0x28);
        uVar5 = *(undefined4 *)(iVar1 + 0x2c);
        uVar6 = *(undefined4 *)(iVar1 + 0x30);
        iVar2 = param_1 + uVar3 * 0xc;
        iVar1 = param_1 + uVar3 * 0x10;
        *(undefined4 *)(iVar2 + 0xac) = uVar4;
        *(undefined4 *)(iVar2 + 0xb0) = uVar5;
        *(undefined4 *)(iVar2 + 0xb4) = uVar6;
        {
            undefined4 *rt_3 = (undefined4 *)(iVar1 + 0x1c);
            rt_3[0] = uVar4;
            rt_3[1] = uVar5;
            rt_3[2] = uVar6;
        }
        {
            undefined1 *at_7 = (undefined1 *)(iVar1 + 0x28);
            *at_7 = 0x10;
        }
        *(undefined1 *)(iVar1 + 0x29) = 2;
        sub_DllHeading_00000280 (param_1 + 4,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(uVar3 * 8 + 0x13df4));
        uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
    uVar3 = 0;
    do {
        int hdr = *(undefined4 *)(param_1 + 0x10);
        iVar1 = sub_DllHeading_00000230(hdr, *(undefined4 *)(uVar3 * 4 + 0x13e54));
        uVar4 = *(undefined4 *)(iVar1 + 0x28);
        uVar5 = *(undefined4 *)(iVar1 + 0x2c);
        uVar6 = *(undefined4 *)(iVar1 + 0x30);
        iVar2 = param_1 + uVar3 * 0xc;
        iVar1 = param_1 + uVar3 * 0x10;
        *(undefined4 *)(iVar2 + 0xd0) = uVar4;
        *(undefined4 *)(iVar2 + 0xd4) = uVar5;
        *(undefined4 *)(iVar2 + 0xd8) = uVar6;
        *(undefined4 *)(iVar1 + 0x4c) = uVar4;
        *(undefined4 *)(iVar1 + 0x50) = uVar5;
        *(undefined4 *)(iVar1 + 0x54) = uVar6;
        *(undefined1 *)(iVar1 + 0x58) = 0x10;
        *(undefined1 *)(iVar1 + 0x59) = 2;
        sub_DllHeading_00000280 (param_1 + 4,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(uVar3 * 8 + 0x13e0c));
        uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
    uVar3 = 0;
    do {
        int hdr = *(undefined4 *)(param_1 + 0x10);
        {
            int rc = sub_DllHeading_00000230(hdr, *(undefined4 *)(uVar3 * 4 + 0x13e60));
            iVar1 = rc;
        }
        uVar5 = *(undefined4 *)(iVar1 + 0x2c);
        s32 rhs = uVar3 * 0xc;
        iVar2 = param_1 + rhs;
        uVar6 = *(undefined4 *)(iVar1 + 0x28);
        uVar4 = *(undefined4 *)(iVar1 + 0x30);
        u8 iVar2_t44 = iVar2;
        *(undefined4 *)(((int) iVar2_t44) + 0xf4) = uVar6;
        *(undefined4 *)(iVar2 + 0xf8) = uVar5;
        iVar1 = param_1 + uVar3 * 0x10;
        *(undefined4 *)(iVar2 + 0xfc) = uVar4;
        *(undefined4 *)(iVar1 + 0x7c) = uVar6;
        *(undefined4 *)((iVar1 & 0xff) + 0x84) = uVar4;
        *(undefined4 *)(iVar1 + 0x80) = uVar5;
        *(undefined1 *)(iVar1 + 0x88) = 0x10;
        *(undefined1 *)(iVar1 + 0x89) = 1;
        sub_DllHeading_00000280 (param_1 + 4,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(uVar3 * 0xc + 0x13e24));
        uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
    return;
}

