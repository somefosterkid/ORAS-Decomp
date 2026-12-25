//! DllLangSelect:0x00000990 sub_DllLangSelect_00000990
#include "types.h"
#include "DllLangSelect/Unk_DllLangSelectVtable_00002284.h"
#include "DllLangSelect/sub_DllLangSelect_00001830.h"
#include "DllLangSelect/sub_DllLangSelect_00000220.h"
#include "DllLangSelect/sub_DllLangSelect_00000228.h"
#include "DllLangSelect/sub_DllLangSelect_00000238.h"

extern "C" u32 sub_DllLangSelect_00000990(Unk_DllLangSelect_Holder *param_1)
{
  s32 iVar1;
  u32 uVar2;
  Unk_DllLangSelect_Item *item;

  item = *param_1->m_18;
  item->m_c = 1;
  iVar1 = sub_DllLangSelect_00001830(item);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    sub_DllLangSelect_00000220(iVar1);
    sub_DllLangSelect_00000228(item->m_0);
    if (param_1->m_18[0] != 0) {
      operator delete(param_1->m_18[0]);
    }
    if (param_1->m_18[1] != 0) {
      operator delete(param_1->m_18[1]);
    }
    operator delete(param_1->m_18);
    { Unk_DllLangSelect_Item ***at_1 = &param_1->m_18; *at_1 = 0; }
    sub_DllLangSelect_00000238(&param_1->m_1c);
    uVar2 = param_1->m_10;
  }
  return uVar2;
}
