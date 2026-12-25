//! 0x0034D2A0 sub_main_0034D2A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0034D2A0 sub_main_0034D2A0
extern "C" void sub_main_0034D2A0(int param_3, uint param_2, int param_1) {
  u8 param_3_c2 = param_3;
  int param_3_c42 = param_3_c2;
  int param_3_c ;
  param_3_c = param_3_c42;
  uint uVar2;
  uint uVar1;
  
  uVar2 = *(uint *)(param_1 + (param_2 >> 5) * 4 + 0x18);
  uVar1 = 1 << (param_2 & 0x1f);
  if (!(param_3_c == 0)) {
    uVar2 = uVar2 | uVar1;
  } else {
    uVar2 = uVar2 & ~uVar1;
  }
  *(uint *)(param_1 + (param_2 >> 5) * 4 + 0x18) = uVar2;
  return;
}

