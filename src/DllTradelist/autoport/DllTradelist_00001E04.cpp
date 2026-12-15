//! DllTradelist:0x00001E04 sub_DllTradelist_00001E04
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllTradelist_00001E04(u8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 4) {
    uVar2 = 0;
  }
  else if (iVar1 == 0x22) {
    uVar2 = 2;
  }
  else if (iVar1 == 0x20) {
    uVar2 = 6;
  }
  else if (iVar1 == 0x17) {
    uVar2 = 4;
  }
  else if (iVar1 == 5) {
    uVar2 = 1;
  }
  else if (iVar1 == 6) {
    uVar2 = 5;
  }
  else if (iVar1 == 0x2d) {
    uVar2 = 7;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}

