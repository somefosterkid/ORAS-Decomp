//! 0x0016BA58 sub_main_0016BA58
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_0016BA58(undefined2 *param_1,undefined2 *param_2)

{
  sub_main_00300CDC(*(undefined4 *)(param_2 + 2),*(undefined4 *)(param_1 + 2),0x68);
  *param_2 = *param_1;
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 4);
  return;
}

