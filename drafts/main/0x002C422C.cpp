//! 0x002C422C sub_main_002C422C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C5264(...);
extern u8 data_006172A8[];
extern "C" void sub_main_002C422C(undefined4 param_1)
{
  code *in_lr;
  undefined1 auStack_18 [20];
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(data_006172A8 + 1) != '\0') {
    UNRECOVERED_JUMPTABLE = in_lr;
    sub_main_002C5264(param_1,auStack_18);
                    /* WARNING: Could not recover jumptable at 0x002c4068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

