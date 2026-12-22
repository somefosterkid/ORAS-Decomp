//! 0x004696A0 sub_main_004696A0
#include "types.h"
#include "proto/sub_main_0046933C.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004696A0(s32 param_1, s32 param_2, s32 param_3, Unk_main_vtable_005DE89C *param_4, u32 param_5)
{
  sub_main_0046933C(param_1,param_2,param_3,(int *)param_4,param_5,0x10,0x11,0x12,0xf);
  return;
}

