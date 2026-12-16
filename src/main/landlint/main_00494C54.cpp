//! 0x00494C54 sub_main_00494C54
#include "types.h"
#include "main/sub_main_0049F564.h"
#include "main/Unk_sub_main_00494C54_Arg0.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_main_0011F074.h"

extern "C" void sub_main_00494C54(Unk_sub_main_00494C54_Arg0 *param_1, u32 param_2, u32 param_3, u32 param_4) {
  Unk_main_vtable_005E1930 *pUVar1;
  int iVar2;
  
  pUVar1 = data_0062F818;
  if (data_0062F818 != (Unk_main_vtable_005E1930 *)0x0) {
    param_1->m_1c = 1;
    iVar2 = sub_main_0049F564(pUVar1->m_3c,param_4);
    param_1->m_20 = iVar2;
    if (iVar2 < 0) {
      sub_main_0011F074(0, 0, 0);
      return;
    }
  }
  return;
}

