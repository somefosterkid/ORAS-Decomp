//! DllBattle:0x000D22F8 sub_DllBattle_000D22F8
#include "types.h"
#include "DllBattle/SmallOwned.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllBattle_000D22F8(Unk_DllBattle_vtable_000E5474 *param_1)
{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  
  bVar2 = param_1->vf38();
  bVar1 = 0;
  if (bVar2) {
    bVar1 = param_1->m_4e;
  }
  if ((bVar2 && bVar1 != 0) && (param_1->m_192 != 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

