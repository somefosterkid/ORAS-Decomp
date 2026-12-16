//! DllGts:0x00018908 sub_DllGts_00018908
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000209A4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000004D4(...);
extern "C" int sub_DllGts_00000E0C(...);
extern "C" void sub_DllGts_00018908(Unk_DllGts_vtable_000209A4 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  
  uVar1 = sub_DllGts_000004D4();
  sub_DllGts_00000E0C(uVar1,param_2);
  return;
}

