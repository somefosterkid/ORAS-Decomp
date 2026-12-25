//@flags: O2
//! 0x002AD720 sub_main_002AD720
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 * _Z12sub_00184910j(...);
extern "C" int * sub_main_002AD720(int *param_1,int *param_2)
{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar1 = 0x20;
  if (0x1f < (uint)(param_2[1] - *param_2)) {
    uVar1 = param_2[1] - *param_2;
  }
  puVar2 = (undefined1 *)_Z12sub_00184910j();
  *param_1 = (int)puVar2;
  puVar6 = (undefined1 *)param_2[1];
  for (puVar4 = (undefined1 *)*param_2; puVar4 != puVar6; puVar4 = puVar4 + 1) {
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = *puVar4;
    }
    puVar2 = puVar2 + 1;
  }
  iVar3 = param_2[1];
  iVar5 = *param_2;
  param_1[2] = *param_1 + uVar1;
  param_1[1] = (iVar3 - iVar5) + *param_1;
  return param_1;
}

