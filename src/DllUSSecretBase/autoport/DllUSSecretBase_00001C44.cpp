//@flags: O2
//! DllUSSecretBase:0x00001C44 sub_DllUSSecretBase_00001C44
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00001C44_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllUSSecretBase_00001C44(Unk_sub_DllUSSecretBase_00001C44_Arg0 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  param_1->m_2c = param_2[2];
  param_1->m_24 = uVar1;
  param_1->m_28 = uVar2;
  return;
}

