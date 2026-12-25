//! DllBattle:0x0008F76C sub_DllBattle_0008F76C
#include "types.h"
#include "Unk_Rec16_DllBattle_00001C58.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" int sub_DllBattle_00001C58(...);
extern "C" int sub_DllBattle_00001C68(...);
extern "C" int sub_DllBattle_00001CB8(...);
extern "C" void sub_DllBattle_0005D0E8(...);
//! DllBattle:0x0008F76C sub_DllBattle_0008F76C
extern "C" void sub_DllBattle_0008F76C(s32 unused, undefined4 param_1, u8 * param_3, u8 * param_2) {
    u8*param_2_c = param_2;
    undefined4 param_1_c31;
    int iVar1;
    int *piVar2;
    int iVar3;
    float fStack_44;
    undefined4 auStack_40[3];
    Unk_Rec16_DllBattle_00001C58 rec_30;
    uint uStack_34;
    undefined1 auStack_20 [12];
    undefined1 auStack_14 [4];
    iVar3 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
    param_1_c31 = param_1;
    sub_DllBattle_00000578(param_1_c31,(&uStack_34),1);
    sub_DllBattle_00001C50(param_1_c31,auStack_20,1);
    sub_DllBattle_00001C68(param_1_c31,auStack_14,1);
    sub_DllBattle_00001C50(param_1_c31,auStack_40,1);
    sub_DllBattle_00001C68(param_1_c31,((float *) (&fStack_44)),1);
    piVar2 = *(int **)(param_2_c + (uStack_34 & 0xff) * 4 + 0x100);
    if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 0x98))(piVar2), 0 != iVar1)) {
        if (iVar3 == 0) {
            if (fStack_44 == 0.0f) {
                sub_DllBattle_00001CB8(piVar2[0x59]);
                return;
            }
            rec_30.m_0[0] = auStack_40[0];
            rec_30.m_0[1] = auStack_40[1];
            rec_30.m_0[2] = auStack_40[2];
            sub_DllBattle_00001C58(piVar2[0x59],rec_30.m_0);
            return;
        }
        sub_DllBattle_0005D0E8(*(undefined4 *)(param_2_c + 0x194),piVar2,auStack_20,auStack_40,iVar3);
    }
    return;
}

