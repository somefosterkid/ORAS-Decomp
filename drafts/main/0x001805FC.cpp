//! 0x001805FC sub_main_001805FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001805FC(u8 *param_1, float in_s0)
{

  float fVar1;
  
  fVar1 = in_s0 + 1.0f;
  if (in_s0 + 1.0f < 0.0f) {
    fVar1 = 0.0f;
  }
  if (*(float *)(param_1 + 0x44) != fVar1) {
    *(float *)(param_1 + 0x44) = fVar1;
    *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) | 8;
  }
  return;
}

