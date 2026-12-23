//! 0x003B68C0 sub_main_003B68C0
#include "types.h"
#include "main/Unk_main_struct_003B68C0.h"
#include "main/Unk_main_struct_003B68C0_0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" Unk_main_struct_003B68C0 *sub_main_003B68C0(Unk_main_struct_003B68C0 *param_1) {
  Unk_main_struct_003B68C0_0 *piVar1;
  u32 uVar2;
  
  uVar2 = 0;
  do {
    piVar1 = param_1[uVar2].m_0;
    if (piVar1 != 0) {
      piVar1->vf2();
      param_1[uVar2].m_0 = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  return param_1;
}

