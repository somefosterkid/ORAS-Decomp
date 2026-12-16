//! DllSangoZukan:0x00009D48 sub_DllSangoZukan_00009D48
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B8C.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllSangoZukan:0x00009D48 sub_DllSangoZukan_00009D48
extern "C" undefined4 sub_DllSangoZukan_00009D48(Unk_DllSangoZukan_vtable_00030B8C *param_1)
{
  uint uVar1;
  
  uVar1 = param_1->m_4 + 1;
  param_1->m_4 = uVar1 + (char)(uVar1 / 0xc) * -0xc;
  return 0;
}

