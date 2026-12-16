//! DllHologramMail:0x00005650 sub_DllHologramMail_00005650
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F04C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllHologramMail_00005650(Unk_DllHologramMail_vtable_0000F04C *param_1)
{
  if (param_1->m_unkC8 != (int *)0x0) {
    (**(code **)(*(int *)param_1->m_unkC8 + 4))((int *)param_1->m_unkC8);
    param_1->m_unkC8 = (void *)0x0;
  }
  param_1->m_unk88 = (void *)0x0;
  return;
}

