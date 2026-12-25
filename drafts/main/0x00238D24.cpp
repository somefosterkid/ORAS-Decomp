//! 0x00238D24 sub_main_00238D24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int, int);
extern "C" void sub_main_0017EA10(int, int);
extern undefined4 data_0066ABD8;
extern u8 data_0066AB78[];
extern "C" undefined4 sub_main_00238D24(uint param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = data_0066ABD8;
  sub_main_0017E9BC(0, 0);
  if ((param_1 == 0) ||
     ((iVar2 = **(int **)(((int)data_0066AB78) + 0x44),
      param_1 < (uint)((*(int **)(((int)data_0066AB78) + 0x44))[1] - iVar2 >> 2) &&
      (*(int *)(iVar2 + param_1 * 4) != 0)))) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  sub_main_0017EA10(uVar1, 0);
  return uVar3;
}

