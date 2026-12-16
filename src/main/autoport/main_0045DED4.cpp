//@flags: fpregO2
//! 0x0045E0D8 sub_main_0045E0D8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00120E24(int param_1,uint param_2);
extern "C" bool sub_main_0045E0D8(int param_1,undefined1 *param_2)
{
  int iVar1;
  
  iVar1 = sub_main_00120E24(param_1,3);
  if (iVar1 != 0) {
    *param_2 = *(undefined1 *)(param_1 + 0x18);
  }
  return iVar1 != 0;
}

