//! DllSparringMenu:0x00005A24 sub_DllSparringMenu_00005A24
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllSparringMenu_00005A24(u8 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    uVar1 = 2;
  }
  else {
    if (param_2 != 0x10) {
      if (param_2 == 0x11) {
        *(undefined4 *)(param_1 + 0x8c) = 4;
      }
      return;
    }
    uVar1 = 3;
  }
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  return;
}

