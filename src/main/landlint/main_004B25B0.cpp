//! 0x004B25B0 sub_main_004B25B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00183FA0(...);
extern "C" undefined1 sub_main_004B25B0(u8 *param_1,undefined4 param_2,uint param_3)
{
  undefined1 uVar1;
  
  if (param_3 < *(byte *)(param_1 + 0x3f)) {
    uVar1 = 0;
  }
  else {
    sub_main_00183FA0(param_2,param_1 + 0x40,(uint)*(byte *)(param_1 + 0x3f));
    uVar1 = *(undefined1 *)(param_1 + 0x3f);
  }
  return uVar1;
}

