//! DllBattle:0x000C6CE0 sub_DllBattle_000C6CE0
#include "types.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattle_00050060(...);
extern "C" Unk_DllBattle_PokeParam * sub_DllBattle_00058C4C(...);
extern "C" void sub_DllBattle_000C6CE0(undefined4 param_1,Unk_DllBattle_ObjOwner *param_2,uint param_3)
{
  uint uVar1;
  Unk_DllBattle_PokeParam *m;
  uint uVar2;
  
  uVar1 = sub_DllBattle_00071668(3);
  if (uVar1 == param_3) {
    m = sub_DllBattle_00058C4C(param_2,param_3);
    uVar1 = sub_DllBattle_0007A934(m,0xd);
    uVar2 = sub_DllBattle_00050060((Unk_DllBattle_PokeParam *)m,2);
    if (uVar1 <= uVar2) {
      sub_DllBattle_00050DC0(0x36,0x800);
      return;
    }
  }
  return;
}

