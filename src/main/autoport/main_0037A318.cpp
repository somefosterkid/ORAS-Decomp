//! 0x0037A318 sub_main_0037A318
#include "types.h"
#include "Unk_main_vtable_005DDB28.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0037A318 sub_main_0037A318
extern "C" undefined4 sub_main_0037A318(Unk_main_vtable_005DDB28 *param_1,undefined4 param_2,undefined4 param_3, u8 *param_4,int param_5)
{
  uint uVar1;
  u8* param_4_c0;
  
  param_1->m_8 = param_5;
  param_4_c0 = param_4;
  if (!((param_5 < 0) || (*(int *)(param_4_c0 + 0x40) == 0))) {
    uVar1 = *(uint *)(*(u8 **)(*(u8 **)(*(u8 **)(param_4_c0 + 0x40) + 0x30) + 0x24) + param_5 * 4);
  } else {
    uVar1 = 0;
  }
  param_1->m_c = uVar1;
  return 1;
}

