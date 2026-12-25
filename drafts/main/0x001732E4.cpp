//! 0x001732E4 sub_main_001732E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_001732E4(int param_1)
{
  bool bVar1;
  
  bVar1 = param_1 == 0;
  if (!bVar1) {
    param_1 = param_1 + -4;
    bVar1 = param_1 == 0;
  }
  if (!bVar1) {
    if (*(code **)(param_1 + -8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00173374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + -8))();
      return;
    }
    sub_main_0030182C(param_1);
    return;
  }
  return;
}

