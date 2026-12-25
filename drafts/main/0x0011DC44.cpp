//! 0x0011DC44 sub_main_0011DC44
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FF288(...);
extern int data_0066EC58;
extern int data_0066EE4C;
extern "C" void sub_main_0011DC44(undefined4 param_1,Unk_main_vtable_005D66D0 *param_2,uint param_3)
{
  if (param_3 < 8) {
    *(undefined4 *)((u8 *)&data_0066EC58 + param_3 * 4) = param_1;
    sub_main_002FF288((u8 *)&data_0066EE4C + param_3 * 0x40, param_2);
    return;
  }
  return;
}

