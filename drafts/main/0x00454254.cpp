//! 0x00454254 sub_main_00454254
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00454254(int param_1)
{
  bool bVar1;
  
  if (param_1 != 0x7d) {
    if (param_1 <= 0x7D) {
      if (param_1 != 0x42) {
        if (param_1 < 0x43) {
          if ((param_1 != 0x35 && param_1 != 0x40) && param_1 != 0x41) {
            return 0;
          }
        }
        else if (param_1 != 0x43 && param_1 != 0x7c) {
          return 0;
        }
      }
    }
    else if (param_1 != 0xc6) {
      if (param_1 <= 198) {
        if (param_1 != 0xae && param_1 != 0xb2) {
          return 0;
        }
      }
      else {
        bVar1 = param_1 != 0xdd;
        if (bVar1) {
          param_1 = param_1 + -0x100;
        }
        if (bVar1 && param_1 != 0x15) {
          return 0;
        }
      }
    }
  }
  return 1;
}

