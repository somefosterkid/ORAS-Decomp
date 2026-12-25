//! 0x001E71C8 sub_main_001E71C8
#include "types.h"
#include "Unk_main_vtable_005DD974.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _ZdlPv(...);
extern "C" uint sub_main_001E71C8(uint param_1)
{
  uint uVar1;
  Unk_main_vtable_005DDA20 *ua_r4;
  uint *ua_r5;
  
  *ua_r5 = param_1;
  uVar1 = _ZdlPv(ua_r4);
  return uVar1;
}

