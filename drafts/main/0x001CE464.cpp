//! 0x001CE464 sub_main_001CE464
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001CE464(u8 *param_1)
{
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x001ce488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 4))(param_1);
    return;
  }
  return;
}

