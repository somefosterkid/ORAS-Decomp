//! 0x00158408 sub_main_00158408
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066E008[];
extern "C" void sub_main_00158408(int param_1,int param_2)
{
  u8 *iVar1;
  
  iVar1 = *(u8 **)(data_0066E008 + 0x9c);
  if (iVar1 != 0) {
    switch (param_1) {
    case 0x200:
        {
      *(int *)(iVar1 + 0x2c) = param_2;
        }
        break;
    case 0x20f:
        {
      *(bool *)(iVar1 + 0x3d) = param_2 != 0;
        }
        break;
    }
  }
  return;
}

