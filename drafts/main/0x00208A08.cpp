//! 0x00208A08 sub_main_00208A08
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E7D8(Unk_main_vtable_005DAC48 *);
extern "C" bool sub_main_00208A08(undefined4 param_1,Unk_main_vtable_005DAC48 *param_2)
{
  if ((char)param_2->m_64 == '\0') {
    sub_main_0017E7D8(param_2);
  }
  return *(char *)&param_2->m_8 == '\x01';
}

