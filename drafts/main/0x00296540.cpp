//! 0x00296540 sub_main_00296540
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA3FC[];
extern "C" int sub_main_005755FC(...);
extern "C" int sub_main_00296540(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = ((int)data_005DA3FC);
  iVar1 = sub_main_005755FC(param_1 + 1);
  return iVar1 + -4;
}

