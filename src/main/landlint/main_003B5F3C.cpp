//! 0x003B5F3C sub_main_003B5F3C
#include "types.h"
#include "main/sub_main_00169100.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_main_003B5F3C(Unk_main_vtable_005DF560 *param_1)
{
  u64 uVar1;
  
  uVar1 = sub_main_00169100(param_1,3);
  return (int)uVar1 != 0;
}

