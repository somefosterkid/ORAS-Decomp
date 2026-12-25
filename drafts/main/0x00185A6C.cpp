//@flags: fpreg
//! 0x00185A6C sub_main_00185A6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" undefined4 sub_main_00185A6C(int *param_1,u8 *param_2)
{
  int *piVar1;
  uint uVar2;
  int *xo_r0;
  int xo_r0_00;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1[0xc];
  piVar1 = (int *)param_1[9];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)param_1[10];
    if (piVar1 == (int *)param_1[0xb]) {
      if (param_1[8] == 0) {
        uVar3 = 0x20;
      }
      else {
        uVar2 = *(uint *)(param_1[8] + 4);
        uVar3 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
        if (uVar3 < uVar2 + 0x20) {
          uVar3 = uVar2 + 0x20;
        }
      }
      _Z12sub_00184910j(0xc);
      _Z12sub_00184910j(uVar3 * 0xc);
      xo_r0[2] = xo_r0_00;
      *xo_r0 = param_1[8];
      xo_r0[1] = uVar3;
      param_1[8] = (int)xo_r0;
      piVar1 = (int *)xo_r0[2];
      param_1[10] = (int)piVar1;
      param_1[0xb] = (int)(piVar1 + uVar3 * 3);
    }
    param_1[10] = (int)(piVar1 + 3);
  }
  else {
    param_1[9] = *piVar1;
  }
  if (piVar1 + 2 != (int *)0x0) {
    ((u8 * *)piVar1)[2] = param_2;
  }
  *piVar1 = iVar4;
  piVar1[1] = *(int *)(iVar4 + 4);
  **(int * * *)(iVar4 + 4) = piVar1;
  *(int **)(iVar4 + 4) = piVar1;
  param_1[0xd] = param_1[0xd] + 1;
  if (*(int *)(param_2 + 0x1c) != 0) {
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  *(int **)(param_2 + 0x1c) = param_1;
  (**(code **)(*param_1 + 0x38))(param_1);
  return 1;
}

