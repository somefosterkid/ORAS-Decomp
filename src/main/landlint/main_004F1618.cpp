//! 0x004F1618 sub_main_004F1618
#include "types.h"
#include "proto/_ZN24Unk_main_vtable_005D6018dlEPv.h"
#include "Unk_main_vtable_005E0514.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 *sub_main_00442B70(Unk_main_vtable_005E0514 *);
extern "C" void sub_main_004F1618(Unk_main_vtable_005E0514 *param_1, u32 param_2, u32 param_3, u32 param_4)
{
  u32 *puVar1;
  
  puVar1 = sub_main_00442B70(param_1);
  _ZN24Unk_main_vtable_005D6018dlEPv(puVar1 + -1);
  return;
}

