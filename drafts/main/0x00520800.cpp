//! 0x00520800 sub_main_00520800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D00C0(...);
extern undefined4 data_00520B1C;
extern "C" undefined4 sub_main_00520800(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uVar1 = data_00520B1C;
  uStack00000004 = param_4;
  uStack00000008 = param_3;
  sub_main_001D00C0(*param_1, &data_00520B1C, 2);
  return uVar1;
}

