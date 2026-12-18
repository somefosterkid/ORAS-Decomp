//@flags: O2
//! DllBattle:0x000657BC sub_DllBattle_000657BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllBattle_000003A8(int, int, int);
extern "C" int sub_DllBattle_000003E0(int, int);
extern u8 data_001092B0[];
extern "C" u32 sub_DllBattle_000657BC(u32 param_1)
{
  int iVar1;
  u32 uVar2;
  
  uVar2 = 0;
  switch(param_1) {
  case 1:
  case 3:
  case 4:
  case 5:
    uVar2 = 1;
    break;
  case 2:
    iVar1 = sub_DllBattle_000003E0(*(u32 *)(data_001092B0 + 0x54),3);
    { u32 t = iVar1 + 2; uVar2 = (t << 3) & 0x1f8U | 2; }
    break;
  default:
    sub_DllBattle_000003A8(0, 0, 0);
    break;
  }
  return uVar2;
}

