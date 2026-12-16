//! DllBattle:0x000470C0 sub_DllBattle_000470C0
#include "types.h"
#include "DllBattle/sub_DllBattle_00036604.h"
#include "DllBattle/sub_DllBattle_0005BB9C.h"
#include "DllBattle/sub_DllBattle_0005C3DC.h"
#include "DllBattle/sub_DllBattle_0005C618.h"
#include "DllBattle/sub_DllBattle_0005EBD0.h"
#include "DllBattle/Unk_sub_DllBattle_000470C0_iVar1.h"
#include "DllBattle/Unk_sub_DllBattle_000470C0_Arg0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes





extern "C" u32 sub_DllBattle_000470C0(Unk_sub_DllBattle_000470C0_Arg0 *param_1) {
  Unk_sub_DllBattle_000470C0_iVar1 *iVar1;
  
  switch ((param_1->m_f0)) {
  case 0:
      {
    iVar1 = param_1->m_190;
    iVar1->m_f4 = 0;
    iVar1->m_f0 = 0;
    sub_DllBattle_0005BB9C((Unk_main_vtable_005DE89C *)0x0);
    sub_DllBattle_0005EBD0(iVar1->m_e4,1);
    sub_DllBattle_00036604(&param_1->m_190->m_a8);
    (param_1->m_f0) = (param_1->m_f0) + 1;
      }
      break;
  case 1:
      {
    if ((iVar1 = (Unk_sub_DllBattle_000470C0_iVar1 *)sub_DllBattle_0005C618(param_1->m_190), iVar1 != 0)) {
    iVar1 = param_1->m_190;
    if ((iVar1->m_a0) == '\0') {
      iVar1->m_a0 = 1;
      sub_DllBattle_0005C3DC(&iVar1->m_5c,&iVar1->m_a1);
      iVar1->m_8 = 1;
    }
    param_1->m_f0 = 0;
    return 1;
  }
      }
      break;
  }
  return 0;
}

