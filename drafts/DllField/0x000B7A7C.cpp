//@flags: fpreg
//! DllField:0x000B7A7C sub_DllField_000B7A7C
#include "types.h"
#include "nw_ut_LinkIter.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000005A0(...);
extern "C" int sub_DllField_000005C0(...);
extern "C" int sub_DllField_000006D8(...);
extern "C" int sub_DllField_000007D0(...);
extern "C" int sub_DllField_00000878(...);
extern "C" undefined4 * sub_DllField_00003DC0(...);
extern "C" int sub_DllField_00005260(...);
extern u8 data_000B7B9C[];
extern u8 data_000FC760[];
extern "C" void sub_DllField_000B7A7C(u8 *param_1,undefined4 param_2)
{
    int iVar1;
    undefined4 uStack_58;
    undefined4 *puVar3;
    undefined4 *puVar3_c;
    int *piVar4;
    uint uVar5;
    undefined1 auStack_78 [24];
    undefined4 auStack_60 [2];
    undefined4 auStack_48[4];
    undefined4 uStack_54;
    undefined4 uStack_4c[1];
    int iVar2;
    undefined4 auStack_38[4];
    (**(code **)**(undefined4 **)(param_1 + 8))(auStack_78, *(undefined4 **)(param_1 + 8));
    sub_DllField_00000878(param_2,auStack_78);
    uVar5 = 0;
    u8 *table1 = data_000FC760;
    uStack_4c[0] = *(undefined4 *)(table1 + 4);
    do {
        iVar1 = sub_DllField_000007D0(param_2,*(undefined1 *)(uVar5 + (int)&uStack_4c[0]));
        piVar4 = *(int **)(iVar1 + 4);
        if (nw::ut::LinkIter<int>((int *)(iVar1 + 4)) != nw::ut::LinkIter<int>(piVar4)) {
            do {
                iVar2 = sub_DllField_000005C0(piVar4 + -0x35);
                puVar3 = (undefined4 *)sub_DllField_00003DC0(piVar4 + -0x35);
                puVar3_c = puVar3;
                undefined4 * h3 = puVar3_c;
                if (iVar2 == 0x19) {
                    auStack_60[0] = h3[1];
                    uStack_58 = puVar3_c[2];
                    uStack_54 = puVar3_c[3];
                    iVar2 = sub_DllField_000006D8(auStack_60,auStack_78, 1, puVar3_c);
                    if ((iVar2 != 0) && (iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x20)) (*(int **)(param_1 + 8),auStack_78,*puVar3_c), iVar2 != 0)) {
                        sub_DllField_000005A0(auStack_38,piVar4 + -0x35);
                        s16 h1 = (u16)*(undefined4 *)(param_1 + 8);
                        sub_DllField_00005260((u8)h1,auStack_48, param_1, 0);
                        auStack_38[0] = auStack_48[0];
                        auStack_38[3] = auStack_48[3];
                        return;
                    }
                }
                piVar4 = (int *)*piVar4;
            } while (nw::ut::LinkIter<int>(piVar4) != nw::ut::LinkIter<int>((int *)(iVar1 + 4)));
        }
        uVar5 = uVar5 + 1;
        if (2 <= uVar5) {
            return;
        }
    } while (true);
}

