//! DllBag:0x00011D98 _ZN26Unk_DllBag_vtable_00015C68D1Ev
#include "types.h"
#include "proto/sub_DllBag_000009B8.h"
#include "DllBag/sub_DllBag_000009C0.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


Unk_DllBag_vtable_00015C68::~Unk_DllBag_vtable_00015C68()
{
  
  sub_DllBag_000009B8(this->m_8.m_0->m_30);
  return;
}

