//@flags: fpreg
//! DllPuzzle:0x000054B8 sub_DllPuzzle_000054B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_00000608(...);
extern "C" int sub_DllPuzzle_00000610(...);
extern "C" int sub_DllPuzzle_00000618(...);
extern "C" int sub_DllPuzzle_00000620(...);
extern "C" int sub_DllPuzzle_00000628(...);
extern "C" int sub_DllPuzzle_00000630(...);
extern "C" int sub_DllPuzzle_00000638(...);
extern "C" int sub_DllPuzzle_00000640(...);
extern int data_000056C0;
//! DllPuzzle:0x000054B8 sub_DllPuzzle_000054B8
extern "C" void sub_DllPuzzle_000054B8(u8 *param_1)
{
    u8* param_1_c93 ;
    byte bVar1;
    int sb0;
    param_1_c93 = param_1;
    {
        int iVar2;
        int iVar3;
        byte bVar5;
        uint uVar6;
        undefined4 uVar7;
        undefined4 uVar8;
        int iVar9;
        uint uVar10;
        undefined4 uVar14;
        int iVar11;
        undefined4 uVar12;
        undefined4 uVar15;
        undefined4 uVar16;
        undefined4 uVar17;
        iVar2 = *(int *)(param_1_c93 + 0xdc);
        uVar8 = *(undefined4 *)(iVar2 + 0x18);
        uVar7 = *(undefined4 *)(iVar2 + 0x14);
        undefined4 uVar13;
        {
            sb0 = iVar2 + 0x20;
            uVar15 = *(undefined4 *)(sb0 + 0x0);
            uVar12 = *(undefined4 *)(iVar2 + 0x1c);
            uVar13 = *(undefined4 *)(sb0 + 0xC);
            uVar15 = *(undefined4 *)(sb0 + 0x0);
            uVar16 = *(undefined4 *)(sb0 + 0x4);
            u8 * h2 = param_1_c93 + 0x7c;
            uVar17 = *(undefined4 *)(sb0 + 0x8);
            *(undefined4 *)(param_1_c93 + 0x60) = *(undefined4 *)(iVar2 + 0x10);
            *(undefined4 *)(param_1_c93 + 100) = uVar7;
            *(undefined4 *)(param_1_c93 + 0x68) = uVar8;
            *(undefined4 *)(param_1_c93 + 0x6c) = uVar12;
            *(undefined4 *)(h2) = uVar13;
            *(undefined4 *)(param_1_c93 + 0x70) = uVar15;
            *(undefined4 *)(param_1_c93 + 0x74) = uVar16;
            uVar8 = *(undefined4 *)(sb0 + 0x30);
            *(undefined4 *)(param_1_c93 + 0x78) = uVar17;
            uVar14 = *(undefined4 *)(sb0 + 0x34);
        }
        *(undefined4 *)(param_1_c93 + 0x80) = uVar8;
        u8 * h0 = param_1_c93;
        *(undefined4 *)(h0 + 0x84) = uVar14;
        uVar7 = *(undefined4 *)(param_1_c93 + 0x2c);
        sub_DllPuzzle_00000608(**(int **)(param_1_c93 + 0x40) + 0x1228);
        { int c49_0 = *(int *)(param_1_c93 + 0xd8); bVar1 = *(byte *)(c49_0 + 0x26); }
        bVar5 = *(byte *)(*(int *)(*(int *)(*(int *)(param_1_c93 + 0xd8) + 0xc) + 0x2c) + 0x44);
        if (bVar5 < bVar1) {
            bVar5 = bVar1;
        }
        *(byte *)(param_1_c93 + 0x88) = bVar5;
        sub_DllPuzzle_00000610(**(int **)(param_1_c93 + 0x40) + 0x1228,bVar5,*(undefined4 *)(param_1_c93 + 0xb4));
        {
            int c54_0 = *(int *)(param_1_c93 + 0x40);
            sub_DllPuzzle_00000618 (*(undefined4 *)(c54_0 + 0x1e8),2,*(uint *)(param_1_c93 + 0xb4) & 0xff, *(undefined1 *)(*(int *)(param_1_c93 + 0xd8) + 0x26),uVar12,uVar15,uVar16,uVar17,uVar13, uVar8,uVar14,uVar7);
        }
        iVar2 = data_000056C0;
        uVar10 = 0;
        uVar6 = (uint)*(byte *)(*(int *)(param_1_c93 + 0xd8) + 0x26);
        if (uVar6 != 8) {
            uVar10 = *(uint *)(data_000056C0 + (uint)**(byte **)(*(int *)(*(int *)(param_1 + 0xd8) + 0x2C) + 0x30) * 0x310 + uVar6 * 4 + 0x1c) & 0xff;
        }
        iVar11 = *(int *)(param_1_c93 + 0xcc);
        uVar6 = 0;
        do {
            uint uVar4;
            iVar9 = iVar11 + uVar6 * 0x10;
            iVar3 = sub_DllPuzzle_00000620(*(undefined4 *)(iVar9 + 0xc));
            uVar4 = iVar3 + uVar10;
            if (0xff < (int)uVar4) {
                uVar4 = 0xff;
            }
            sub_DllPuzzle_00000628(*(undefined4 *)(iVar9 + 0xc),uVar4 & 0xff, iVar3);
            uVar6 = uVar6 + 1;
        } while (uVar6 < 3);
        iVar11 = *(int *)(param_1_c93 + 0xcc);
        uVar6 = 0;
        do {
            iVar9 = iVar11 + uVar6 * 0x10;
            iVar3 = sub_DllPuzzle_00000630(*(undefined4 *)(iVar9 + 0xc));
            iVar3 = iVar3 + -0x6e;
            if (iVar3 < 0) {
                iVar3 = 0;
            }
            sub_DllPuzzle_00000638(*(undefined4 *)(iVar9 + 0xc),iVar3);
            uVar6 = uVar6 + 1;
        } while (uVar6 < 3);
        u8 * h1 = param_1_c93 + 0xd8;
        iVar3 = 0;
        iVar11 = **(int **)(param_1_c93 + 0x40);
        bVar1 = *(byte *)(*(int *)(h1) + 0x26);
        bVar5 = **(byte **)(*(int *)(*(int *)(h1) + 0xc) + 0xC);
        do {
            iVar9 = *(int *)(iVar2 + (uint)bVar5 * 0x310 + (uint)bVar1 * 0x68 + 0x38 + iVar3 * 4);
            if (iVar9 != 0) {
                do {
                    sub_DllPuzzle_00000640(iVar11 + 8,iVar3 + 1U & 0xff);
                    iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
            }
            iVar3 = iVar3 + 1;
        } while (iVar3 < 0x1a);
    }
    return;
}

