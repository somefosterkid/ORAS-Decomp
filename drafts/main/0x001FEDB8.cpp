//@flags: O2
//! 0x001FEDB8 sub_main_001FEDB8
#include "types.h"
#include "Unk_main_vtable_005D4C40.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001FEDB8(s32 unused, Unk_main_vtable_005D4C40 *param_1)
{
  if (param_1->field_4 != 0) {
    param_1->vf12(param_1->m_block, 0x60, param_1->field_4, 2, 0x14);
    return;
  }
  return;
}

