//! 0x004AB01C sub_main_004AB01C
#include "types.h"
#include "Unk_main_vtable_005D59AC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_004AAF1C(...);
extern "C" void sub_main_004AB01C(Unk_main_vtable_005D59AC *param_1)
{
  undefined1 auStack_108 [256];
  
  sub_main_004AAF1C(param_1,auStack_108);
  return;
}

