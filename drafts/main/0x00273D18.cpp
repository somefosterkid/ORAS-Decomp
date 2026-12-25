//@flags: O2
//! 0x00273D18 sub_main_00273D18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(...);
extern "C" undefined4 sub_main_00273D18(u8 *param_1)
{
  int aiStack_10 [2];
  
  if (*(int *)(param_1 + 0x11c) != 0) {
    if (*(int *)(param_1 + 0x288) == 0x7fffffff) {
      sub_main_00163BAC(aiStack_10);
      *(int *)(param_1 + 0x288) = aiStack_10[0] - *(int *)(param_1 + 0x280);
      if (*(int *)(param_1 + 0x11c) == 0) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x144) != 0) {
      return 1;
    }
  }
  return 0;
}

