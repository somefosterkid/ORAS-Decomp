//@flags: O2
//! 0x004CB520 sub_main_004CB520
#include "types.h"
#include "nw_gfx_SceneObject.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0062B138[];
extern "C" undefined4 sub_main_004CB520(int *param_1, int param_2, undefined4 *param_3)
{
    int *piVar1;
    int *piVar2;
    int iVar4;
    int iVar5;
    undefined4 *puVar6;
    f32 uVar7;
    f32 uVar8;
    f32 uVar9;
    f32 uVar10;
    f32 uVar11;
    f32 uVar12;
    f32 uVar13;
  int param_2_l = param_2;
    piVar2 = (int *)(**(code **)(*param_1 + 0x24))(param_1);
    piVar1 = data_0062B138;
    piVar2 = nw::ut::CheckedCast(piVar2, piVar1);
    iVar4 = (**(code **)(*(int *)piVar2[0x88] + 0x1c))((int *)piVar2[0x88]);
    if (!((0 <= param_2_l) && (iVar5 = (int)((ulonglong) ((longlong)((int)0x2AAAAAAB) * (longlong)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) ) >> 0x20), param_2_l < (iVar5 >> 3) - (iVar5 >> 0x1f)))) {
        return 0;
    }
    puVar6 = (undefined4 *)(*(int *)(iVar4 + 4) + param_2_l * 0x30);
    uVar7 = ((f32 *)puVar6)[1];
    uVar8 = ((f32 *)puVar6)[2];
    uVar9 = ((f32 *)puVar6)[3];
    uVar10 = ((f32 *)puVar6)[4];
    uVar11 = ((f32 *)puVar6)[5];
    uVar12 = ((f32 *)puVar6)[6];
    uVar13 = ((f32 *)puVar6)[7];
    *(f32 *)param_3 = *(f32 *)puVar6;
    ((f32 *)param_3)[1] = uVar7;
    ((f32 *)param_3)[2] = uVar8;
    ((f32 *)param_3)[3] = uVar9;
    ((f32 *)param_3)[4] = uVar10;
    ((f32 *)param_3)[5] = uVar11;
    ((f32 *)param_3)[6] = uVar12;
    ((f32 *)param_3)[7] = uVar13;
    uVar7 = ((f32 *)puVar6)[8];
    uVar8 = ((f32 *)puVar6)[9];
    uVar9 = ((f32 *)puVar6)[10];
    param_3[0xb] = puVar6[0xb];
    ((f32 *)param_3)[8] = uVar7;
    ((f32 *)param_3)[9] = uVar8;
    ((f32 *)param_3)[10] = uVar9;
    return 1;
}

