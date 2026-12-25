//! DllBattle:0x00085D28 sub_DllBattle_00085D28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001C50(...);
extern "C" void sub_DllBattle_0005D3F0(...);
//! DllBattle:0x00085D28 sub_DllBattle_00085D28
extern "C" void sub_DllBattle_00085D28(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  u8 * param_3_l = param_3;
  u8 * param_2_l = param_2;
    u8 *param_3_c = param_3_l;
    u8 *param_2_c = param_2_l;
    undefined4 uVar1;
    int iVar2;
    int *piVar3;
    uint uVar4;
    int iVar5;
    u8 *iVar6;
    int iVar7;
    float fStack_2c [3];
    uVar4 = *(uint *)(param_3_c + 0xc);
    iVar7 = *(int *)(param_3_c + 8) - *(int *)(param_3_c + 4);
    sub_DllBattle_00001C50(param_1,fStack_2c,1);
    iVar6 = param_2_c + uVar4 * 4;
    iVar2 = 0;
    if (fStack_2c[0] == 0.0) {
        fStack_2c[0] = 0.01;
    }
    if (fStack_2c[1] == 0.0) {
        fStack_2c[1] = 0.01;
    }
    if (fStack_2c[2] == 0.0) {
        fStack_2c[2] = 0.01;
    }
    iVar5 = *(int *)(iVar6 + 0x2d8);
    int rhs = iVar5;
    if (0 < rhs) {
        do {
            if (iVar2 < *(int *)(iVar6 + 0x2d8)) {
                piVar3 = *(int **)(*(int *)(iVar6 + 0x300) + iVar2 * 4);
            } else {
                piVar3 = (int *)0x0;
            }
            if ((uVar4 < 10) && (piVar3 != (int *)0x0)) {
                if (iVar7 == 0) {
                    (**(code **)(*piVar3 + 0x28))(piVar3,fStack_2c);
                } else {
                    uVar1 = (**(code **)(*piVar3 + 0x20))(piVar3);
                    sub_DllBattle_0005D3F0(*(undefined4 *)(param_2_c + 0x194),piVar3,uVar1,fStack_2c,iVar7);
                }
            }
            iVar2 = iVar2 + 1;
        } while (iVar2 < iVar5);
    }
    return;
}

