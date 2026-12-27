//@flags: fpreg
//! 0x00388760 sub_main_00388760
// fuzzy twin of 0x004CB520 sub_main_004CB520 (tools/g6/fuzzytwin.py, similarity 0.833)
#include "types.h"
#include "nw_gfx_SceneObject.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0062B138[];
extern "C" undefined4 sub_main_00388760(int *param_1, int param_2, undefined4 *param_3)
{
    int *piVar2;
    int iVar4;
    int iVar5;
    undefined4 uVar8;
    undefined4 uVar9;
    undefined4 uVar12;
    piVar2 = (int *)(**(code **)(*param_1 + 0x24))(param_1);
    piVar2 = nw::ut::CheckedCast(piVar2, &data_0062B138);
    iVar4 = (**(code **)(*(int *)piVar2[0x88] + 0x1c))((int *)piVar2[0x88]);
    if (0 > param_2) {
        return 0;
    } else {
        if (!(iVar5 = (int)((ulonglong) ((longlong)((int)0x2AAAAAAB) * (longlong)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4)) ) >> 0x20), param_2 < (iVar5 >> 3) - (iVar5 >> 0x1f))) {
            return 0;
        }
        int h0 = *(int *)(iVar4 + 4);
        undefined4 *puVar6 = (undefined4 *)(h0 + param_2 * 0x30);
        undefined4 uVar7 = puVar6[1];
        uVar8 = puVar6[2];
        uVar9 = puVar6[3];
        undefined4 uVar11 = puVar6[5];
        uVar12 = puVar6[6];
        undefined4 uVar10 = puVar6[4];
        undefined4 uVar13 = puVar6[7];
        puVar6[0] = param_3[0];
        puVar6[1] = param_3[1];
        puVar6[2] = param_3[2];
        puVar6[3] = param_3[3];
        puVar6[4] = param_3[4];
        puVar6[5] = param_3[5];
        puVar6[6] = param_3[6];
        puVar6[7] = param_3[7];
        uVar7 = param_3[8];
        undefined4 *param_3_s = param_3;
        uVar8 = param_3_s[9];
        uVar9 = param_3_s[10];
        s32 h1 = param_3_s[0xb];
        puVar6[0xb] = h1;
        puVar6[8] = uVar7;
        puVar6[9] = uVar8;
        s32 ret = 1;
        puVar6[10] = uVar9;
        return ret;
    }
}