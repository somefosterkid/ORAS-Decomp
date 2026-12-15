//! DllBattle:0x000A733C sub_DllBattle_000A733C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_000655BC(int param_1,int param_2);
extern "C" uint sub_DllBattle_000A733C(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  do {
    iVar1 = sub_DllBattle_000655BC(param_1,uVar2 & 0xff);
    if (iVar1 == 6 || iVar1 == 0) {
      *(char *)(param_2 + uVar3) = (char)uVar2;
      uVar3 = uVar3 + 1 & 0xff;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x12);
  return uVar3;
}

