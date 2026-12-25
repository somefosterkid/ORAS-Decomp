//! 0x002CA3F0 sub_main_002CA3F0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(int param_1);
extern "C" undefined4 sub_main_002CA3F0(Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 uVar1;
  
  if ((*(byte *)&param_1->m_4 == 0) || (1 < *(byte *)&param_1->m_4)) {
    uVar1 = sub_main_00125918(3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

