//! DllLangSelect:0x00000990 sub_DllLangSelect_00000990
#include "types.h"
#include "DllLangSelect/Unk_DllLangSelectVtable_00002284.h"
#include "DllLangSelect/sub_DllLangSelect_00001830.h"
#include "DllLangSelect/sub_DllLangSelect_00000220.h"
#include "DllLangSelect/sub_DllLangSelect_00000228.h"
#include "DllLangSelect/sub_DllLangSelect_00000238.h"

extern "C" u32 sub_DllLangSelect_00000990(Unk_DllLangSelect_Holder *holder)
{
  s32 value;
  u32 result;
  Unk_DllLangSelect_Item *item;

  item = *holder->m_18;
  item->m_c = 1;
  value = sub_DllLangSelect_00001830(item);
  if (value == 0) {
    result = 1;
  }
  else {
    sub_DllLangSelect_00000220(value);
    sub_DllLangSelect_00000228(item->m_0);
    if (holder->m_18[0] != 0) {
      operator delete(holder->m_18[0]);
    }
    if (holder->m_18[1] != 0) {
      operator delete(holder->m_18[1]);
    }
    operator delete(holder->m_18);
    Unk_DllLangSelect_Item ***at_1 = &holder->m_18; *at_1 = 0;
    sub_DllLangSelect_00000238(&holder->m_1c);
    result = holder->m_10;
  }
  return result;
}
