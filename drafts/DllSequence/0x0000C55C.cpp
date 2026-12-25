//! DllSequence:0x0000C55C sub_DllSequence_0000C55C
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllSequence_0000C55C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0x18 + 0xc);
  CopyBlockTo<u32, 3>((u32 *) &*(undefined4 *)(iVar1 + 0x240), (const u32 *) &*(undefined4 *)(param_1 + 0x2c));
  { undefined1 *at_0 = (undefined1 *)(iVar1 + 0x337); *at_0 = 1; }
  return;
}

