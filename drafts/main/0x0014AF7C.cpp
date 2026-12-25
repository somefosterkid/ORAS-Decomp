//! 0x0014AF7C sub_main_0014AF7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0014AF7C(u8 *param_1)
{
  if (*(int *)(param_1 + 0x1e8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0014af5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x1e8))(*(undefined4 *)(param_1 + 0x1ec));
    return;
  }
  return;
}

