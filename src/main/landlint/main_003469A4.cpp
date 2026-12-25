//! 0x003469A4 sub_main_003469A4
#include "types.h"
#include "main/Unk_main_struct_00346554.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_003B7488(int param_1);
extern "C" bool sub_main_003469A4(Unk_main_struct_00346554 *param_1) {
  int iVar1;
  
  if (!(param_1->m_1e4 != 4 && param_1->m_1e4 != 2)) {
      return false;
  }
    iVar1 = sub_main_003B7488(param_1->m_0[0].m_4 & 0xffff);
    return iVar1 != 0;
  return false;
}

