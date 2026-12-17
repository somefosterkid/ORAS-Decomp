//! 0x004E5E14 sub_main_004E5E14
#include "types.h"
#include "main/sub_main_001027F0.h"
#include "proto/sub_main_004E5C74.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_004E5E14(u32 param_1, u32 param_2)
{
  u32 param_2_c = param_2;
  
  {
    u32 uStack_20;
    u32 uStack_1c;
    u32 uStack_18;
    u32 uStack_14;
    u32 uStack_10;
    u32 uStack_c;
    sub_main_004E5C74(param_1,&uStack_20,&uStack_1c,&uStack_18,&uStack_14,&uStack_10,&uStack_c);
    sub_main_001027F0(param_2_c,((int *)"%04d:%02d:%02d %02d:%02d:%02d"),uStack_20,uStack_1c,uStack_18,uStack_14,uStack_10,uStack_c
                     );
  }
  return;
}

