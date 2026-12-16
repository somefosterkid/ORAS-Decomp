//! 0x002AECDC sub_main_002AECDC
#include "types.h"
#include "main/sub_main_001887F8.h"
#include "main/sub_main_0050DF4C.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" void sub_main_002AECDC(uint param_1)
{
  if (param_1 != 0) {
    sub_main_001887F8((Unk_main_vtable_005DAE24 *)((ulonglong)param_1 * 1000000),
                      (int)((ulonglong)param_1 * 1000000 >> 0x20));
    return;
  }
  sub_main_0050DF4C();
  return;
}

