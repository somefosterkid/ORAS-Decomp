//! 0x002CC53C sub_main_002CC53C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" char sub_main_002CC53C(int param_1)
{
  char cVar1;
  uint uVar2;
  
  cVar1 = '\0';
  uVar2 = 0;
  do {
    if (*(char *)(param_1 + uVar2 * 0x20 + 4) == '\0') {
      return cVar1;
    }
    cVar1 = cVar1 + '\x01';
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 3);
  return cVar1;
}

