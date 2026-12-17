//! DllHologramMail:0x000034E8 sub_DllHologramMail_000034E8
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_00000218.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllHologramMail/HologramMailTask.h"

static void sub_DllHologramMail_000034E8_body(Unk_DllHologramMail_vtable_0000EE4C *param_1, s32 k0) {
  sub_DllHologramMail_00000210(param_1->m_5c,0,0x5a,k0);
  param_1->m_a9 = 0;
  sub_DllHologramMail_00000218(param_1->m_ac,k0);
  param_1->m_a8 = k0;
  param_1->m_a4 = 0;
  return;
}

extern "C" void sub_DllHologramMail_000034E8(Unk_DllHologramMail_vtable_0000EE4C *param_1) {
    sub_DllHologramMail_000034E8_body(param_1, 1);
}

