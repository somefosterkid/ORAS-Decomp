//! DllTrainerCase:0x0000077C sub_DllTrainerCase_0000077C
#include "types.h"
#include "DllTrainerCase/sub_DllTrainerCase_000022B0.h"
#include "DllTrainerCase/Unk_sub_DllTrainerCase_0000077C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern u8 data_DllTrainerCase_00004028[];
extern "C" u32 sub_DllTrainerCase_0000077C(Unk_sub_DllTrainerCase_0000077C_Arg0 *param_1, int param_2) {
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(data_DllTrainerCase_00004028 + iVar1 * 4) == param_2) {
      sub_DllTrainerCase_000022B0(param_1->m_8,iVar1,0);
      return 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  return 1;
}

