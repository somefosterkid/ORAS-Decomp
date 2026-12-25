//! 0x00267888 sub_main_00267888
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016F8D0(...);
extern "C" void sub_main_00267888(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  code *in_lr;
  undefined4 uStack_20 [2];
  int auStack_18 [5];
  u8 *iStack_10;
  code *UNRECOVERED_JUMPTABLE;
  
  uStack_20[0] = param_2;
  uStack_20[1] = param_3;
  iStack_10 = param_1;
  UNRECOVERED_JUMPTABLE = in_lr;
  sub_main_0016F8D0(auStack_18,param_1 + 0x3c,uStack_20, 0);
                    /* WARNING: Could not recover jumptable at 0x002676c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

