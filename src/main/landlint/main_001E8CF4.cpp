//@flags: O2
//! 0x001E8CF4 sub_main_001E8CF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0057A90E[];
extern "C" undefined4 sub_main_001E8CF4(uint param_1,int param_2)
{
  uint uVar1;
  
  if (param_1 == 0x29e) {
    if (param_2 == 5) {
      return 1;
    }
  }
  else {
    uVar1 = 0;
    do {
      if (*(ushort *)(data_0057A90E + uVar1 * 2) == param_1) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x1f);
  }
  return 0;
}

