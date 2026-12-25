//@flags: O2
//! 0x00147120 sub_main_00147120
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_00147120(int *param_1,uint param_2)
{
  uint uStack_18;
  int iStack_14;
  
  if (param_2 != 0xffffffff) {
    sub_main_00178848(&uStack_18);
    if ((int)param_2 < 0) {
      iStack_14 = iStack_14 - (((int)-param_2 >> 0x1f) + (uint)(uStack_18 < -param_2));
    }
    else {
      iStack_14 = iStack_14 + ((int)param_2 >> 0x1f) + (uint)(u32)(((u64)(u32)(uStack_18) + (u32)(param_2)) >> 32);
    }
    *param_1 = uStack_18 + param_2;
    param_1[1] = iStack_14;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

