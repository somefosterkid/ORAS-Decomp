//! DllBattle:0x00053140 sub_DllBattle_00053140
#include "types.h"
#include "DllBattle/sub_DllBattle_00001608.h"
#include "DllBattle/sub_DllBattle_00001610.h"
#include "DllBattle/Unk_sub_DllBattle_00053140_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


//! DllBattle:0x00053140 sub_DllBattle_00053140
extern "C" void sub_DllBattle_00053140(Unk_sub_DllBattle_00053140_Arg0 *param_1, u32 param_2, u8 param_3) {
  switch(param_2) {
  case 0:
  case 6:
    sub_DllBattle_00001608(param_1->m_120);
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
    sub_DllBattle_00001610(param_1->m_120);
  }
  param_1->m_12c = (char)param_2;
  Unk_sub_DllBattle_00053140_Arg0 *param_1_t65 = param_1;
  param_1_t65->m_12d = param_3;
  return;
}

