//! 0x004B20E4 sub_main_004B20E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012FF84(...);
extern "C" void sub_main_00195078(...);
extern "C" void sub_main_004B20E4(undefined4 param_1,u8 *param_2)
{
  
  if (*(int *)(param_2 + 4) != 0) {
    sub_main_0012FF84(param_1,*(int *)(param_2 + 4) + 8);
    return;
  }
  {
    undefined4 auStack_10[2];
    auStack_10[0] = 0;
    auStack_10[1] = 0;
    sub_main_00195078(param_1,auStack_10);
  }
  return;
}

