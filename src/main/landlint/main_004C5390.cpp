//! 0x004C5390 sub_main_004C5390
#include "types.h"
#include "main/sub_main_004C5890.h"
#include "main/Unk_sub_main_004C5390_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_main_004C5390(Unk_sub_main_004C5390_Arg0 *param_1, int param_2) {
  u32 uVar1;
  u32 uVar2;
  
  for (uVar2 = 0; uVar2 < param_1->m_18; uVar2 = uVar2 + 1) {
      if (*(int *)(*(int *)(param_1->m_10 + uVar2 * 4) + 4) == param_2) {
        uVar1 = sub_main_004C5890(*(int *)(param_1->m_10 + uVar2 * 4));
        return uVar1;
      }
  }
  return 0;
}

