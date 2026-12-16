//! 0x00375A50 sub_main_00375A50
#include "types.h"
#include "main/Unk_sub_main_00375A50_Arg3.h"
#include "Unk_main_vtable_005DDA50.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00375A50 sub_main_00375A50
extern "C" undefined4 sub_main_00375A50(Unk_main_vtable_005DDA50 *param_1, undefined4 param_2, undefined4 param_3, Unk_sub_main_00375A50_Arg3 *param_4, int param_5)
{
  param_1->m_8 = param_5;
  
  uint uVar1;
  if (!((param_5 < 0) || (param_4->m_40 == 0))) {
    uVar1 = *(uint *)(param_4->m_40->m_30->m_18 + param_5 * 4);
  } else {
    uVar1 = 0;
  }
  uint uVar1_t76 = uVar1;
  param_1->m_c = uVar1_t76;
  return 1;
}

