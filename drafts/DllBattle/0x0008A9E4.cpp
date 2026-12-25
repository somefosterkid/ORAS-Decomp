//@flags: fpreg
//! DllBattle:0x0008A9E4 sub_DllBattle_0008A9E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003B8(...);
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00000CB0(...);
extern "C" int sub_DllBattle_00001C68(...);
extern "C" void sub_DllBattle_00089354(undefined4 param_1,int *param_2);
//! DllBattle:0x0008A9E4 sub_DllBattle_0008A9E4
extern "C" void sub_DllBattle_0008A9E4(undefined4 param_1,u8 *param_2,u8 *param_3)
{
    u8*param_3_c = param_3;
    u8 *param_2_c = param_2;
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar3_c;
    int *piVar4;
    int iVar5;
    int *piVar6;
    uint uVar7;
    int iVar8;
    u8 *iVar9;
    int iVar10;
    float fVar11;
    float fVar12;
    int iVar13;
    int iStack_50;
    int iStack_4c;
    float fStack_48;
s32 aiStack_44 [1];
    uVar7 = *(uint *)(param_3_c + 0xc);
    uint uVar7_s = uVar7;
    sub_DllBattle_00001C68(param_1,&iStack_50,1);
    sub_DllBattle_00001C68(param_1,&iStack_4c,1);
    sub_DllBattle_00001C68(param_1,&fStack_48,1);
    sub_DllBattle_00000578(param_1,aiStack_44,1);
    iVar9 = param_2_c + uVar7_s * 4;
    iVar5 = 0;
    {
iVar8 = *(int *)(iVar9 + 0x328);
        if (0 < iVar8) {
            iVar13 = 0;
            do {
                piVar6 = *(int **)(*(int *)(iVar9 + 0x350) + iVar5 * 4);
                if ((uVar7 < 10) && (piVar6 != (int *)0x0)) {
                    if (!(aiStack_44[0] == 0)) {
                        iVar2 = (**(code **)(*piVar6 + 8))(piVar6);
                        fVar11 = *(float *)(iVar2 + 4);
                        iVar2 = (**(code **)(*piVar6 + 8))(piVar6);
                        fVar12 = *(float *)(iVar2 + 4) + fStack_48;
                    } else {
                        iVar2 = (**(code **)(*piVar6 + 8))(piVar6);
                        fVar11 = *(float *)(iVar2 + 4);
                        fVar12 = fStack_48;
                    }
                    iVar2 = iStack_50;
                    int * piVar6_c = piVar6;
                    iVar1 = iStack_4c;
                    iVar10 = *(int *)(param_2_c + 0x194);
                    {
                        int k0 = 0x18;
                        int k1 = 10;
                        iVar3 = sub_DllBattle_00000CB0(iVar10 + 4,sub_DllBattle_00089354,k0,k1);
                    }
                    iVar3_c = iVar3;
                    if (0 == iVar3_c) {
                        sub_DllBattle_000003B8(0,0, 0);
                    }
                    int iVar10_t12 = iVar10;
                    *(int *)(iVar10_t12 + 0x3c) = *(int *)(iVar10_t12 + 0x3c) + 1;
                    piVar4 = *(int **)(iVar3_c + 0x10);
                    *piVar4 = iVar10;
                    piVar4[1] = (int)piVar6_c;
                    *(f32 *)(piVar4 + 2) = iVar13;
                    *(f32 *)(piVar4 + 4) = (fVar12 - fVar11);
                    piVar4[5] = iVar1;
                    piVar4[3] = iVar2;
                }
                iVar5 = iVar5 + 1;
            } while (iVar5 < iVar8);
        }
    }
    return;
}

