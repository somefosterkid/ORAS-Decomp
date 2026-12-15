//! 0x0046688C sub_main_0046688C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0046688C(u8 *param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 2) {
    uVar1 = *(uint *)(param_1 + 4) | 0x1000000;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 1) {
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x4000000;
      }
      return;
    }
    uVar1 = *(uint *)(param_1 + 4) | 0x2000000;
  }
  *(uint *)(param_1 + 4) = uVar1;
  return;
}

