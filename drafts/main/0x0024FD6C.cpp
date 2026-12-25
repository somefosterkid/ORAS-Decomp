//! 0x0024FD6C sub_main_0024FD6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0024FD6C(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(data_006124E0 + 0x164);
  for (piVar2 = (int *)**(int **)(param_1_c + 0x14); piVar2 != (int *)*(int *)(param_1_c + 0x14);
      piVar2 = (int *)*piVar2) {
    iVar3 = *(int *)(*(int *)(iVar4 + 0x200) + 4);
    *(int *)(*(int *)(iVar4 + 0x200) + 4) = iVar3 + 2;
    *(uint *)(*(int *)(iVar4 + 0x200) + 4) = iVar3 + 4U;
    for (puVar1 = *(undefined4 **)piVar2[9]; puVar1 != (undefined4 *)piVar2[9];
        puVar1 = (undefined4 *)*puVar1) {
    }
    if (iVar3 + 4U < 3) {
      *(undefined4 *)(*(int *)(iVar4 + 0x200) + 4) = 0;
    }
    else {
      *(int *)(*(int *)(iVar4 + 0x200) + 4) = iVar3 + 2;
    }
    iVar3 = *(int *)(iVar4 + 0x200);
    if (*(uint *)(iVar3 + 4) < 3) {
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    else {
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) - 2;
    }
  }
  return;
}

