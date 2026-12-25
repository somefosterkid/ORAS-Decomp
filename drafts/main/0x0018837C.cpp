//! 0x0018837C sub_main_0018837C
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0010048A(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern int data_0059D150;
extern u8 data_0059CFB8[];
extern "C" void sub_main_0018837C(undefined4 *param_1,u8 *param_2,Unk_main_vtable_005DAE24 *param_3, uint param_4)
{
    uint uVar1;
    undefined4 uVar2;
    uint *puVar3;
    uint uVar4;
    undefined4 uVar5;
    uint *puVar6;
    uint uVar7;
    uint uVar8;
    bool bVar9;
    bool bVar10;
    undefined8 uVar11;
    uVar5 = ((undefined4)0x8001000A);
    uVar2 = ((undefined4)data_0059CFB8);
    if (*(int *)(param_2 + 0x60) == 0) {
        *param_1 = ((int)0x8001000C);
        param_1[1] = uVar2;
        param_1[2] = 0x6f;
        return;
    }
    if (param_3 != (Unk_main_vtable_005DAE24 *)0x0) {
        uVar11 = sub_main_0010048A(*(int *)(param_2 + 0x60),&data_0059D150);
        puVar6 = (uint *)((ulonglong)uVar11 >> 0x20);
        puVar3 = (uint *)uVar11;
        if (puVar3 != (uint *)0x0) {
            puVar6 = *(uint **)(param_2 + 0x60);
        }
        if (puVar3 == (uint *)0x0 || puVar6 == puVar3) {
            *param_1 = ((int)0x80050003);
            param_1[1] = uVar2;
            param_1[2] = 0x6f;
            return;
        }
        uVar4 = 0;
        uVar1 = (int)puVar3 - (int)puVar6 >> 1;
        if (uVar1 != 0) {
            do {
                uVar7 = (uint)*(ushort *)((int)puVar6 + uVar4 * 2);
                uVar8 = uVar7 - 0x41;
                bVar9 = 0x1A <= uVar8;
                if (bVar9) {
                    uVar8 = uVar7 - 0x61;
                }
                if (bVar9 && 0x1A <= uVar8) {
                    bVar10 = 10 <= uVar7 - 0x30;
                } else {
                    bVar10 = bVar9 && 0x1A <= uVar8;
                }
                if ((bVar10) && (uVar7 != 0x2d && uVar7 != 0x5f)) {
                    *param_1 = ((int)0x80050003);
                    param_1[1] = uVar2;
                    param_1[2] = 0x6f;
                    return;
                }
                uVar4 = uVar4 + 1;
            } while (uVar4 < uVar1);
        }
        if (param_3 != (Unk_main_vtable_005DAE24 *)0x0) {
            uVar5 = ((undefined4)0x8001000F);
            if (uVar1 + 0 < param_4) {
                sub_main_00300CDC(param_3,puVar6,uVar1 << 1,(byte)((int)0x80050003));
                (param_3->unk_4 + uVar1 * 2 + -4)[0] = 0;
                (param_3->unk_4 + uVar1 * 2 + -4)[1] = 0;
                uVar5 = ((undefined4)0x10001);
            }
            *param_1 = uVar5;
            param_1[1] = uVar2;
            param_1[2] = 0x6f;
            return;
        }
    }
    *param_1 = uVar5;
    param_1[1] = uVar2;
    param_1[2] = 0x6f;
    return;
}

