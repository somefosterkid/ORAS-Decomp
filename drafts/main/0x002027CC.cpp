//! 0x002027CC sub_main_002027CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002027CC(u8 *param_1,float *param_2)
{
  float *param_2_c = param_2;
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = param_2_c[2];
  fVar3 = param_2_c[1];
  iVar1 = *(int *)(param_1 + 4);
  *(short *)(iVar1 + 0xe) = (short)(int)*param_2_c;
  *(short *)(iVar1 + 0x10) = (short)(int)fVar3;
  *(short *)(iVar1 + 0x12) = (short)(int)fVar2;
  return;
}

