//! DllPokeList:0x00008378 sub_DllPokeList_00008378
#include "types.h"
#include "DllPokeList/sub_DllPokeList_000004B4.h"
#include "DllPokeList/Unk_sub_DllPokeList_00008378_Arg0_14.h"
#include "DllPokeList/Unk_sub_DllPokeList_00008378_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllPokeList_00008378(Unk_sub_DllPokeList_00008378_Arg0 *param_1) {
  int iVar1;
  int iVar2;
  
  if (param_1->m_14 != 0) {
    if (param_1->m_18 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = 4;
    }
    iVar1 = (**(code **)((param_1->m_14->m_0 + 20)))(param_1->m_14);
    if (iVar1 != iVar2) {
      return 0;
    }
    if (param_1->m_18 == '\x01') {
      sub_DllPokeList_000004B4(0x60000,0,0xffffffff, 0);
    }
  }
  return 1;
}

