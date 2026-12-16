//@flags: fpregO2
//! DllField:0x000DADC0 sub_DllField_000DADC0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001E48(...);
extern "C" int sub_DllField_00004310(...);
extern "C" undefined4 sub_DllField_000DADC0(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_1 = param_1 + param_2 * 0xf4;
  iVar1 = sub_DllField_00001E48(param_1 + 0x13c);
  if (((param_3 == 0) || (iVar2 = sub_DllField_00004310(param_1 + 0x13c), iVar2 == 0)) &&
     (iVar1 != 1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

