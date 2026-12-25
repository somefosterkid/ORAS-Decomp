//! 0x001E1C7C sub_main_001E1C7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00240F84(...);
extern "C" void sub_main_001E1C7C(undefined4 param_1,undefined4 param_2)
{
  code *in_lr;
  int aiStack_10 [3];
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = in_lr;
  sub_main_00240F84(aiStack_10,param_1,param_2);
                    /* WARNING: Could not recover jumptable at 0x001e1ca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((aiStack_10[0] >> 0x1f) + 1);
  return;
}

