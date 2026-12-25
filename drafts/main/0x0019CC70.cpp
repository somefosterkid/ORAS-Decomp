//@flags: O2
//! 0x0019CC70 sub_main_0019CC70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }

extern "C" void sub_main_0019CC70(int *param_1,uint *param_2,uint *param_3,uint param_4)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if (0 < param_4) {
    do {
      param_4 = param_4 + -1;
      uVar2 = *param_3 + uVar1;
      uVar1 = (uint)(u32)(((u64)(u32)(*param_3) + (u32)(uVar1)) >> 32);
      if (*param_2 < uVar2) {
        uVar1 = 1;
      }
      *param_1 = *param_2 - uVar2;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      param_1 = param_1 + 1;
    } while (0 < param_4);
    return;
  }
  return;
}

