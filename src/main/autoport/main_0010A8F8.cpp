//@flags: fpregO2
//! 0x0010AA58 sub_main_0010AA58
#include "types.h"
#include "proto/sub_main_0013015C.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0010AA58(int *param_1,uint param_2)
{
  if (param_2 < (uint)param_1[1]) {
    sub_main_0013015C(*(undefined4 *)(*(u8 **)param_1 + param_2 * 0x1c));
    param_1[4] = param_2;
  }
  return;
}

