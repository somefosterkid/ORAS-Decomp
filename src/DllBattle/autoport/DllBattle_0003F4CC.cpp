//@flags: O2
//! DllBattle:0x0003E994 sub_DllBattle_0003E994
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0003E994_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllBattle_0003E994(Unk_sub_DllBattle_0003E994_Arg0 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = *param_2;
  uVar3 = param_2[1];
  iVar1 = param_1->m_2b0;
  *(undefined4 *)(iVar1 + 0x1ec) = param_2[2];
  *(undefined4 *)(iVar1 + 0x1e4) = uVar2;
  *(undefined4 *)(iVar1 + 0x1e8) = uVar3;
  return;
}

