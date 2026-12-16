//! 0x0041995C sub_main_0041995C
#include "types.h"
#include "Unk_main_vtable_005DF938.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_0041995C(Unk_main_vtable_005DF938 *param_1,undefined4 *param_2,undefined4 *param_3)
{
  bool bVar1;
  
  bVar1 = param_1->m_b8 != 0;
  if (bVar1) {
    *param_2 = *(undefined4 *)(param_1->unk_a0 + 8);
    *param_3 = param_1->m_ac;
  }
  return bVar1;
}

