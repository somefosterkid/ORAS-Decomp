//! DllSequence:0x00007C10 sub_DllSequence_00007C10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllSequence_0000A518(...);
//! DllSequence:0x00007C10 sub_DllSequence_00007C10
extern "C" void sub_DllSequence_00007C10(u8 *param_1)
{ undefined4 ha = *(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x44) * 0x18 + 0xc); {
  
  sub_DllSequence_0000A518
            (ha,
             *(undefined4 *)(param_1 + 0x48),param_1 + 0x2c);
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x4c);
  u8 * param_1_c80_t4 = param_1;
  *(float *)(param_1_c80_t4 + 0x30) = *(float *)(param_1_c80_t4 + 0x30) + *(float *)(param_1_c80_t4 + 0x50);
  
  
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + *(float *)(0x54 + param_1);
  float fVar1;
  if (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x20)) {
        {
            f32 one = 1.0f;
    fVar1 = (float)(int)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c));
            fVar1 = one / fVar1;
        }
    u8 * param_1_t48 = param_1;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x2c) * fVar1;
    *(float *)(param_1_t48 + 0x40) = *(float *)(param_1_t48 + 0x34) * fVar1;
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x30) * fVar1;
  }
  return;
} }

