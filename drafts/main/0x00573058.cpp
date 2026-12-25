//@flags: O1
//! 0x00573058 sub_main_00573058
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern "C" uint * sub_main_00573058(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *param_1;
  uVar1 = (int)(param_1[1] - uVar4) / 0xc;
  if (uVar4 < param_1[1]) {
    uVar2 = uVar1 & 1;
  }
  else {
    uVar2 = 0;
  }
  for (iVar3 = uVar2 + 1; iVar3 < (int)(uVar1 + 1); iVar3 = iVar3 + 2) {
  }
  sub_main_00160F18(uVar4);
  return param_1;
}

