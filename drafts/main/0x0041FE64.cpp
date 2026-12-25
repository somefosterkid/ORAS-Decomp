//! 0x0041FE64 sub_main_0041FE64
#include "types.h"
#include "Unk_main_vtable_005DFABC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(Unk_main_vtable_005DFABC *);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern int data_0062F7E0;
extern "C" void sub_main_0041FE64(Unk_main_vtable_005DFABC *param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4)
{
  Unk_main_vtable_005DFABC *param_1_c = param_1;
  if (data_0062F7E0 == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  data_0062F7E0 = 0;
  _ZdlPv(param_1_c);
  return;
}

