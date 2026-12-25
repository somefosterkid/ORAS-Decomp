//! 0x0056FC74 sub_main_0056FC74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(int param_1);
extern "C" uint * sub_main_0056FC74(uint *param_1)
{
  uint *param_1_c = param_1;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *param_1_c;
  uVar1 = param_1_c[1];
  uVar2 = uVar1;
  if (uVar4 < uVar1) {
    uVar2 = (param_1_c[1] - uVar4) * 0x10000000;
  }
  if (uVar4 < uVar1) {
    uVar2 = uVar2 >> 0x1f;
  }
  else {
    uVar2 = 0;
  }
  for (iVar3 = uVar2 + 1; iVar3 < ((int)(param_1_c[1] - uVar4) >> 3) + 1; iVar3 = iVar3 + 2) {
  }
  if (uVar4 != 0) {
    if (*(code **)(uVar4 - 8) == (code *)0x0) {
      sub_main_0030182C(uVar4 - 8);
    }
    else {
      (**(code **)(uVar4 - 8))();
    }
  }
  return param_1_c;
}

