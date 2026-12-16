//! 0x00503028 sub_main_00503028
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00616D9C;
extern "C" undefined4 sub_main_00503028(uint param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_1 < 0x20) &&
     (puVar1 = *(undefined4 **)(data_00616D9C + param_1 * 4 + 0x828), puVar1 != (undefined4 *)0x0))
  {
    uVar2 = *puVar1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

