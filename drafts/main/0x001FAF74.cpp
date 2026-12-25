//@flags: fpreg
//! 0x001FAF74 sub_main_001FAF74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0015EC24(int, int);
extern "C" undefined4 sub_main_001FAF74(u8 *param_1,int param_2,int param_3)
{
  undefined4 xo_r1;
  
  sub_main_0015EC24(param_3 + param_2,*(undefined4 *)(param_1 + 4));
  return xo_r1;
}

