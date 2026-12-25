//@flags: O2
//! 0x0010BEC4 sub_main_0010BEC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010F2C8(void);
extern "C" int sub_main_0010BEC4(u8 *param_1)
{
  int iVar1;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    iVar1 = sub_main_0010F2C8();
    if (-1 < iVar1) {
      *(undefined1 *)(param_1 + 0xc) = 1;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

