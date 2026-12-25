//! 0x0050D76C sub_main_0050D76C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002DCB64(void);
extern "C" void sub_main_0050D76C(int param_1)
{
  if (param_1 != 0x203) {
    if (param_1 < 0x203) {
      if (param_1 != 0 && param_1 != 0x105) {
        return;
      }
    }
    else if (param_1 != 0x205 && param_1 != 0x305) {
      return;
    }
  }
  sub_main_002DCB64();
  return;
}

