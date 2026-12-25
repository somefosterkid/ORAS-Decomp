//! 0x00127558 sub_main_00127558
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00152B40(...);
extern "C" int sub_main_00127558(undefined4 param_1,int param_2)
{
  uint uVar1;
  int iVar2;
  int aiStack_28 [8];
  
  iVar2 = 0;
  uVar1 = sub_main_00152B40(param_2,aiStack_28);
  if (uVar1 != 0) {
    iVar2 = aiStack_28[5] + aiStack_28[0] + aiStack_28[2];
  }
  return iVar2 * 0x2c;
}

