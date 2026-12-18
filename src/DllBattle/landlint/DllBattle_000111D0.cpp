//! DllBattle:0x000111D0 sub_DllBattle_000111D0
#include "types.h"
#include "DllBattle/sub_DllBattle_000750D8.h"
#include "DllBattle/sub_DllBattle_00075150.h"
#include "DllBattle/sub_DllBattle_000752C8.h"
#include "DllBattle/Unk_DllBattle_000750D8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes



//! DllBattle:0x000111D0 sub_DllBattle_000111D0
extern "C" u32 sub_DllBattle_000111D0(Unk_DllBattle_000750D8 *param_1, int *param_2, s32 af_p2, s32 af_p3)
{
  Unk_DllBattle_000750D8* param_1_c26;
  int iVar1;
  
  param_1_c26 = param_1;
  
  if ((iVar1 = *param_2) == 0) {
    Unk_DllBattle_000750D8 * param_1_t91 = param_1_c26;
    int k16 = 0x11;
    sub_DllBattle_000752C8(param_1_t91,k16,0, 0);
    *param_2 = *param_2 + 1;
  }
  else if (iVar1 == 1) {
    iVar1 = sub_DllBattle_00075150(param_1_c26, param_2, af_p2, af_p3);
    if (iVar1 != 0) {
      sub_DllBattle_000750D8(param_1_c26);
      *param_2 = *param_2 + 1;
    }
  }
  else if (iVar1 == 2) {
    return 1;
  }
  return 0;
}

