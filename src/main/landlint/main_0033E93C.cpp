//! 0x0033E93C sub_main_0033E93C
#include "types.h"
#include "Unk_main_vtable_005DCD38.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_0033E93C(Unk_main_vtable_005DCD38 *param_1,int param_2)
{
  Unk_main_vtable_005DCD38_Poly *self;
  
  self = param_1->m_7c;
  if ((self != (Unk_main_vtable_005DCD38_Poly *)0x0) && (param_2 == 0x23)) {
    self->vf1();
    return 0;
  }
  return 1;
}

