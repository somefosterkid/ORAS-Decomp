//! DllGts:0x0001C530 sub_DllGts_0001C530
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllGts_0001C530(u8 *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  int *piVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  piVar1 = (int *)(*(int *)(param_1 + 4) + ((int)*(uint *)(param_1 + 0xc) >> 1));
  if ((*(uint *)(param_1 + 0xc) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)((u8 *)UNRECOVERED_JUMPTABLE + *piVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001c558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar1,*(undefined4 *)(param_1 + 0x10));
  return;
}

