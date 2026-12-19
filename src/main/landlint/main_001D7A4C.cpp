//@flags: O2
//! 0x001D7A4C sub_main_001D7A4C
#include "types.h"
#include "main/sub_main_001E2C0C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001D7A4C(uint *param_1)
{
  uint uVar1;
  
  sub_main_001E2C0C(*param_1);
  if (param_1[1] != 0) {
    for (uVar1 = 0; uVar1 < param_1[2]; uVar1 = uVar1 + 1) {
        sub_main_001E2C0C(*(uint *)(((u8 **)param_1)[1] + uVar1 * 4));
    }
    sub_main_001E2C0C(param_1[1]);
    return;
  }
  return;
}

