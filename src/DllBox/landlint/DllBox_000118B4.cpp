//! DllBox:0x000118B4 sub_DllBox_000118B4
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_000118B4.h"
#include "DllBox/sub_DllBox_000001D8.h"
#include "DllBox/sub_DllBox_000002C8.h"
#include "DllBox/sub_DllBox_00012BC4.h"

extern "C" void sub_DllBox_000118B4(Unk_DllBoxMenu *param_1, u32 param_2, s32 param_3)
{
  Unk_DllBoxLytRes *uVar1;
  Unk_DllBoxLytRes *uVar1_c;
  Unk_DllBoxSlot *pUVar2;
  Unk_DllBoxMenuView *pUVar3;

  pUVar3 = param_1->m_50;
  pUVar2 = pUVar3->m_04;
  if (pUVar2->m_1c != 0) {
    operator delete(sub_DllBox_000002C8(reinterpret_cast<Unk_DllBox_Loader1464 *>(pUVar2->m_1c)));
    pUVar2->m_1c = 0;
  }
  if (pUVar2->m_18 != 0) {
    static_cast<Unk_DllBoxMenuObj *>(pUVar2->m_18)->Slot04();
    pUVar2->m_18 = 0;
  }
  uVar1 = sub_DllBox_000001D8(pUVar3->m_00->m_04,2);
  uVar1_c = uVar1;
  sub_DllBox_00012BC4(reinterpret_cast<Unk_DllBox_this_000112B0 *>(pUVar3->m_04),uVar1_c,param_2,param_3);
  return;
}
