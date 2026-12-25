//! 0x001D17F8 sub_main_001D17F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_001D17F8(int *param_1,int *param_2,int *param_3)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x2721;
  }
  else {
    *param_2 = (int)param_1;
    if (param_3 != (int *)0x0) {
      if (*param_1 == 0) {
        param_1 = (int *)0x0;
      }
      else {
        param_1 = param_1 + 8;
      }
      *param_3 = (int)param_1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

