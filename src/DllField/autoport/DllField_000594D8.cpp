//@flags: O2
//! DllField:0x000594D8 sub_DllField_000594D8
#include "types.h"
#include "proto/sub_DllField_00002BE8.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_000594D8_Arg1.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00002F58(...);
//! DllField:0x000594D8 sub_DllField_000594D8
extern "C" undefined4 sub_DllField_000594D8(undefined4 param_1, Unk_sub_DllField_000594D8_Arg1 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = param_2->m_4;
  uVar4 = param_2->m_8;
  iVar1 = sub_DllField_00001048();
  uVar2 = sub_DllField_00002F58(uVar4 & 0xffff);
  undefined4 a_97 = uVar2;
  sub_DllField_00002BE8(**(Unk_DllField_MsgFont_00054308 ***)(iVar1 + 0x1c),uVar3,a_97);
  return 0;
}

