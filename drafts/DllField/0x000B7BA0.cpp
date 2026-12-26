//@flags: fpreg
//! DllField:0x000B7BA0 sub_DllField_000B7BA0
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "Unk_Rec16_0016BE00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000005A0(...);
extern "C" int sub_DllField_000005C0(...);
extern "C" int sub_DllField_000006D8(...);
extern "C" int sub_DllField_000007D0(...);
extern "C" undefined4 sub_DllField_00000878(...);
extern "C" int sub_DllField_00000890(...);
extern "C" int sub_DllField_00003D10(...);
extern "C" undefined4 * sub_DllField_000050A8(...);
extern "C" int sub_DllField_00005268(...);
extern u32 data_000B7C84[];
//! DllField:0x000B7BA0 sub_DllField_000B7BA0
extern s32 data_DllField_000FC760;
extern "C" void sub_DllField_000B7BA0(u8 *param_1,undefined4 param_2) {
    int iVar1;
    int iVar2;
    undefined4 *puVar3;
    uint uVar4;
    uint uVar5;
    int *piVar6;
    uint uVar7;
    undefined4 uStack_68;
    undefined4 uStack_64;
    undefined4 uStack_5c;
    undefined4 uStack_58;
    undefined4 uStack_54;
    undefined4 uStack_40;
    undefined4 uStack_40_c;
    undefined4 uStack_3c;
    undefined4 uStack_34;
    undefined4 uStack_30;
    undefined4 uStack_2c;
    undefined4 param_2_c2 = param_2;
    undefined4 param_2_c = param_2_c2;
    undefined4 auStack_70 [2];
    undefined4 uStack_60[9];
    undefined1 auStack_50 [16];
    undefined4 uStack_38;
    (**(code **)**(undefined4 **)(param_1 + 4))(auStack_50, *(undefined4 **)(param_1 + 4));
    uStack_40 = sub_DllField_00000878(param_2_c,auStack_50);
    uStack_40_c = uStack_40;
    uVar7 = 0;
    uStack_3c = data_DllField_000FC760;
    do {
        iVar1 = sub_DllField_000007D0(param_2_c,*(undefined1 *)((int)&uStack_3c + uVar7));
        piVar6 = *(int **)(iVar1 + 4);
        if (piVar6 != (int *)(iVar1 + 4)) {
            do {
                iVar2 = sub_DllField_000005C0(piVar6 + -0x35);
                { undefined4 * rc = (undefined4 *)sub_DllField_000050A8(piVar6 + -0x35); puVar3 = rc; }
                if (iVar2 == 0xf) {
                    auStack_70[0] = puVar3[1];
                    uStack_68 = puVar3[2];
                    uStack_64 = puVar3[3];
                    undefined4 *auStack_70_at = auStack_70;
                    iVar2 = sub_DllField_000006D8(auStack_70_at,auStack_50);
                    if ((iVar2 != 0) && (iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x20)) (*(int **)(param_1 + 4),auStack_50,*puVar3), iVar2 != 0)) {
                        sub_DllField_000005A0(&uStack_38,piVar6 + -0x35);
                        uStack_60[0] = uStack_38;
                        uStack_5c = uStack_34;
                        uStack_58 = uStack_30;
                        uStack_54 = uStack_2c;
                        iVar2 = sub_DllField_00003D10(uStack_40_c,&uStack_60[0],0);
                        if (iVar2 == 0) {
                            sub_DllField_000005A0(&uStack_38,piVar6 + -0x35);
                            uStack_60[0] = uStack_38;
                            uStack_5c = uStack_34;
                            uStack_58 = uStack_30;
                            uStack_54 = uStack_2c;
                            sub_DllField_00005268(*(undefined4 *)(param_1 + 4),&uStack_60[0]);
                            sub_DllField_00000890(piVar6 + -0x35);
                            uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
                            uVar5 = (**(code **)(**(int **)(param_1 + 4) + 8))();
                            if (uVar4 <= uVar5) {
                                return;
                            }
                        }
                    }
                }
                piVar6 = (int *)*piVar6;
            } while (nw::ut::LinkIter<int>(piVar6) != nw::ut::LinkIter<int>((int *)(iVar1 + 4)));
        }
        uVar7 = uVar7 + 1;
    } while (uVar7 < 2);
    return;
}

