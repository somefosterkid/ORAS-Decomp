//@flags: thumb5Os
//! 0x00103CD4 sub_main_00103CD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003036A8(int);
extern "C" undefined2 * sub_main_00103CD4(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined1 param_4, undefined1 *param_5)
{
  undefined1 *param_5_c = param_5;
  undefined1 uVar1;
  int iVar2;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    iVar2 = sub_main_003036A8(*param_2);
    if (iVar2 != 0) {
      uVar1 = (char)*param_2;
    } else {
      uVar1 = param_4;
    }
    *param_5_c = uVar1;
    param_5_c = param_5_c + 1;
  }
  return param_3;
}

