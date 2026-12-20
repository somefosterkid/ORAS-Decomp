//! 0x004B3CA0 sub_main_004B3CA0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002E70A4(int param_1,uint param_2);
extern "C" void sub_main_004B3CA0(undefined4 param_1,u8 *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0xf0);
  for (piVar1 = *(int **)(param_2 + 0xec); piVar1 != piVar2; piVar1 = piVar1 + 1) {
    sub_main_002E70A4(*(undefined4 *)(*(u8 **)piVar1 + 0x28),param_3);
  }
  return;
}

