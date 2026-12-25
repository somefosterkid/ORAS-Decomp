//! 0x0051BFF0 sub_main_0051BFF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005AFA58;
extern "C" undefined4 sub_main_0051BFF0(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 - 0x2711U <= 0x29) {
    uVar1 = *(undefined4 *)(&data_005AFA58 + param_1 * 4);
  }
  else if (param_1 != 0) {
    uVar1 = 0x2711;
  }
  return uVar1;
}

