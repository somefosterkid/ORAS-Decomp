//! 0x001CF4F0 sub_main_001CF4F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001CF4F0(u8 *param_1)
{
  code *pcVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x18) + 0x44);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
      return;
    }
    return;
  }
  return;
}

