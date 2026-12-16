//! 0x004ACB34 sub_main_004ACB34
#include "types.h"
#include "main/sub_main_0018E458.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 * sub_main_004ACB34(Unk_main_vtable_005DA894 *param_1)
{
  u32 *puVar1;
  
  puVar1 = sub_main_0018E458(param_1,(Unk_main_vtable_005D66D0 *)((int *)""));
  return puVar1;
}

