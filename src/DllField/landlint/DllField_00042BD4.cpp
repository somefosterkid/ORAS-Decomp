//! DllField:0x00042BD4 sub_DllField_00042BD4
#include "types.h"
#include "DllField/sub_DllField_000808A4.h"
#include "DllField/Unk_DllField_vtable_00109150.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllField_00042BD4(Unk_DllField_vtable_00109150 *param_1, int param_2)
{
  u32 uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1[uVar1 * 4 + 1].unk_4 + 0x14) == param_2) {
      sub_DllField_000808A4(param_1,(int *)(param_1[uVar1 * 4 + 1].unk_4 + 0x14));
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x21);
  return;
}

