//! 0x002B8268 sub_main_002B8268
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002B8268 sub_main_002B8268
extern "C" void sub_main_002B8268(int *param_1,int param_2,int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  uVar1 = (uint)(param_2 - param_1[1]) >> 4;
  uVar3 = param_3 + uVar1;
  for (; uVar3 > uVar1; uVar1 = 1 + uVar1) {
    int iVar2_t99 = iVar2;
    *(undefined1 *)(iVar2_t99 + uVar1) = 0;
  }
  return;
}

