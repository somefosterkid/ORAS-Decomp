//@flags: O2
//! DllBox:0x000039E8 sub_DllBox_000039E8
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_00000328.h"
#include "DllBox/sub_DllBox_00000348.h"

extern "C" u32 sub_DllBox_000039E8(Unk_DllBoxMenu *param_1)
{
  int iVar1;
  u32 uVar2;
  Unk_DllBoxMenuView *piVar3;
  { Unk_DllBoxMenuCursor *sb0 = &param_1->m_04; piVar3 = param_1->m_50;
  iVar1 = sub_DllBox_00000328(piVar3->m_00->m_04,2,piVar3->m_55c);
  if (iVar1 == 0) {
    uVar2 = 6;
  }
  else {
    int k5 = 2;
    sub_DllBox_00000348(piVar3->m_00->m_04,k5,piVar3->m_55c,0);
    uVar2 = sb0->m_3c;
  } }
  return uVar2;
}
