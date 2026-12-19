//@flags: O2
//! 0x0040D4CC sub_main_0040D4CC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0040CF64(...);
extern "C" void sub_main_0040D4CC(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined1 *)(param_1 + 8) = 0;
  iVar1 = param_1[7];
  puVar2 = *(undefined4 **)param_1;
  if (iVar1 != 0) {
    sub_main_0040CF64(iVar1);
    (**(code **)(*(u8 **)*(int **)puVar2 + 4))(*(int **)puVar2,iVar1);
  }
  param_1[7] = 0;
  return;
}

