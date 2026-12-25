//@flags: fpreg
//! 0x002BA6F4 sub_main_002BA6F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005DADEC;
extern "C" void sub_main_002BA6F4(undefined4 *param_1,u8 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  
  iVar2 = *(int *)(param_2 + 4);
  piVar4 = *(int **)(param_2 + 8);
  if ((((iVar2 == 0) || ((int *)(*(int *)(iVar2 + 4) + iVar2) <= piVar4)) || (piVar4 == (int *)0x0))
     || (iVar2 = *piVar4, *(int *)(param_2 + 8) = (int)piVar4 + iVar2, (int)piVar4 + iVar2 == 0)) {
    piVar4 = (int *)0x0;
  }
  puVar3 = param_1 + 2;
  bVar5 = puVar3 == (undefined4 *)0x0;
  if (bVar5) {
    puVar3 = (undefined4 *)0x0;
  }
  *param_1 = data_005DADEC;
  ((int * *)param_1)[1] = piVar4;
  uVar1 = ((undefined4)&data_005DADEC);
  if (!bVar5) {
    puVar3[1] = 0;
    *puVar3 = uVar1;
    puVar3[2] = 0;
  }
  if (piVar4 != (int *)0x0) {
    iVar2 = piVar4[5];
    puVar3[1] = piVar4[6] + (int)piVar4;
    puVar3[2] = iVar2;
    return;
  }
  return;
}

