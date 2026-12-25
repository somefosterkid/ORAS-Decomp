//! 0x001528C0 sub_main_001528C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_001528C0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int *piVar1;
  
  if (((*(byte *)((int)param_1 + 0xb6) & 0x10) == 0) || (*(char *)((int)param_1 + 0xb5) != '\0')) {
    param_2 = (**(code **)(*param_1 + 0x74))(param_1);
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != param_1 + 5) {
    do {
      if ((*(byte *)((int)piVar1 + 0xb3) & 1) != 0) {
        param_2 = sub_main_001528C0(piVar1 + -1,param_2,param_3,param_4);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != param_1 + 5);
  }
  return param_2;
}

