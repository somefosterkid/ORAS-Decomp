//! DllBattle:0x000C1D50 sub_DllBattle_000C1D50
#include "types.h"
#include "DllBattle/sub_DllBattle_0004FD94.h"
#include "DllBattle/sub_DllBattle_0004FE34.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_0004FE34.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes




extern "C" void sub_DllBattle_000C1D50(u32 param_1,Unk_0004FE34 *param_2,int param_3)
{
  u8 uVar1;
  int iVar2;
  u32 uVar3;
  u8 value;
  
  iVar2 = sub_DllBattle_00071668(2);
  if (iVar2 == param_3) {
    uVar3 = sub_DllBattle_0004FD94(param_2);
    uVar1 = sub_DllBattle_00071668(0x16);
    value = 0;
    switch(uVar3) {
    case 1:
    case 6:
      uVar1 = 9;
      value = 1;
      break;
    case 2:
    case 5:
      uVar1 = 10;
      value = 4;
      break;
    case 4:
      uVar1 = 5;
      value = 3;
      break;
    case 3:
      uVar1 = 0xe;
      value = 2;
      break;
    }
    sub_DllBattle_0006B618(0x16,uVar1);
    sub_DllBattle_0004FE34(param_2,value);
    return;
  }
  return;
}

