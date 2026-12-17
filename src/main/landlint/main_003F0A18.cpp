//! 0x003F0A18 sub_main_003F0A18
#include "types.h"
#include "main/sub_main_001484D4.h"
#include "main/sub_main_002DC010.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_003F0A18(u32 *param_1, u32 *param_2, void * param_3)
{
  u32 uStack_28[3];
  u32 uStack_1c[3];
  
  sub_main_002DC010(uStack_28,param_3,param_2);
  sub_main_001484D4(uStack_28, uStack_28);
  sub_main_002DC010(uStack_1c,param_2,uStack_28);
  *param_1 = uStack_28[0];
  param_1[1] = uStack_1c[0];
  param_1[2] = *param_2;
  param_1[3] = uStack_28[1];
  param_1[4] = uStack_1c[1];
  param_1[5] = param_2[1];
  param_1[6] = uStack_28[2];
  param_1[7] = uStack_1c[2];
  param_1[8] = param_2[2];
  return;
}

