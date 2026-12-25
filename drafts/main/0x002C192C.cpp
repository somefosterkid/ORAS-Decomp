//@flags: O2
//! 0x002C192C sub_main_002C192C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002BC428(...);
extern "C" undefined8 sub_main_002BDCD8(...);
extern "C" void sub_main_002C192C(u8 *param_1,undefined4 param_2,undefined4 param_3,int param_4)
{
  undefined4 param_3_c = param_3;
  byte bVar1;
  
  if ((*(char *)(param_1 + 0x294d) == '\0') || (*(char *)(param_1 + 0x1196) != '\0')) {
    bVar1 = (*(byte *)(param_1 + 0x293c) & 1) != 0;
    if ((*(byte *)(param_1 + 0x293c) & 2) != 0) {
      bVar1 = bVar1 | 2;
    }
    if (*(char *)(param_1 + 0x294d) != '\0') {
      param_4 = sub_main_002BDCD8(*(undefined4 *)(param_1 + 0x1184),param_4);
    }
    if (param_4 != 0) {
      sub_main_002BC428(param_1,param_1 + 0x1188,param_2,param_3_c,param_4,bVar1);
    }
  }
  return;
}

