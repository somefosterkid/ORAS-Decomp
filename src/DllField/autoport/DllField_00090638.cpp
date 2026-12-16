//! DllField:0x000906E0 sub_DllField_000906E0
#include "types.h"
#include "DllField/Unk_0008461C.h"
#include "DllField/Unk_0008461C_Src.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_0008461C(...);
extern "C" int sub_DllField_00084634(...);
extern "C" bool sub_DllField_000906E0(undefined4 param_1,undefined4 param_2,uint *param_3)
{
  int iVar1;
  Unk_0008461C UStack_18;
  
  iVar1 = sub_DllField_00084634(param_1, param_2);
  if (iVar1 != 0) {
    sub_DllField_0008461C(&UStack_18,(Unk_0008461C_Src *)(iVar1 + 0x30));
    *param_3 = UStack_18.m_a;
    param_3[1] = UStack_18.m_b;
    param_3[2] = UStack_18.m_c;
  }
  return iVar1 != 0;
}

