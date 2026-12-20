//! 0x004B2A1C sub_main_004B2A1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004B2A1C(int *param_1)
{
  int iVar1;
  
  if ((*(char *)&param_1[1]) == '\0') {
    iVar1 = -1;
  }
  else {
    iVar1 = (int)*(char *)(*(u8 **)param_1 + 0x324);
  }
  return iVar1;
}

