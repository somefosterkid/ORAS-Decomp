//@flags: fpreg
//! DllUSPassage:0x000026F4 sub_DllUSPassage_000026F4
#include "types.h"
#include "DllUSPassage/Unk_sub_DllUSPassage_000026F4_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllUSPassage_000026F4(Unk_sub_DllUSPassage_000026F4_Arg0 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1->m_4;
  uVar2 = param_1->m_8;
  uVar3 = param_1->m_c;
  param_2[1] = 0;
  *param_2 = 0x3f800000;
  param_2[2] = 0;
  param_2[3] = uVar1;
  param_2[4] = 0;
  param_2[5] = 0x3f800000;
  param_2[6] = 0;
  param_2[7] = uVar2;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0x3f800000;
  param_2[0xb] = uVar3;
  return;
}

