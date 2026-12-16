//! DllBattleVideoSave:0x00001640 sub_DllBattleVideoSave_00001640
#include "types.h"
#include "DllBattleVideoSave/sub_DllBattleVideoSave_00000E5C.h"
#include "DllBattleVideoSave/sub_DllBattleVideoSave_00001404.h"
#include "DllBattleVideoSave/Unk_sub_DllBattleVideoSave_00001640_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_DllBattleVideoSave_00001640(Unk_sub_DllBattleVideoSave_00001640_Arg0 *param_1, s32 af_p1, s32 af_p2, s32 af_p3) {
  int iVar1;
  
  switch ((param_1->m_50)) {
  case 0:
      {
    iVar1 = sub_DllBattleVideoSave_00001404(param_1, af_p1);
    if (iVar1 != 0) {
      if ((param_1->m_58) == '\0') { param_1->m_50 = 0; return 1; }
      param_1->m_50 = 1;
    }
      }
      break;
  case 1:
      {
    if ((iVar1 = sub_DllBattleVideoSave_00000E5C(param_1, af_p1, af_p2, af_p3), iVar1 != 0)) {
    param_1->m_50 = 0;
    return 1;
  }
      }
      break;
  }
  return 0;
}

