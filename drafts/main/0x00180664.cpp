//! 0x00180664 sub_main_00180664
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00180664 sub_main_00180664
extern "C" void sub_main_00180664(float param_1,u8 *param_2,uint param_3)
{
  bool bVar1;
  bool bVar2;
  float fVar3;
  
  uint param_3_t33 = param_3;
  fVar3 = 1.0;
  if ((param_1 <= 1.0) && (fVar3 = param_1, param_1 < 0.0)) {
    fVar3 = 0.0;
  }
  bVar2 = *(byte *)(param_2 + 0x22) == param_3_t33;
  if (!bVar2) {
    *(char *)(param_2 + 0x22) = (char)param_3;
  }
  bVar1 = *(float *)(param_2 + 0x3c) == fVar3;
  if (!bVar1) {
    *(float *)(param_2 + 0x3c) = fVar3;
    bVar2 = bVar1;
  }
  if (!bVar2) {
    *(ushort *)(param_2 + 0x20) = *(ushort *)(param_2 + 0x20) | 0x20;
  }
  return;
}

