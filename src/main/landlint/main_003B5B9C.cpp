//! 0x003B5B9C sub_main_003B5B9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_003B5B9C(int param_1)
{
  undefined4 uVar1;
  
  switch (param_1) {
  case 0xc9:
      {
    uVar1 = 4;
      }
      break;
  case 0xf0:
      {
    uVar1 = 2;
      }
      break;
  case 0xf1:
      {
    uVar1 = 1;
      }
      break;
  case 0x102:
      {
    uVar1 = 3;
      }
      break;
  default:
      {
    uVar1 = 0;
      }
      break;
  }
  return uVar1;
}

