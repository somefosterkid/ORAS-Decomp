//! DllField:0x000C61CC sub_DllField_000C61CC
#include "types.h"
#include "DllField/Unk_DllField_struct_00073794_A1.h"
#include "DllField/Unk_sub_DllField_000C61CC_Arg3.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000056A8(...);
extern "C" void sub_DllField_000C61CC(u8 *param_1, Unk_DllField_struct_00073794_A1 *param_2, undefined4 *param_3, Unk_sub_DllField_000C61CC_Arg3 *param_4, undefined4 param_5)
{
  sub_DllField_000056A8
            (**(undefined4 **)(param_1 + 4),*param_3,param_4->m_10,
             param_2->m_8,param_2->m_c,0,param_5);
  return;
}

