//! 0x0044F184 sub_main_0044F184
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0044ED5C(float, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *);
extern "C" void sub_main_0044F184(Unk_main_vtable_005DF63C *param_1, float in_s0)
{
  uint uVar1;

  uVar1 = 0;
  do {
    sub_main_0044ED5C(in_s0,(Unk_main_vtable_005DF63C *)(uVar1 & 0xff),param_1);
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 10);
  return;
}

