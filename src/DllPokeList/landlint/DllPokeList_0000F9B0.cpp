//! DllPokeList:0x0000F9B0 sub_DllPokeList_0000F9B0
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012B64.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllPokeList_0000F9B0(Unk_DllPokeListVtable_00012B64 *param_1, int param_2) {
  switch (param_2) {
  case 0:
    param_1->m_88 = 2;
    break;
  case 1:
    param_1->m_88 = 3;
    break;
  case 9:
    param_1->m_88 = 4;
    break;
  case 10:
    param_1->m_88 = 5;
    break;
  }
  return 0;
}
