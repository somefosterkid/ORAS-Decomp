//! 0x0047624C sub_main_0047624C
#include "types.h"
#include "main/Unk_main_ToggleIface.h"
#include "Unk_main_vtable_005E0EF0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_0047624C(Unk_main_vtable_005E0EF0 *param_1,s8 param_2)
{
  Unk_main_ToggleIface *self;
  
  self = param_1->m_1dc;
  if (self != (Unk_main_ToggleIface *)0x0) {
    param_1->m_346 = param_2;
    self->vf18((int)(char)(param_1->m_344 & param_1->m_346));
                    /* WARNING: Could not recover jumptable at 0x00476098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    param_1->m_1dc->vf16((int)(char)(param_1->m_344 & param_1->m_346));
    return;
  }
  return;
}

