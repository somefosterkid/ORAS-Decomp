//! 0x004C4240 sub_main_004C4240
#include "types.h"
#include "Unk_main_vtable_005DBEB4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x004C4240 sub_main_004C4240
extern "C" u32 sub_main_004C4240(Unk_main_vtable_005DBEB4 *param_1,u32 param_2)
{
  u32 uVar1;
  int iVar2;
  
  iVar2 = (!(param_2 <= 0x10)) ? param_2 * 2 + -0x20 : 0;
  if (!((param_1->m_680 + iVar2 & 0xfff) < 0xfe0)) {
    uVar1 = 0x20;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

