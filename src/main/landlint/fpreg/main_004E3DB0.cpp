//@flags: fpreg
//! 0x004E3DB0 sub_main_004E3DB0
#include "types.h"
#include "main/sub_main_0019CA48.h"
#include "main/sub_main_0019CA50.h"

extern "C" u32 sub_main_004E3DB0(Unk_004E3DB0_Obj *param_1)
{
  int iVar1;
  u32 uVar2;

  for (uVar2 = 0; uVar2 < param_1->m_36c8; uVar2 = uVar2 + 1) {
      iVar1 = sub_main_0019CA48(param_1->m_36bc, param_1->m_36cc[uVar2].m_0);
      if (iVar1 == 0) {
        return 0;
      }
  }
  for (uVar2 = 0; uVar2 < param_1->m_3b2c; uVar2 = uVar2 + 1) {
      iVar1 = sub_main_0019CA50(param_1->m_36bc, &param_1->m_3b30[uVar2]);
      if (iVar1 == 0) {
        return 0;
      }
  }
  return 1;
}
