//@flags: O2
//! DllBattle:0x0000B664 sub_DllBattle_0000B664
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllBattle/sub_DllBattle_000003A8.h"
extern "C" void sub_DllBattle_00076970(int param_1,int param_2,u32 param_3);
extern "C" u32 sub_DllBattle_0000B664(u32 *param_1, u32 param_2, u32 *param_3)
{
  u32 uVar1;
  int iVar2;
  
  uVar1 = *param_3 & 0xff;
  iVar2 = param_1[2];
  if (4 <= uVar1) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  sub_DllBattle_00076970(*param_1,iVar2 + uVar1 * 0x1c + 4,uVar1);
  return 1;
}

