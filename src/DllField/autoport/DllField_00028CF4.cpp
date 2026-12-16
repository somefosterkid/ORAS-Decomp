//@flags: O2
//! DllField:0x00028D44 sub_DllField_00028D44
#include "types.h"
#include "DllField/Unk_sub_DllField_00028D44_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000018D0(...);
extern "C" void sub_DllField_00028D44(Unk_sub_DllField_00028D44_Arg0 *param_1, undefined4 param_2)
{
  sub_DllField_000018D0(param_1, param_2);
  param_1->m_3c = param_2;
  return;
}

