//! 0x004BC490 sub_main_004BC490
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004BC490 sub_main_004BC490
extern "C" void sub_main_004BC490(u8 *param_1,int *param_2,int *param_3)
{
    uint uVar1;
    ushort *puVar2;
    uint uVar3;
    short uVar4;
    int iVar5;
    uint uVar6;
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x10); uVar3 = uVar3 + 1) {
        uVar1 = (uint)*(ushort *)(*param_3 + uVar3 * 2);
        iVar5 = *(int *)(*(int *)(param_1 + 0xc) + uVar3 * 4);
        if (uVar1 != 0xffff) {
            puVar2 = (ushort *)(*param_2 + uVar1 * 0x154);
            switch (*(undefined2 *)(iVar5 + 4)) {
            case 7:
            case 8:
            case 9:
            case 10:
            case 0xb:
                *puVar2 = *puVar2 | 0x200;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
                uVar1 = *(ushort *)(iVar5 + 4) - 1;
                if (uVar1 < 0xb) {
                    uVar1 = uVar1 & 0xffff;
                } else {
                    uVar1 = 0;
                }
                uVar6 = 0;
                do {
                    if ((*(uint *)(puVar2 + 4) >> ((uVar6 & 0x3f) << 2) & 0xf) == uVar1) {
                        int k60 = 0x400;
                        *puVar2 = *puVar2 | k60;
                    }
                    uVar6 = uVar6 + 1;
                } while ((int)uVar6 < 6);
                continue;
            case 0x12:
                uVar4 = *puVar2 | 0x800;
                break;
            case 0xc:
            case 0xe:
            case 0x10:
                uVar4 = *puVar2 | 0x8000;
                break;
            case 0x13:
            case 0x14:
            case 0x15:
                uVar4 = *puVar2 | 0x1000;
                break;
            case 0x16:
            case 0x17:
            case 0x18:
                uVar4 = *puVar2 | 0x2000;
                break;
            case 0x19:
            case 0x1a:
            case 0x1b:
                *puVar2 = *puVar2 | 0x4000;
                continue;
            default:
                continue;
            }
            *puVar2 = uVar4;
        }
    }
}

