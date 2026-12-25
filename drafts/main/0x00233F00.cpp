//@flags: O2
//! 0x00233F00 sub_main_00233F00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00233F00(u8 *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_4_c = param_4;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x4c);
  iVar5 = iVar4;
  if (*(int *)(iVar4 + 4) != 0) {
    iVar2 = *(int *)(iVar4 + 4);
    do {
      if (*(uint *)(iVar2 + 0x10) < *param_2) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar5 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  if ((iVar5 == iVar4) || (*param_2 < *(uint *)(iVar5 + 0x10))) {
    iVar5 = iVar4;
  }
  if (iVar5 != iVar4) {
    piVar1 = (int *)**(int **)(iVar5 + 0x14);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x3c))(piVar1,*(code **)(*piVar1 + 0x3c),param_3,param_4_c);
    }
    piVar1 = *(int **)(*(int *)(iVar5 + 0x14) + 4);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00233dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x3c))(piVar1,*(code **)(*piVar1 + 0x3c),param_3,param_4_c);
      return;
    }
  }
  return;
}

