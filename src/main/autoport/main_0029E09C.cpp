//! 0x0029E288 sub_main_0029E288
#include "types.h"
#include "main/Unk_sub_main_0029E288_Arg0.h"
#include "main/Unk_sub_main_0029E288_Arg1.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0029E288(Unk_sub_main_0029E288_Arg0 *param_1, Unk_sub_main_0029E288_Arg1 *param_2)
{
  undefined4 uVar1;
  
  uVar1 = param_2->m_C;
  param_1->m_8 = param_2->m_8;
  param_1->m_C = uVar1;
  uVar1 = param_2->m_14;
  param_1->m_10 = param_2->m_10;
  param_1->m_14 = uVar1;
  return;
}

