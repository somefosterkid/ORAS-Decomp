//! 0x0011CA10 sub_main_0011CA10
#include "types.h"
#include "main/sub_main_0012894C.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005E001C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_0011CA10(Unk_main_vtable_005DD6AC *param_1, Unk_main_vtable_005E001C *param_2)
{
  u32 auStack_10 [3];
  
  sub_main_0012894C(param_1,param_2,auStack_10);
  return auStack_10[0];
}

