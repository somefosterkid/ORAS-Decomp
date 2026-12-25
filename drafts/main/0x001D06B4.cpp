//! 0x001D06B4 sub_main_001D06B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001C3228(int);
extern "C" undefined4 sub_main_001D06B4(int *param_1)
{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      uVar1 = 0;
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x5c);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001d06e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
        return uVar1;
      }
      sub_main_001C3228(0x2907700e);
      uVar1 = 0x271b;
    }
  }
  return uVar1;
}

