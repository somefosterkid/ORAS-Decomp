//! DllField:0x000DA5AC sub_DllField_000DA5AC
#include "types.h"
#include "DllField/Unk_sub_DllField_000DA5AC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00005A78(...);
extern "C" int sub_DllField_00005A80(...);
extern "C" void sub_DllField_000DA5AC(Unk_sub_DllField_000DA5AC_Arg0 *param_1, undefined4 param_2)
{
  undefined4 uVar1;
  
  if (param_1->m_b8 != 0) {
    uVar1 = sub_DllField_00005A78();
    sub_DllField_00005A80(param_2,uVar1);
    return;
  }
  return;
}

