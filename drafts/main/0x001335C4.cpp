//! 0x001335C4 sub_main_001335C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001461F4(int, int, int);
//! 0x001335C4 sub_main_001335C4
extern "C" void sub_main_001335C4(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5,int param_6,int param_7,int param_8)
{
  u8 k78 = 60000;
  
  
  *param_1 = (longlong)(sub_main_001461F4(param_2,param_3,param_4)) * 86400000 +
             (longlong)param_5 * 3600000 + (longlong)param_8 +
             (longlong)param_7 * 1000 + (longlong)param_6 * k78;
  return;
}

