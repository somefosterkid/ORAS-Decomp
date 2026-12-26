//@flags: fpreg
//! 0x00324224 sub_main_00324224
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
//! 0x00324224 sub_main_00324224
extern "C" void sub_main_00324224(u8 *param_1,int param_2,undefined4 param_3)
{
    int k43 = 0x10;
    bool bVar1;
    int *piVar2;
    int iVar3;
    uint uVar4;
    int iVar5;
    int iVar6;
    float fVar7;
    undefined4 uVar8;
    float fVar9;
    float afStack_50 [16];
    fVar7 = (float)(u32)(param_3);
    bVar1 = true;
    iVar3 = 0;
    fVar7 = fVar7 * 0.00392156886f;
    do {
        uVar4 = *(uint *)(param_2 + iVar3 * 4);
        if (!((uVar4 << 0x18 | (uVar4 >> 8) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) == 0xffffffff)) {
            iVar5 = param_2 + iVar3 * 4;
            fVar9 = (float)(u32)((uint)*(byte *)(param_2 + iVar3 * 4));
            afStack_50[iVar3 * 4] = fVar9 * 0.00392156886f;
            fVar9 = (float)(u32)((uint)*(byte *)(iVar5 + 1));
            afStack_50[iVar3 * 4 + 1] = fVar9 * 0.00392156886f;
            fVar9 = (float)(u32)((uint)*(byte *)(iVar5 + 2));
            s32 iVar3_t29 = iVar3;
            afStack_50[iVar3_t29 * 4 + 2] = fVar9 * 0.00392156886f;
            fVar9 = (float)(u32)((uint)*(byte *)(iVar5 + 3));
            afStack_50[iVar3 * 4 + 3] = fVar9 * 0.00392156886f;
            iVar6 = 0;
            afStack_50[iVar3 * 4 + 3] = fVar9 * 0.00392156886f;
            for (; bVar1 && iVar6 < iVar3; iVar6 = iVar6 + 1) {
                int iVar6_in = iVar6;
                afStack_50[iVar6_in * 4] = 1.0f;
                afStack_50[iVar6 * 4 + 1] = 1.0f;
                afStack_50[iVar6 * 4 + 2] = 1.0f;
                afStack_50[iVar6 * 4 + 3] = fVar7;
            }
            afStack_50[iVar3 * 4 + 3] = afStack_50[iVar3 * 4 + 3] * fVar7;
            bVar1 = false;
        } else {
            if ((bVar1 == 0)) {
                afStack_50[iVar3 * 4] = 1.0f;
                afStack_50[iVar3 * 4 + 1] = 1.0f;
                afStack_50[iVar3 * 4 + 2] = 1.0f;
                afStack_50[iVar3 * 4 + 3] = fVar7;
            }
        }
        iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    if (bVar1) {
        *(float *)(param_1 + 0x664) = fVar7;
    } else {
        *(float *)(param_1 + 0x664) = (float)(u32)((uint)*(byte *)(param_1 + 0x25));
        *(float *)(*(int *)(param_1 + 0x66c) + (uint)*(byte *)(param_1 + 0x25) * 0x10) = afStack_50[0];
        {
            u8 *sb0 = param_1 + 0x66C;
            *(float *)(*(int *)(sb0 + 0x0) + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 4) = afStack_50[1];
            *(float *)(*(int *)(sb0 + 0x0) + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 8) = afStack_50[2];
            piVar2 = (int *)(sb0 + 0x0);
        }
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0xc) = afStack_50[3];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x10) = afStack_50[4];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x14) = afStack_50[5];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x18) = afStack_50[6];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x1c) = afStack_50[7];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x20) = afStack_50[8];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x24) = afStack_50[9];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x28) = afStack_50[10];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x2c) = afStack_50[0xb];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x30) = afStack_50[0xc];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x34) = afStack_50[0xd];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x38) = afStack_50[0xe];
        *(float *)(*piVar2 + (uint)*(byte *)(param_1 + 0x25) * 0x10 + 0x3c) = afStack_50[0xf];
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x04';
    }
    return;
}

