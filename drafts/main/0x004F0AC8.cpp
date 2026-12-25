//! 0x004F0AC8 sub_main_004F0AC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004F0AC8(u8 *param_1,int *param_2,uint param_3)
{
  bool bVar1;
  undefined4 uVar2;
  
  bVar1 = true;
  if (param_3 != 0) {
    do {
      if (*param_2 != 0) {
        bVar1 = false;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
    if (!bVar1) {
      uVar2 = 0x23;
      *(undefined1 *)(param_1 + 0x5E) = 8;
      { *(undefined4 *)(param_1 + 0x2C) = uVar2; return; }
    }
  }
  uVar2 = 0x22;
  *(undefined4 *)(param_1 + 0x2C) = uVar2;
  return;
}

