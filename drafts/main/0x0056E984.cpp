//! 0x0056E984 sub_main_0056E984
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z12sub_00184910j(...);
extern "C" int sub_main_00206948(...);
extern "C" void sub_main_0056E984(int *param_1,u8 *param_2)
{
  uint uVar1;
  int iVar2; int *iVar2_p;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  piVar5 = (int *)param_1[1];
  iVar7 = param_1[4];
  if (piVar5 == (int *)0x0) {
    if (param_1[2] == param_1[3]) {
      if (*param_1 == 0) {
        uVar6 = 0x20;
      }
      else {
        uVar1 = *(uint *)(*param_1 + 4);
        uVar6 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
        if (uVar6 < uVar1 + 0x20) {
          uVar6 = uVar1 + 0x20;
        }
      }
      piVar5 = (int *)_Z12sub_00184910j(0xc);
      iVar2_p = _Z12sub_00184910j(uVar6 * 0x38);
      ((int * *)piVar5)[2] = iVar2_p;
      *piVar5 = *param_1;
      piVar5[1] = uVar6;
      *param_1 = (int)piVar5;
      iVar2 = piVar5[2];
      param_1[2] = iVar2;
      param_1[3] = iVar2 + uVar6 * 0x38;
    }
    piVar5 = (int *)param_1[2];
    param_1[2] = (int)(piVar5 + 0xe);
  }
  else {
    param_1[1] = *piVar5;
  }
  if (piVar5 + 2 != (int *)0x0) {
    iVar2 = sub_main_00206948(piVar5 + 2,param_2);
    uVar3 = *(undefined4 *)(param_2 + 0x24);
    uVar4 = *(undefined4 *)(param_2 + 0x28);
    uVar8 = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    *(undefined4 *)(iVar2 + 0x28) = uVar4;
    *(undefined4 *)(iVar2 + 0x2c) = uVar8;
  }
  *piVar5 = iVar7;
  piVar5[1] = *(int *)(iVar7 + 4);
  **(int * * *)(iVar7 + 4) = piVar5;
  *(int **)(iVar7 + 4) = piVar5;
  param_1[5] = param_1[5] + 1;
  return;
}

