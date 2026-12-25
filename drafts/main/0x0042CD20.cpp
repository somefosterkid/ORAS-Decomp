//! 0x0042CD20 sub_main_0042CD20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0042C810(int param_1,undefined4 param_2);
extern "C" undefined4 sub_main_0042CD20(int param_1,undefined4 param_2)
{
  ushort sVar1;
  undefined4 uVar2;
  
  sVar1 = *(short *)(param_1 + 0x418);
  if (sVar1 != 0) {
    if ((*(short *)(param_1 + 0x410) == sVar1) && (sVar1 != 0)) {
      uVar2 = 1;
      *(undefined2 *)(param_1 + 0x418) = 0;
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  sub_main_0042C810(param_1,param_2);
  *(short *)(param_1 + 0x418) = (short)param_2;
  return 0;
}

