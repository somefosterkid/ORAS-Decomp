//! 0x004E9C10 sub_main_004E9C10
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(...);
//! 0x004E9C10 sub_main_004E9C10
extern "C" undefined1 sub_main_004E9C10(int param_1,uint param_2)
{
  int param_1_c97 = param_1;
  undefined1 uVar1;
  
  if (*(int *)(param_1_c97 + 4) == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  if (!(param_2 < 5)) {
    uVar1 = 0x1e;
  } else {
    uVar1 = *(undefined1 *)(*(int *)(param_1_c97 + 4) + param_2 + 0x329);
  }
  return uVar1;
}

