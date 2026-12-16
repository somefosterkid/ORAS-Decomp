//@flags: fpreg
//! DllField:0x0005D340 sub_DllField_0005D340
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0005D340_Arg1.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00003138(...);
extern "C" int sub_DllField_00003140(...);
extern "C" undefined4 sub_DllField_0005D340(undefined4 param_1, Unk_sub_DllField_0005D340_Arg1 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_2->m_4 & 0xffff;
  uVar2 = param_2->m_8 & 0xffff;
  iVar1 = sub_DllField_00001048();
  iVar1 = **(int **)(*(int *)(iVar1 + 0xc) + 0x1c) + 0x1beb4;
  sub_DllField_00003138(iVar1,uVar2,uVar3);
  sub_DllField_00003140(iVar1,uVar2,uVar3);
  return 0;
}

