//! DllBattle:0x000BF7F0 sub_DllBattle_000BF7F0
#include "types.h"
#include "proto/sub_DllBattle_000BF9B0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000BF7F0(undefined4 param_1,Unk_DllBattle_PokeParam *param_2,int param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = sub_DllBattle_00071668(3);
  if (iVar1 == param_3) {
    uVar2 = sub_DllBattle_00071668(5);
    for (uVar4 = 0; uVar4 < uVar2; uVar4 = uVar4 + 1) {
        uVar3 = sub_DllBattle_00071668(uVar4 + 6 & 0xff);
        sub_DllBattle_000BF9B0(param_2,param_3,uVar3 & 0xff);
    }
  }
  return;
}

