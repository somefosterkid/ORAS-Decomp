//@flags: thumb5Os
//! 0x00103B62 sub_main_00103B62
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00303304(u8 *, int, int);
extern "C" byte * sub_main_00103B62(u8 *param_1,byte *param_2,byte *param_3)
{
  int iVar1;
  
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    iVar1 = sub_main_00303304(param_1,0x10,*param_2);
    if (iVar1 != 0) {
      *param_2 = *(byte *)(*(int *)(param_1 + 0x2c) + ((uint)*param_2 - *(int *)(param_1 + 0x1c)));
    }
  }
  return param_2;
}

