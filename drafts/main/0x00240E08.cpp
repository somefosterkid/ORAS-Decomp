//! 0x00240E08 sub_main_00240E08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(...);
extern "C" int * sub_main_00240E08(int *param_1)
{
  int iVar1;
  bool bVar2;
  
  iVar1 = *param_1;
  bVar2 = iVar1 == 0;
  if (!bVar2) {
    iVar1 = iVar1 + -4;
    bVar2 = iVar1 == 0;
  }
  if (!bVar2) {
    if (!(*(code **)(iVar1 + -8) == (code *)0x0)) {
      (**(code **)(iVar1 + -8))();
    } else {
      sub_main_0030182C(iVar1, param_1);
    }
  }
  return param_1;
}

