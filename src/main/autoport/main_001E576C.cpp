//! 0x001E576C sub_main_001E576C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined2 sub_main_001E576C(u8 *param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = 0;
  if (param_2 == 1) {
    uVar1 = *(undefined2 *)(param_1 + 0x5e0);
  }
  else if (param_2 == 2) {
    uVar1 = *(undefined2 *)(param_1 + 0x5e2);
  }
  else if (param_2 == 3) {
    uVar1 = *(undefined2 *)(param_1 + 0x5e4);
  }
  else if (param_2 == 4) {
    uVar1 = *(undefined2 *)(param_1 + 0x5e6);
  }
  else if (param_2 == 5) {
    uVar1 = *(undefined2 *)(param_1 + 0x5e8);
  }
  else if (param_2 == 6) {
    uVar1 = *(undefined2 *)(param_1 + 0x5ea);
  }
  else if (param_2 == 7) {
    uVar1 = *(undefined2 *)(param_1 + 0x5ec);
  }
  return uVar1;
}

