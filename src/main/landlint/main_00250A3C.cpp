//! 0x00250A3C sub_main_00250A3C
#include "types.h"
#include "proto/_ZN12Unk_main_Buf5WriteEPKvj.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_00250A3C(Unk_main_vtable_005D66D0 *param_1, Unk_main_vtable_005DA7C0 *param_2)
{
  _ZN12Unk_main_Buf5WriteEPKvj(param_1,&param_2->m_4,4);
  _ZN12Unk_main_Buf5WriteEPKvj(param_1,param_2->unk_8,4);
  return;
}

