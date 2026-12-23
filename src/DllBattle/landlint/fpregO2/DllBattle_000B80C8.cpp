//@flags: fpregO2
//! DllBattle:0x000B80C8 sub_DllBattle_000B80C8
#include "types.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




//! DllBattle:0x000B80C8 sub_DllBattle_000B80C8
extern "C" const u8 data_DllBattle_000DCDF7[];
extern "C" void sub_DllBattle_000B80C8(u32 param_1, Unk_DllBattle_ObjOwner *param_2, int param_3)
{
  int iVar1;
  u32 uVar2;
  Unk_DllBattle_PokeParam *pUVar3;
  u32 uVar4;
  
  iVar1 = sub_DllBattle_00071668(3);
  if (iVar1 != param_3) {
    return;
  }
  uVar2 = sub_DllBattle_00071668(4);
  pUVar3 = sub_DllBattle_00058C4C(param_2,uVar2 & 0xff);
  iVar1 = 0;
  uVar2 = 0;
  do {
    uVar4 = sub_DllBattle_0007A934(pUVar3,data_DllBattle_000DCDF7[uVar2]);
    if (6 < (int)uVar4) {
      iVar1 = uVar4 + iVar1 + -6;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 7);
  int k53 = 0x3c;
  uVar2 = iVar1 * 0x14 + k53;
  if (200 < uVar2) {
    uVar2 = 200;
  }
  sub_DllBattle_0006B618(0x31,uVar2);
  return;
}

