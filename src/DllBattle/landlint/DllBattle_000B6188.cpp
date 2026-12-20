//! DllBattle:0x000B6188 sub_DllBattle_000B6188
#include "types.h"
#include "gdata/DllBattle.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllBattle_00051108(void);
extern "C" bool sub_DllBattle_000B6188(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(data_00011C34 + param_1 * 0x110 + param_2 * 0x10);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    sub_DllBattle_00051108();
    *piVar2 = 0;
    piVar2[1] = piVar2[1] & 0xfffffff8;
    piVar2[3] = 0;
  }
  return iVar1 != 0;
}

