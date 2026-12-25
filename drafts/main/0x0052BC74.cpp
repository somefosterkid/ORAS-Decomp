//! 0x0052BC74 sub_main_0052BC74
#include "types.h"
#include "Unk_main_vtable_005D5A48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0052BC74(Unk_main_vtable_005D5A48 *param_1,uint *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  
  if ((param_1->m_18 == (void *)0x0) ||
     (uVar2 = *(uint *)(*(int *)param_1->m_14 + 0x34),
     param_2[1] <= uVar2 &&
     (uint)(*(uint *)(*(int *)param_1->m_14 + 0x30) <= *param_2) <= param_2[1] - uVar2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

