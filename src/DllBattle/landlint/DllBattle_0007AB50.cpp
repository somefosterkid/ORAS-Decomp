//! DllBattle:0x0007AB50 sub_DllBattle_0007AB50
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
#include "DllBattle/sub_DllBattle_0007AB50.h"

extern "C" u32 sub_DllBattle_0007AB50(Unk_DllBattle_Ctx *param_1, u32 param_2) {
  switch(param_1->m_10->m_1) {
  case 0:
  case 3:
    { return 1; }
  case 1:
    return 2;
  case 2:
    return 3;
  case 4:
    if (param_1->m_815 != param_2) {
      return 5;
    }
    return 1;
  default:
    sub_DllBattle_000003A8(0, 0, 0);
    return 1;
  }
}

