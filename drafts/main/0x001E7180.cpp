//! 0x001E7180 sub_main_001E7180
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0011EC64(void);
extern "C" uint sub_main_001E7190(...);
extern "C" uint sub_main_001E7180(uint param_1)
{
  uint uVar1;
  
  uVar1 = sub_main_0011EC64();
  return sub_main_001E7190(uVar1);
}

