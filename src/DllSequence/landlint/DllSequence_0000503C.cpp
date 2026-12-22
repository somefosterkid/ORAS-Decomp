//! DllSequence:0x0000503C sub_DllSequence_0000503C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000179F8.h"
#include "DllSequence/Unk_DllSequence_vtable_000179F8_14.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllSequence_0000503C(Unk_DllSequence_vtable_000179F8 *param_1) {
  u32 uVar1;
  Unk_DllSequence_vtable_000179F8_14 *iVar2;
  
  iVar2 = param_1->m_14;
  uVar1 = param_1->m_2c;
  iVar2->m_182c = uVar1;
  iVar2->m_1830 = 0;
  return uVar1;
}

