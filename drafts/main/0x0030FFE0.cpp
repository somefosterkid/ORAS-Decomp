//! 0x0030FFE0 sub_main_0030FFE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0030FFE0(int *param_1,float *param_2)
{
  s8 iVar1;
  bool bVar2;
  float fVar3;
  
  iVar1 = *param_1;
  fVar3 = param_2[1];
  bVar2 = false;
  if (*(float *)(iVar1 + 0x1c) == *param_2) {
    bVar2 = *(float *)(iVar1 + 0x20) == fVar3;
  }
  if (!bVar2) {
    *(float *)(iVar1 + 0x1c) = *param_2;
    *(float *)(iVar1 + 0x20) = fVar3;
    *(undefined1 *)(*param_1 + 0x24) = 1;
  }
  return;
}

