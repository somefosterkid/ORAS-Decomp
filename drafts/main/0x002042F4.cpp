//! 0x002042F4 sub_main_002042F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00162530(...);
extern "C" undefined4 * sub_main_0026CF40(...);
extern "C" undefined4 sub_main_00290F60(...);
extern "C" void sub_main_002042F4(u8 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  undefined1 auStack_88 [124];
  
  sub_main_00162530(auStack_88,0);
  sub_main_00290F60(*(undefined4 *)(*(int *)(param_1 + 8) + 0x40),auStack_88,param_2_c);
  sub_main_0026CF40(auStack_88);
  return;
}

