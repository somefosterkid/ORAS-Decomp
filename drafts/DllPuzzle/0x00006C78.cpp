//! DllPuzzle:0x00006C78 sub_DllPuzzle_00006C78
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_00000380(...);
extern "C" int sub_DllPuzzle_000003E8(...);
extern "C" int sub_DllPuzzle_000003F0(...);
extern u8 data_DllPuzzle_0000F0EC[];
extern undefined4 data_0000F0EC;
extern "C" void sub_DllPuzzle_00006C78(s32 unused1, s32 unused, u8 *param_1)
{
    int iVar1;
    undefined4 uVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    uint uVar5;
    undefined4 uVar6;
    int iVar7;
    s32 h7 = unused1 + 0xc;
    int * h6 = (int *)(h7);
    undefined4 uVar8;
    uint uVar9;
    undefined4 uVar10;
    undefined4 uVar11;
    undefined1 auStack_30 [16];
    iVar1 = *(int *)(*h6 + 0x2c);
    uVar2 = (s8)*(undefined4 *)(iVar1 + 0x24);
    u8 * h0 = param_1;
    undefined4 * h1 = (undefined4 *)(param_1 + 0x18);
    u32 * h2 = (u32 *) &*(undefined4 *)(h0 + 0x10);
    CopyBlockTo<u32, 2>(h2, (const u32 *) &*(undefined4 *)(iVar1 + 0x1c));
    *h1 = uVar2;
    {
        int sb0 = iVar1 + 0x3C;
        CopyBlockTo<u32, 5>((u32 *) &*(undefined4 *)(param_1 + 0x1c), (const u32 *) &*(undefined4 *)(iVar1 + 0x28));
        uVar2 = *(undefined4 *)(sb0 + 0x4);
        {
            u8 *sb1 = param_1 + 0x30;
            *(undefined4 *)(sb1 + 0x0) = *(undefined4 *)(sb0 + 0x0);
            *(undefined4 *)(sb0 + 0x4) = uVar2;
            *(undefined1 *)(sb1 + 0x8) = 0xff;
        }
    }
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined1 *)(param_1 + 0x60) = 0;
    *(undefined1 *)(param_1 + 0x61) = 8;
    sub_DllPuzzle_00000380(param_1 + 4,*(undefined4 *)(param_1 + 0x3c),0x54);
    sub_DllPuzzle_00000380(param_1 + 4,*(undefined4 *)(param_1 + 0x3c),0x34);
    sub_DllPuzzle_00000380(param_1 + 4,*(undefined4 *)(param_1 + 0x3c),0x53);
    sub_DllPuzzle_00000380(param_1 + 4,*(undefined4 *)(param_1 + 0x3c),((int)0x11B));
    sub_DllPuzzle_00000380(param_1 + 4,*(undefined4 *)(param_1 + 0x3c),0x13c);
    iVar1 = ((int)data_DllPuzzle_0000F0EC);
    uVar2 = 0x13B;
    uVar9 = 0;
    do {
        undefined4 h4 = uVar2;
        sub_DllPuzzle_000003E8(param_1 + 4,*(undefined4 *)(param_1 + 0x3c),(s8)h4,auStack_30);
        uVar5 = 0;
        u32 h3 = iVar1 + uVar9 * 0x18;
        iVar7 = h3;
        do {
            sub_DllPuzzle_000003F0 (param_1 + 4,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(iVar7 + uVar5 * 4), auStack_30);
            uVar5 = uVar5 + 1 & 0xff;
        } while (uVar5 < 5);
        sub_DllPuzzle_000003F0 (param_1 + 4,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(iVar7 + 0x14),auStack_30) ;
        uVar9 = uVar9 + 1 & 0xff;
    } while (uVar9 < 4);
    u8 * h5 = param_1 + 0x62;
    *(undefined1 *)(h5) = 0;
    *(undefined1 *)(param_1 + 99) = 0;
    return;
}

