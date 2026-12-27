//@flags: O2
//! DllBattle:0x00087834 sub_DllBattle_00087834
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" void sub_DllBattle_0005907C(...);
//! DllBattle:0x00087834 sub_DllBattle_00087834
extern "C" void sub_DllBattle_00087834(undefined4 param_1,u8 *param_2,u8 *param_3)
{
    int *piVar5;
    u32 uVar6;
    int iVar9;
    float fStack_38 [3];
    undefined1 auStack_2c [4];
    float fStack_44 [3];
    {
        uVar6 = *(uint *)((param_3 + 0x4) + 0x8);
        iVar9 = *(int *)((param_3 + 0x4) + 0x4) - *(int *)((param_3 + 0x4) + 0x0);
    }
    undefined4 a_11 = param_1;
    sub_DllBattle_00001C50(a_11, fStack_38, 1, *(int *)((param_3 + 0x4) + 0x0));
    sub_DllBattle_00000578(param_1,auStack_2c,1);
    int * h4 = (int *)(param_2 + uVar6 * 4 + 0x2d8);
    int iVar4 = 0;
    int iVar7 = *h4;
    if (0 < iVar7) {
        float uVar10_lo = 0.017453292f;
        do {
            if (iVar4 < *(int *)(param_2 + uVar6 * 4 + 0x2d8)) {
                piVar5 = *(int **)(*(int *)(param_2 + uVar6 * 4 + 0x300) + iVar4 * 4);
            } else {
                piVar5 = (int *)0x0;
            }
            fStack_44[2] = uVar10_lo;
            u32 rhs = fStack_44[2];
            fStack_44[0] = fStack_38[0] * (s32)rhs;
            float h1 = fStack_38[1];
            float h5 = fStack_44[2];
            fStack_44[1] = h1 * h5;
            fStack_44[2] = fStack_38[2] * fStack_44[2];
            if ((uVar6 < 10) && (piVar5 != (int *)0x0)) {
                int * h3 = piVar5;
                int iVar1 = (**(code **)(*h3 + 0x84))(h3);
                if (iVar1 != 0) {
                    fStack_44[0] = -fStack_44[0];
                }
                float * pfVar2 = (float *)(**(code **)(*h3 + 0x4c))(h3);
                fStack_44[0] = *pfVar2 + fStack_44[0];
                float h2 = pfVar2[1];
                float h0 = pfVar2[2];
                fStack_44[1] = fStack_44[1] + h2;
                fStack_44[2] = fStack_44[2] + h0;
                if (iVar9 == 0) {
                    (**(code **)(*h3 + 0x58))(h3,fStack_44);
                } else {
                    undefined4 uVar3 = (**(code **)(*h3 + 0x4c))(h3);
                    sub_DllBattle_0005907C(*(undefined4 *)(param_2 + 0x194),h3,uVar3,fStack_44,iVar9);
                }
            }
            iVar4 = iVar4 + 1;
        } while (iVar4 < iVar7);
    }
    return;
}

