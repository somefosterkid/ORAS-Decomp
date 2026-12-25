//! 0x001807DC sub_main_001807DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001807DC(float param_1,u8 *param_2,int param_3)
{
  u8 *iVar1;
  
  iVar1 = param_2 + param_3 * 4;
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  if (*(float *)(iVar1 + 0x48) != param_1) {
    *(float *)(iVar1 + 0x48) = param_1;
    *(ushort *)(param_2 + 0x20) = *(ushort *)(param_2 + 0x20) | 8;
  }
  return;
}

