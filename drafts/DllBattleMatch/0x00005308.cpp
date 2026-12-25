//! DllBattleMatch:0x00005308 sub_DllBattleMatch_00005308
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(...);
extern "C" int sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_000003D4(...);
extern "C" undefined4 sub_DllBattleMatch_000003DC(...);
extern "C" int sub_DllBattleMatch_000003E4(...);
extern "C" undefined4 sub_DllBattleMatch_0000059C(...);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005D4(...);
extern "C" int sub_DllBattleMatch_000005DC(...);
extern "C" int sub_DllBattleMatch_00000614(...);
extern "C" int sub_DllBattleMatch_0000061C(...);
extern "C" int sub_DllBattleMatch_00000624(...);
extern "C" int sub_DllBattleMatch_0000062C(...);
extern "C" int sub_DllBattleMatch_00000634(...);
extern "C" int sub_DllBattleMatch_0000063C(...);
extern "C" int sub_DllBattleMatch_00000644(...);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern int data_000171D0;
extern "C" bool sub_DllBattleMatch_00005308(u8 *param_1)
{
    int iVar1;
    undefined4 uVar2;
    undefined4 uStack_18 [3];
    switch(*(undefined4 *)(param_1 + 0x38)) {
        case 0:
        if (*(int *)(param_1 + 100) == 0) goto code_r0x000053b0;
        uVar2 = 1;
        break;
        case 1:
        sub_DllBattleMatch_00000614();
        uVar2 = sub_DllBattleMatch_0000059C();
        uStack_18[0] = 0x1ed40;
        uStack_18[1] = 0;
        uStack_18[2] = 0x14;
        iVar1 = sub_DllBattleMatch_0000061C(*(undefined4 *)(param_1 + 0x68),uVar2,uStack_18);
        if (iVar1 != 1) goto code_r0x000053b0;
code_r0x00005390:
        uVar2 = 3;
        break;
        case 2:
        iVar1 = sub_DllBattleMatch_00000624 (*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x74));
        if (iVar1 != 0) goto code_r0x00005390;
code_r0x000053b0:
        uVar2 = 8;
        break;
        default:
        goto LAB_00005514;
        case 4:
        sub_DllBattleMatch_0000062C(*(undefined4 *)(param_1 + 0x6c),0,6);
        uVar2 = 5;
        break;
        case 5:
        if (*(char *)(param_1 + 0x70) != '\x01') goto LAB_00005514;
        uVar2 = 6;
        *(undefined1 *)(param_1 + 0x70) = 0;
        break;
        case 6:
        iVar1 = **(int **)(param_1 + 8);
        uVar2 = sub_DllBattleMatch_000003DC();
        sub_DllBattleMatch_000003E4(uVar2,1);
        sub_DllBattleMatch_00000634(&data_000171D0 + iVar1,0, 0);
        sub_DllBattleMatch_0000063C(&data_000171D0 + iVar1,6);
        sub_DllBattleMatch_00000644(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
        *(undefined1 *)(param_1 + 0x50) = 1;
        uVar2 = 7;
        break;
        case 7:
        iVar1 = sub_DllBattleMatch_000003D4(*(undefined4 *)(param_1 + 8));
        if (iVar1 != 0) {
            if (iVar1 != 1) {
                *(undefined1 *)(param_1 + 0x50) = 0;
            }
            goto LAB_00005514;
        }
        *(undefined1 *)(param_1 + 0x50) = 0;
        uVar2 = sub_DllBattleMatch_000003DC();
        sub_DllBattleMatch_000003E4(uVar2,0);
        sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x75,1);
        iVar1 = *(int *)(param_1 + 0x14);
        *(undefined1 *)(iVar1 + 0xd0) = 0;
        sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc),0);
        uVar2 = 9;
        break;
        case 8:
        sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x1d,1);
        iVar1 = *(int *)(param_1 + 0x14);
        *(undefined1 *)(iVar1 + 0xd0) = 0;
        sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc), 0);
        uVar2 = 9;
        break;
        case 9:
        uVar2 = *(undefined4 *)(param_1 + 0x5c);
        sub_DllBattleMatch_000005D4(uVar2);
        sub_DllBattleMatch_0000023C();
        iVar1 = sub_DllBattleMatch_000005DC();
        if (iVar1 != 4) {
            return *(char *)(param_1 + 0x3c) == '\x01';
        }
        sub_DllBattleMatch_000001C4(uVar2,1);
        if (*(char *)(param_1 + 0x48) == '\0') {
            *(undefined1 *)(param_1 + 0x48) = 3;
        }
        *(undefined1 *)(param_1 + 0x3c) = 1;
        *(undefined1 *)(param_1 + 0x4a) = 7;
        uVar2 = 10;
    }
    *(undefined4 *)(param_1 + 0x38) = uVar2;
LAB_00005514:
    return *(char *)(param_1 + 0x3c) == '\x01';
}

