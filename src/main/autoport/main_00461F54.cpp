//! 0x00462158 sub_main_00462158
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00462158(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_3 * 2;
  param_1 = param_1 + param_2 * 2;
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(iVar2 + 0xe);
  *(undefined2 *)(iVar2 + 0xe) = uVar1;
  return;
}

