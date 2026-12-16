//! DllBattle:0x000C5674 sub_DllBattle_000C5674
#include "types.h"
#include "proto/sub_DllBattle_0004EF40.h"
#include "proto/sub_DllBattle_0004FE60.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" void sub_DllBattle_000C5674(u32 param_1, Unk_DllBattle_PokeParam *param_2)
{
  u8 uVar1;
  u16 sVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = sub_DllBattle_00071668(0x16);
  if (iVar3 == 0xb) {
    uVar1 = sub_DllBattle_00071668(3);
    iVar3 = sub_DllBattle_0004FE60(param_2,uVar1);
    if ((iVar3 == 0) && (iVar3 = sub_DllBattle_0004EF40(param_2,uVar1), iVar3 == 0)) {
      sub_DllBattle_00050DC0(0x32,0x1800);
    }
  }
  sVar2 = sub_DllBattle_00071668(0x12);
  bVar4 = sVar2 == 0x59 || sVar2 == 0xde;
  if (sVar2 != 0x59 && sVar2 != 0xde) {
    bVar4 = sVar2 == 0x20b;
  }
  if (bVar4) {
    uVar1 = sub_DllBattle_00071668(4);
    iVar3 = sub_DllBattle_0004FE60(param_2,uVar1);
    if ((iVar3 == 0) && (iVar3 = sub_DllBattle_0004EF40(param_2,uVar1), iVar3 == 0)) {
      sub_DllBattle_00050DC0(0x32,0x800);
      return;
    }
  }
  return;
}

