//! 0x00370848 sub_main_00370848
#include "types.h"
#include "main/Unk_main_struct_00370848.h"
#include "main/Unk_main_struct_00370848_8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern u32 data_005A4394[];
extern "C" void sub_main_00370848(Unk_main_struct_00370848 *param_1) {
  Unk_main_struct_00370848_8 *iVar1;
  u32 uVar2;
  u32 uVar3;
  
  iVar1 = param_1->m_8;
  uVar3 = data_005A4394[0];
  uVar2 = data_005A4394[1];
  iVar1->m_4 = uVar3;
  iVar1->m_8 = uVar2;
  return;
}

