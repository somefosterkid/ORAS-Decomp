//@flags: fpreg
//! DllFieldEventScreenEffect:0x00000280 sub_DllFieldEventScreenEffect_00000280
#include "types.h"
#include "DllFieldEventScreenEffect/Unk_sub_DllFieldEventScreenEffect_00000280_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllFieldEventScreenEffect_00000280(Unk_sub_DllFieldEventScreenEffect_00000280_Arg0 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
{
  param_1->m_1c = param_2;
  param_1->m_20 = param_3;
  param_1->m_24 = param_4;
  param_1->m_28 = param_5;
  param_1->m_2c = param_6;
  return;
}

