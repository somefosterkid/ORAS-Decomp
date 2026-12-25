//! 0x002BDE90 sub_main_002BDE90
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_002BDE90(u8 *param_1,undefined4 param_2)
{
  *(char *)(param_1 + 4) = (char)param_2;
  armintr_svc40();
  *(u8 * *)(param_1 + 0x158) = param_1;
  *(undefined4 *)(param_1 + 0x15c) = param_2;
  return;
}

