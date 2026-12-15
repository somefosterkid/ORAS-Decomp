//! DllBattle:0x000D20CC sub_DllBattle_000D20CC
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllBattle_000D20CC(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = param_1 + 0x100;
  uVar2 = (uint)*(ushort *)(param_1 + 0x11c);
  bVar3 = uVar2 != param_2;
  if (bVar3) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x12a);
  }
  if (bVar3 && uVar2 != param_2) {
    bVar3 = *(ushort *)(param_1 + 0x138) != param_2;
    if (bVar3) {
      uVar1 = (uint)*(ushort *)(param_1 + 0x146);
    }
    if (bVar3 && uVar1 != param_2) {
      return 0;
    }
  }
  return 1;
}

