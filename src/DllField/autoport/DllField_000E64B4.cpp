//@flags: O2
//! DllField:0x000E655C sub_DllField_000E655C
#include "types.h"
#include "DllField/Unk_sub_DllField_000E655C_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000BE0(...);
extern "C" void sub_DllField_000E655C(Unk_sub_DllField_000E655C_Arg0 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = sub_DllField_00000BE0(param_1->m_c);
  uVar2 = *(undefined4 *)(iVar1 + 0x20);
  uVar3 = *(undefined4 *)(iVar1 + 0x24);
  param_2[2] = *(undefined4 *)(iVar1 + 0x28);
  *param_2 = uVar2;
  param_2[1] = uVar3;
  return;
}

