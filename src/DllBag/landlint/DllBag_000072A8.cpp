//! DllBag:0x000072A8 sub_DllBag_000072A8
#include "types.h"
#include "DllBag/sub_DllBag_00000580.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_DllBag_000072A8(Unk_DllBag_vtable_00015C68 *param_1, int param_2, int param_3, int param_4)
{
  sub_DllBag_00000580(param_1->m_8.m_0->m_30,param_1->m_8.m_34,param_3,param_4);
  return;
}

