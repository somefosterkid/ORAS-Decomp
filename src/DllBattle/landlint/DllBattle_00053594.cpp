//! DllBattle:0x00053594 sub_DllBattle_00053594
#include "types.h"
#include "DllBattle/sub_DllBattle_00001608.h"
#include "DllBattle/sub_DllBattle_00001610.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllBattle_00053594(Unk_DllBattle_vtable_000E5EE0 *param_1, u32 param_2, char param_3)
{
  switch(param_2) {
  case 0:
    sub_DllBattle_00001608(param_1->m_f0);
    break;
  case 1:
  case 2:
  case 3:
  case 4:
    sub_DllBattle_00001610(param_1->m_f0);
  }
  param_1->m_30d = (u8)param_2;
  param_1->m_30e = param_3;
  return;
}

