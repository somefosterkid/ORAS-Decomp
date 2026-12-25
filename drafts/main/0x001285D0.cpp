//! 0x001285D0 sub_main_001285D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001285D0(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1 + *(int *)(param_1 + 4) * 4;
  { int sb0 = iVar2 + 0x8; uVar3 = *(uint *)(sb0 + 0xC);
  iVar1 = (uVar3 >> 7) * 0x84;
  if ((uVar3 & 0x7f) != 0) {
    iVar1 = iVar1 + ((uVar3 & 0x7f) + 4 & 0xfffffffe);
  }
  uVar3 = *(uint *)(sb0 + 0x14); }
  iVar2 = (uVar3 >> 7) * 0x84;
  if ((uVar3 & 0x7f) != 0) {
    iVar2 = iVar2 + ((uVar3 & 0x7f) + 4 & 0xfffffffe);
  }
  return (iVar1 + iVar2 + *(int *)(*(int *)(param_1 + 8) + param_1 + 0x1c) * 6) * 4 + 0xda0;
}

