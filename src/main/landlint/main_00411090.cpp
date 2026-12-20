//! 0x00411090 sub_main_00411090
#include "types.h"
#include "main/sub_main_00410C78.h"
#include "main/sub_main_0056B2CC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_00411090(u8 *param_1)
{
  u32 *puVar1;
  u8 auStack_10 [8];
  
  u8 *p = param_1 + 8;
  puVar1 = (u32 *)sub_main_00410C78(auStack_10);
  sub_main_0056B2CC(p,0,*puVar1,puVar1[1]);
  return;
}

