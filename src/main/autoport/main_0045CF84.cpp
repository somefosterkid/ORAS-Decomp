//! 0x0045D188 sub_main_0045D188
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0045D188(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)(param_3 != 0);
  switch(param_2) {
  case 0:
    *(undefined2 *)(param_1 + uVar1 * 2 + 0x1c4) = 0;
    return;
  case 1:
    *(undefined2 *)(param_1 + uVar1 * 2 + 0x1cc) = 0;
    return;
  case 2:
    *(undefined2 *)(param_1 + uVar1 * 2 + 0x1d4) = 0;
    return;
  case 3:
    *(undefined2 *)(param_1 + uVar1 * 2 + 0x1dc) = 0;
    return;
  case 4:
    *(undefined2 *)(param_1 + uVar1 * 2 + 0x1e4) = 0;
    return;
  default:
    return;
  }
}

