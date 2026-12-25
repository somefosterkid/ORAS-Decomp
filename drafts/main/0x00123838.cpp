//! 0x00123838 sub_main_00123838
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 * data_00617278;
extern "C" void sub_main_00123838(undefined4 param_1)
{
                    undefined4 param_1_c = param_1;
                    /* WARNING: Could not recover jumptable at 0x0012372c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*data_00617278 + 0xc))((int *)*data_00617278,param_1_c,0);
  return;
}

