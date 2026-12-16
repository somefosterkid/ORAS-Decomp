//! DllEshop:0x00002214 sub_DllEshop_00002214
#include "types.h"
#include "DllEshop/Unk_sub_DllEshop_00002214_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_00000478(...);
extern "C" int sub_DllEshop_00000480(...);
extern "C" int sub_DllEshop_00000488(...);
extern "C" int sub_DllEshop_00000490(...);
extern "C" int sub_DllEshop_00000498(...);
extern "C" void sub_DllEshop_00002214(Unk_sub_DllEshop_00002214_Arg0 *param_1)
{
  sub_DllEshop_00000478(param_1->m_5C,param_1->m_58,0);
  sub_DllEshop_00000478(param_1->m_5C,param_1->m_58,1);
  sub_DllEshop_00000480(param_1->m_5C,0);
  if (param_1->m_84 != 0) {
    sub_DllEshop_00000488(param_1->m_84,0);
  }
  if (param_1->m_88 != 0) {
    sub_DllEshop_00000490();
  }
  if (param_1->m_94 != 0) {
    sub_DllEshop_00000498();
  }
  param_1->m_7C = 1;
  return;
}

