//! 0x0046A668 sub_main_0046A668
#include "types.h"
#include "main/Unk_main_vtable_005E0E38.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" bool sub_main_0046A668(Unk_main_vtable_005E0E38 *param_1, u32 in_r1)
{
  

  
  return (param_1->m_source->Get(in_r1)) == *(u16 *)(param_1->unk_10A8 + 0x10);
}

