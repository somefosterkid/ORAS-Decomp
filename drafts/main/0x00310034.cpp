//! 0x00310034 sub_main_00310034
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00310034(int *param_1, undefined4 param_2, u8 *param_3, float in_s0, float in_s1)
{
  bool bVar1;


  { u8 *sb0 = param_3 + 0x10; bVar1 = false;
  if (*(float *)(sb0 + 0x0) == in_s1) {
    bVar1 = *(float *)(sb0 + 0x4) == in_s0;
  } }
  if (!bVar1) {
    { u8 *sb0 = param_3 + 0x10; *(float *)(sb0 + 0x0) = in_s1;
    *(float *)(sb0 + 0x4) = in_s0; }
    *(undefined1 *)(*param_1 + 0x24) = 1;
  }
  return;
}

