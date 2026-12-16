//! DllBattle:0x000BA24C sub_DllBattle_000BA24C
#include "types.h"
#include "DllBattle/sub_DllBattle_00050988.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" void sub_DllBattle_000BA24C(u32 param_1,Unk_DllBattle_ObjOwner *param_2,int param_3)
{
  int iVar1;
  u32 uVar2;
  void *pvVar3;
  
  iVar1 = sub_DllBattle_00071668(3);
  if (iVar1 == param_3) {
    uVar2 = sub_DllBattle_00071668(4);
    pvVar3 = sub_DllBattle_00058C4C(param_2,uVar2 & 0xff);
    iVar1 = sub_DllBattle_00050988(pvVar3,3);
    if (iVar1 != 0) {
      iVar1 = sub_DllBattle_00071668(0x31);
      sub_DllBattle_0006B618(0x31,iVar1 << 1);
      return;
    }
  }
  return;
}

