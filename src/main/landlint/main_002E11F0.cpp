//! 0x002E11F0 sub_main_002E11F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_002E11F0(u32 *param_1,u32 *param_2,int param_3,int *param_4)
{
  u32 *param_2_c = param_2;
  int iVar1;
  u32 auStack_28[4];
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      auStack_28[0] = *param_2_c ^ *param_1;
      auStack_28[1] = param_2_c[1] ^ param_1[1];
      auStack_28[2] = param_2_c[2] ^ param_1[2];
      auStack_28[3] = param_2_c[3] ^ param_1[3];
      (**(code **)(*(u8 **)param_4 + 0x14))(param_4,param_1,auStack_28);
      iVar1 = iVar1 + 1;
      param_2_c = param_2_c + 4;
    } while (iVar1 < param_3);
  }
  return;
}

