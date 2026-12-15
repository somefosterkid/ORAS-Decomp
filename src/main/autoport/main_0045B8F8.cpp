//! 0x0045BAFC sub_main_0045BAFC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0045BAFC(u8 *param_1,int param_2,int param_3)
{
  ushort sVar1;
  
  *(short *)(param_1 + 0x546) = *(short *)(param_1 + 0x546) + 1;
  if (param_2 == 0) {
    if (param_3 != 0) {
      sVar1 = *(short *)(param_1 + 0x548);
    }
    else {
      sVar1 = *(short *)(param_1 + 0x54a);
    }
    if (param_3 != 0) {
      *(short *)(param_1 + 0x548) = sVar1 + 1;
    }
    else {
      *(short *)(param_1 + 0x54a) = sVar1 + 1;
    }
  }
  return;
}

