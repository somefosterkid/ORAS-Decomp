//! 0x00422E50 sub_main_00422E50
#include "types.h"
#include "Unk_main_vtable_005DFCC0.h"
#include "main/Unk_00422E50.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014649C(...);
extern "C" int sub_main_001464C4(...);
extern "C" void sub_main_00147120(int *param_1,uint param_2);
extern "C" int * sub_main_00162530(...);
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" undefined4 *sub_main_00224AC8(...);
extern "C" void sub_main_00423154(...);
extern undefined4 data_00422FBC;
extern u32 data_00422FC0[];
extern undefined4 data_00422FC4[];
extern "C" undefined4 sub_main_00422E50(u8 *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7) {
    undefined4 *iVar1;
    undefined4 *puVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    int *piVar5;
    undefined8 uVar6;
    int iStack_48;
    int iStack_44;
    undefined4 uStack_40;
    undefined4 uStack_3c;
    undefined4 uStack_38;
    undefined4 param_2_c = param_2;
    uVar6 = ((ulonglong)(param_5) << 32 | (ulonglong)(u32)(param_6));
    if ((*(char *)(param_1 + 5) == '\0') && (*(char *)(param_1 + 4) != '\0')) {
        *(undefined1 *)(param_1 + 5) = 1;
        uVar3 = data_00422FBC;
        *(undefined4 *)(param_1 + 0x14) = 0;
        iVar1 = sub_main_0018490C(0x78);
        if (iVar1 == 0) {
            piVar5 = (int *)0x0;
        } else {
            piVar5 = (int *)sub_main_00162530(iVar1,0);
            if (piVar5 != (int *)0x0) {
                sub_main_00147120(&iStack_48,uVar3);
                piVar5[0x16] = iStack_48;
                piVar5[0x17] = iStack_44;
            }
        }
        uStack_40 = (undefined4)((ulonglong)uVar6 >> 0x20);
        uStack_3c = (undefined4)uVar6;
        iStack_44 = *(undefined4 *)(param_1 + 0x1c);
        iStack_48 = param_4;
        uStack_38 = param_7;
        iVar1 = sub_main_00224AC8(*(undefined4 *)(param_1 + 0x10),piVar5,param_2_c,param_3);
        if (iVar1 != 0) {
            *(int **)(param_1 + 0x14) = piVar5;
            puVar2 = (undefined4 *)sub_main_0018490C(0x14);
            if (puVar2 != (undefined4 *)0x0) {
                uVar3 = *data_00422FC0;
                uVar4 = data_00422FC0[1];
                ((u8 * *)puVar2)[1] = param_1;
                puVar2[2] = uVar3;
                puVar2[3] = uVar4;
                *(undefined4 * *)puVar2 = data_00422FC4;
                ((int * *)puVar2)[4] = piVar5;
                sub_main_001464C4(piVar5,2);
                sub_main_0014649C(piVar5, uVar4, 0, 1);
            }
            return 1;
        }
        sub_main_00423154(param_1);
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined1 *)(param_1 + 5) = 0;
        if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))(piVar5);
        }
    }
    return 0;
}

