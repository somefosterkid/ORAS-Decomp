//@flags: O2
//! 0x001D103C sub_main_001D103C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001C3228(...);
extern "C" undefined4 sub_main_001D103C(undefined4 *param_1)
{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    if (*(int *)*param_1 == 0) {
      uVar1 = 0;
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)*param_1 + 0x20);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001d106c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
        return uVar1;
      }
      sub_main_001C3228(0x2906900e);
      uVar1 = 0x271b;
    }
  }
  return uVar1;
}

