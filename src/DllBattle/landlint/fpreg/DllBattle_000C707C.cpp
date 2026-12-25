//@flags: fpreg
//! DllBattle:0x000C707C sub_DllBattle_000C707C
#include "types.h"
#include "proto/sub_DllBattle_0004FB5C.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "proto/sub_DllBattle_00050AB4.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00075DB4.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes







extern "C" void sub_DllBattle_000C707C(u32 param_1, Unk_DllBattle_ObjOwner *param_2, u32 param_3)
{
  bool bVar1;
  u32 uVar2;
  Unk_DllBattle_PokeParam *pvVar3;
  int iVar4;
  u32 uVar5;
  u8 abStack_20 [12];
  
  uVar2 = sub_DllBattle_00071668(2);
  bVar1 = sub_DllBattle_000504E4(uVar2 & 0xff,param_3);
  if (!bVar1) {
    uVar2 = sub_DllBattle_00050AB4(param_2,param_3);
    uVar2 = sub_DllBattle_0004FB5C(param_2,uVar2 | 0x100,abStack_20);
    uVar5 = 0;
    while (uVar5 < uVar2) {
        pvVar3 = sub_DllBattle_00058C4C(param_2,(u32)abStack_20[uVar5]);
        iVar4 = sub_DllBattle_00075DB4(pvVar3,8);
        if (iVar4 != 0) {
          sub_DllBattle_0006B618(0x42,1);
        }
        uVar5 = uVar5 + 1 & 0xff;
    }
  }
  return;
}

