//@flags: O2
//! DllSangoZukan:0x0000B038 _ZN33Unk_DllSangoZukan_vtable_00030C80D1Ev
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void * sub_DllSangoZukan_000006B0(void);
Unk_DllSangoZukan_vtable_00030C80::~Unk_DllSangoZukan_vtable_00030C80()
{
  void *ptr;
  
  if (this->m_18 != (void *)0x0) {
    ptr = (void *)sub_DllSangoZukan_000006B0();
    operator delete(ptr);
    this->m_18 = (void *)0x0;
  }
  return;
}

