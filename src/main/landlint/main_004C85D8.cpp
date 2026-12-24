//! 0x004C85D8 sub_main_004C85D8
#include "types.h"
#include "Unk_main_vtable_005DD8EC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_004C85D8(Unk_main_vtable_005DD8EC *param_1) {
  u32 uVar1;
  
    int *pa = (int *)(param_1->m_24);
    int *pb = (int *)(param_1->m_28);
    if ((*pa == 0) || (*pa != *pb)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

