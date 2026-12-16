//! DllSequence:0x0000F3A4 sub_DllSequence_0000F3A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000968(...);
extern "C" void sub_DllSequence_0000F3A4(u8 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0x18 + 0xc);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x20))) {
    sub_DllSequence_00000968(iVar1);
    return;
  }
  return;
}

