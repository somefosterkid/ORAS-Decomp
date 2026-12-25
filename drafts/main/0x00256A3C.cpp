//! 0x00256A3C sub_main_00256A3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00256A3C(u8 *param_1,u8 *param_2)
{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *xo_r0;
  undefined4 xo_r0_00;
  uint uVar4;
  int iVar5;
  
  piVar2 = (int *)(param_2 + 4);
  do {
    bVar1 = (bool)((void)(piVar2), 1);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  piVar2 = *(int **)(param_1 + 0xa4);
  iVar5 = *(int *)(param_1 + 0xb0);
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)(param_1 + 0xa8);
    if (piVar2 == *(int **)(param_1 + 0xac)) {
      if (*(int *)(param_1 + 0xa0) == 0) {
        uVar4 = 0x20;
      }
      else {
        uVar3 = *(uint *)(*(int *)(param_1 + 0xa0) + 4);
        uVar4 = uVar3 + (uVar3 >> 1) + (uVar3 >> 3);
        if (uVar4 < uVar3 + 0x20) {
          uVar4 = uVar3 + 0x20;
        }
      }
      _Z12sub_00184910j(0xc);
      _Z12sub_00184910j(uVar4 * 0xc);
      xo_r0[2] = xo_r0_00;
      *xo_r0 = *(undefined4 *)(param_1 + 0xa0);
      xo_r0[1] = uVar4;
      *(undefined4 **)(param_1 + 0xa0) = xo_r0;
      piVar2 = (int *)xo_r0[2];
      *(int **)(param_1 + 0xa8) = piVar2;
      *(int **)(param_1 + 0xac) = piVar2 + uVar4 * 3;
    }
    *(int **)(param_1 + 0xa8) = piVar2 + 3;
  }
  else {
    *(int *)(param_1 + 0xa4) = *piVar2;
  }
  if (piVar2 + 2 != (int *)0x0) {
    ((u8 * *)piVar2)[2] = param_2;
  }
  *piVar2 = iVar5;
  piVar2[1] = *(int *)(iVar5 + 4);
  **(int **)(iVar5 + 4) = (int)piVar2;
  *(int **)(iVar5 + 4) = piVar2;
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
  return;
}

