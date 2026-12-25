//! 0x001CF6A4 sub_main_001CF6A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_001CF6D8(...);
extern "C" void sub_main_001CF6A4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,uint param_7)
{
  undefined4 uStack_28 [7];
  
  uStack_28[5] = param_7 & 0xfffffff7;
  uStack_28[0] = param_2;
  uStack_28[1] = param_3;
  uStack_28[2] = param_4;
  sub_main_001CF6D8(param_1,uStack_28);
  return;
}

