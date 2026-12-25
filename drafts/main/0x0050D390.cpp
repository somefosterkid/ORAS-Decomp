//! 0x0050D390 sub_main_0050D390
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066E008[];
extern "C" void sub_main_00527A1C(...);
extern "C" void sub_main_0050D390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  code *UNRECOVERED_JUMPTABLE;
  
  sub_main_00527A1C(*(undefined4 *)(data_0066E008 + 0x9c),param_1,param_2,param_3,param_4,param_5);
                    /* WARNING: Could not recover jumptable at 0x0050d1bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

