//! DllField:0x0004B86C sub_DllField_0004B86C
#include "types.h"
#include "DllField/Unk_sub_DllField_0004B86C_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000310(...);
extern "C" undefined4 sub_DllField_000004A8(...);
extern "C" int sub_DllField_00000740(...);
extern "C" undefined4 sub_DllField_00000B20(...);
extern "C" undefined4 sub_DllField_00002268(...);
extern "C" bool sub_DllField_0004B86C(Unk_sub_DllField_0004B86C_Arg0 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_1->m_C;
  uVar1 = sub_DllField_000004A8(uVar3);
  uVar1 = sub_DllField_00000B20(uVar1,0);
  uVar3 = sub_DllField_000004A8(uVar3);
  uVar3 = sub_DllField_00002268(uVar3,0);
  iVar2 = sub_DllField_00000310(uVar1,0x10,0);
  if (((iVar2 != 0) || (iVar2 = sub_DllField_00000310(uVar1,0x20,0), iVar2 != 0)) ||
     (iVar2 = sub_DllField_00000740(uVar3), uVar1 = 0, iVar2 != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}

