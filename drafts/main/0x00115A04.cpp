//@flags: O2
//! 0x00115A04 sub_main_00115A04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short * sub_main_00100048(...);
extern "C" short * sub_main_001001E0(...);
extern "C" void sub_main_00115A04(u8 *param_1,int *param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = param_3;
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 4)) {
    uVar5 = 0;
  }
  iVar1 = (**(code **)(*param_2 + 8))(param_2,*(code **)(*param_2 + 8),uVar5);
  iVar7 = 0;
  iVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  iVar6 = 0;
  if (0 < iVar1) {
    do {
      piVar3 = (int *)(**(code **)(*param_2 + 0xc))(param_2,iVar6);
      iVar4 = (**(code **)(*piVar3 + 0x10))(piVar3);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + ((iVar4 + iVar2) - 1U & ~(iVar2 - 1U));
    } while (iVar6 < iVar1);
  }
  *(int **)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 0x30) = param_2;
  piVar3 = (int *)(*(int *)(param_1 + 4) * 0x30 + 8 + *(int *)(param_1 + 0xc));
  piVar3[1] = 0;
  *piVar3 = iVar7;
  sub_main_001001E0(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 0x30 + 0x10, 0xE2800001,0x10
                   );
  sub_main_00100048(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 0x30 + 0x10,param_3,10);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}

