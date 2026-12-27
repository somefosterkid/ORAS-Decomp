//@flags: fpreg
//! 0x004EC328 sub_main_004EC328
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern u8 data_0058C696[];
extern int data_0058C620;
//! 0x004EC328 sub_main_004EC328
#include "RemovedCall.h"
extern "C" undefined8 sub_main_004EC328(u8 *param_1)
{
    u8* param_1_c7;
    ushort uVar1;
    int iVar2;
    ushort *puVar3;
    ushort *puVar4;
    uint uVar5;
    uint uVar6;
    uint uVar7;
    uVar5 = 1;
    uVar7 = 0;
    param_1_c7 = param_1;
    do {
        uVar6 = uVar5 & 0xffff;
        if (*(int *)(param_1_c7 + 4) != 0x2f120f17) {
            sub_main_0011F074(0, 0, 0);
        }
        if ((uVar6 == 0) || (0x2d1 < uVar6)) {
            sub_removed(0, 0, 0);
            puVar3 = (ushort *)0x0;
        } else {
            {
                u8 * val = param_1_c7 + 0xc;
                puVar3 = (ushort *)(uint)*(byte *)(val + ((uVar6 - 1 & 0xffff) >> 3));
            }
            if (!((((uint)puVar3 & 1 << (uVar6 - 1 & 7)) != 0) && (puVar3 = (ushort *)(uVar5), puVar3 != (ushort *)0x97))) {
            } else {
                iVar2 = 1;
                for (;;) {
                    puVar4 = (ushort *)(&(*(data_0058C696)) + iVar2 * 2);
                    uVar1 = *puVar4;
                    if ((ushort *)(uint)uVar1 != puVar3) {
                        s32 h0 = (uint)*(ushort *)((u8 *)puVar4 + 2);
                        puVar4 = (ushort *)h0;
                    }
                    if ((ushort *)(uint)uVar1 == puVar3 || puVar4 == puVar3) {
                        goto LAB_004ec1ec;
                    }
                    iVar2 = iVar2 + 2;
                    if (!(iVar2 < 0xf)) {
                        break;
                    }
                }
                uVar7 = uVar7 + 1 & 0xffff;
            }
        }
LAB_004ec1ec:
        uVar5 = uVar5 + 1;
        if (0x2d1 < (int)uVar5) {
            return ((ulonglong)(puVar3) << 32 | (ulonglong)(u32)(uVar7));
        }
    } while (true);
}

