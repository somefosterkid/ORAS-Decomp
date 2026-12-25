//! 0x001D1DD8 sub_main_001D1DD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 *data_0062B8A8;
extern "C" undefined4 sub_main_001D1DD8(undefined4 param_1)
{
  undefined4 uVar1;
  
  if ((code *)*((u32 *)&data_0062B8A8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001d1dfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)*data_0062B8A8)(param_1);
    return uVar1;
  }
  return 1;
}

