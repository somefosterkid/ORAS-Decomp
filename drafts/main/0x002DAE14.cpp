//@flags: O2
//! 0x002DAE14 sub_main_002DAE14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002DAE14 sub_main_002DAE14
extern "C" void sub_main_002DAE14(int param_1)
{
  int k72 = 0xb000;
  int param_1_c73 = param_1;
  *(undefined4 *)(param_1_c73 + 0xaa0) = 1;
  int k46 = 0xb001;
  *(undefined4 *)(param_1_c73 + 0xad4) = 4;
  *(undefined2 *)(param_1_c73 + 0xadc) = k72;
  *(undefined1 *)(param_1_c73 + 0xade) = 7;
  *(char **)(param_1_c73 + 0xad8) = "...";
  *(undefined2 *)(param_1_c73 + 0xae8) = k46;
  { int sb0 = param_1_c73 + 0xAE0; *(undefined1 *)(sb0 + 0xA) = 4;
  *(int *)(sb0 + 0x4) = param_1_c73 + 0xa94;
  *(undefined4 *)(sb0 + 0x0) = 4; }
  return;
}

