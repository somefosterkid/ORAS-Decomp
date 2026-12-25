//! 0x00298FF4 sub_main_00298FF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_00298FF4(int *param_1)
{
  int iVar1;
  
  if (param_1[0x1c] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x34))(param_1);
    param_1[0x1c] = iVar1;
  }
  else {
    iVar1 = param_1[0x1c];
  }
  return iVar1;
}

