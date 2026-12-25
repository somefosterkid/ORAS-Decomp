//! 0x0014293C sub_main_0014293C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0014296C[];
extern "C" undefined4 sub_main_0014293C(void)
{
  undefined4 uVar1;
  
  if ((*(char *)(data_0014296C + 0x84) != '\0') ||
     (*(float *)(data_0014296C + 0x80) <= ((int)0x0))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

