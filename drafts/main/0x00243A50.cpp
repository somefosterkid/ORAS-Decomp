//! 0x00243A50 sub_main_00243A50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005988E4[];
extern "C" void sub_main_00243A50(u8 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(data_005988E4 + 0x24);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(data_005988E4 + 0x20);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

