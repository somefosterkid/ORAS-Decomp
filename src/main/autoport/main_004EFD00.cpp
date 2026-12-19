//! 0x004EFF04 sub_main_004EFF04
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004EFF04(u8 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  u8 *iVar3;
  
  iVar3 = *(u8 **)(param_1 + 0x20c);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = param_2 * 4 + 4;
    uVar1 = *(undefined4 *)(iVar3 + iVar2);
    *(undefined4 *)(iVar3 + iVar2) = param_3;
  }
  return uVar1;
}

