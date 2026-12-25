//@flags: O2
//! 0x002ACF80 sub_main_002ACF80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_002ACF80(u8 *param_1,uint param_2)
{
  uint uStack_18[4];
  int iStack_14;
  
  sub_main_00178848(&uStack_18[0]);
  if ((int)param_2 < 0) {
    iStack_14 = iStack_14 - (((int)-param_2 >> 0x1f) + (uint)(uStack_18[0] < -param_2));
  }
  *(int *)(param_1 + 0x14) = iStack_14;
  *(uint *)(param_1 + 0x18) = param_2;
  *(int *)(param_1 + 4) = (int)param_2 >> 0x1f;
  return;
}

