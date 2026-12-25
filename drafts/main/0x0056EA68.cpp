//@flags: fpregO2
//! 0x0056EA68 sub_main_0056EA68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D66D0[];
extern "C" int * sub_main_00184910(int param_1);
extern "C" void sub_main_0056EA68(int *param_1,u8 *param_2)
{
  int *piVar1;
  uint uVar2;
  int *iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_1[4];
  piVar1 = (int *)param_1[1];
  if (!(piVar1 == (int *)0x0)) {
    param_1[1] = *piVar1;
  }
  else {
    piVar1 = (int *)param_1[2];
    if (piVar1 == (int *)param_1[3]) {
      if (*param_1 == 0) {
        uVar4 = 0x20;
      }
      else {
        uVar2 = *(uint *)(*param_1 + 4);
        uVar4 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
        if (uVar4 < uVar2 + 0x20) {
          uVar4 = uVar2 + 0x20;
        }
      }
      piVar1 = (int *)sub_main_00184910(0xc);
      iVar3 = sub_main_00184910(uVar4 * 0x18);
      ((int * *)piVar1)[2] = iVar3;
      *piVar1 = *param_1;
      piVar1[1] = uVar4;
      *param_1 = (int)piVar1;
      piVar1 = (int *)piVar1[2];
      param_1[2] = (int)piVar1;
      param_1[3] = (int)(piVar1 + uVar4 * 6);
    }
    param_1[2] = (int)(piVar1 + 6);
  }
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = ((int)data_005D66D0);
    iVar3 = *(int * *)(param_2 + 8);
    piVar1[3] = *(int *)(param_2 + 4);
    ((int * *)piVar1)[4] = iVar3;
    piVar1[5] = *(int *)(param_2 + 0xc);
  }
  *piVar1 = iVar5;
  piVar1[1] = *(int *)(iVar5 + 4);
  **(int * * *)(iVar5 + 4) = piVar1;
  *(int **)(iVar5 + 4) = piVar1;
  param_1[5] = param_1[5] + 1;
  return;
}

