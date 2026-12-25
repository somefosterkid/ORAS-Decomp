//@flags: O2
//! 0x004BEB10 sub_main_004BEB10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_004C045C(int, int);
extern "C" uint sub_main_004BEB10(u8 *param_1, uint param_2, uint in_r2)
{
  int *piVar1;
  uint uVar2;

  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    in_r2 = (uint)*(byte *)(piVar1 + 1);
  }
  if ((piVar1 != (int *)0x0 && in_r2 != 0) && (uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), uVar2 != 0))
  {
    return uVar2;
  }
  uVar2 = sub_main_004C045C(*(undefined4 *)(param_1 + 4),param_2);
  return uVar2;
}

