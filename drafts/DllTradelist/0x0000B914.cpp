//@flags: O1
//! DllTradelist:0x0000B914 sub_DllTradelist_0000B914
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllTradelist_0000B914(u8 *param_1,int param_2)
{
  if (param_2 == 10) {
    if (*(int **)(param_1 + 0xE8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xE8) + 8))(*(int **)(param_1 + 0xE8));
    }
  }
  else if (param_2 != 0x56) {
    return 1;
  }
  return 0;
}

