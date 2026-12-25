//! 0x001C32F0 sub_main_001C32F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001C3238(...);
extern "C" int sub_main_001C32F0(undefined4 param_1,int param_2,u32 param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    iVar1 = sub_main_001C3238();
    iVar2 = param_3 % 3;
    iVar1 = iVar1 + 4 + (param_3 / 3) * 10;
    if (iVar2 != 0) {
      if (iVar2 != 1) {
        if (iVar2 == 2) {
          iVar1 = iVar1 + 7;
        }
        return iVar1;
      }
      iVar1 = iVar1 + 4;
    }
  }
  else {
    if (param_2 == 2) {
      iVar1 = sub_main_001C3238();
      return iVar1 + 4 + (param_3 / 2) * 0xb + (param_3 % 2) * 6;
    }
    if (param_2 == 4) {
      iVar1 = sub_main_001C3238();
      return iVar1 + 4 + param_3 * 8;
    }
    if (param_2 == 8) {
      iVar1 = sub_main_001C3238(param_1);
      iVar1 = iVar1 + 4 + param_3 * 0xd;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}

