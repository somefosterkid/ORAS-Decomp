//! 0x002538AC sub_main_002538AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" void sub_main_002538AC(u8 *param_1,int *param_2)
{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_28 [16];
  
  (**(code **)(*param_2 + 100))(auStack_28,param_2,param_1);
  piVar1 = *(int **)(param_1 + 0x60);
  iVar6 = *(int *)(param_1 + 0x6c);
  if (piVar1 == (int *)0x0) {
    piVar1 = *(int **)(param_1 + 100);
    if (piVar1 == *(int **)(param_1 + 0x68)) {
      if (*(int *)(param_1 + 0x5c) == 0) {
        uVar5 = 0x20;
      }
      else {
        uVar2 = *(uint *)(*(int *)(param_1 + 0x5c) + 4);
        uVar5 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
        if (uVar5 < uVar2 + 0x20) {
          uVar5 = uVar2 + 0x20;
        }
      }
      puVar3 = (undefined4 *)sub_main_00184910(0xc);
      uVar4 = sub_main_00184910(uVar5 * 0xc);
      ((undefined4 * *)puVar3)[2] = uVar4;
      *puVar3 = *(undefined4 *)(param_1 + 0x5c);
      puVar3[1] = uVar5;
      *(undefined4 **)(param_1 + 0x5c) = puVar3;
      piVar1 = (int *)puVar3[2];
      *(int **)(param_1 + 100) = piVar1;
      *(int **)(param_1 + 0x68) = piVar1 + uVar5 * 3;
    }
    *(int **)(param_1 + 100) = piVar1 + 3;
  }
  else {
    *(int *)(param_1 + 0x60) = *piVar1;
  }
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = (int)param_2;
  }
  *piVar1 = iVar6;
  piVar1[1] = *(int *)(iVar6 + 4);
  **(int **)(iVar6 + 4) = (int)piVar1;
  *(int **)(iVar6 + 4) = piVar1;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  return;
}

