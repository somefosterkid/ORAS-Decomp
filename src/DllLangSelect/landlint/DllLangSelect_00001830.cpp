//! DllLangSelect:0x00001830 sub_DllLangSelect_00001830
#include "types.h"
#include "DllLangSelect/Unk_DllLangSelectVtable_00002284.h"
#include "Unk_main_vtable_005DCD20.h"
#include "DllLangSelect/sub_DllLangSelect_00001830.h"
#include "DllLangSelect/sub_DllLangSelect_00000388.h"
#include "DllLangSelect/sub_DllLangSelect_00000390.h"
#include "DllLangSelect/sub_DllLangSelect_00000398.h"
#include "DllLangSelect/sub_DllLangSelect_000003A0.h"
#include "DllLangSelect/sub_DllLangSelect_000003A8.h"
#include "DllLangSelect/sub_DllLangSelect_000003B0.h"
#include "DllLangSelect/sub_DllLangSelect_000003B8.h"

extern "C" s32 sub_DllLangSelect_00001830(Unk_DllLangSelect_Item *item)
{
  s32 value;

  if (item->m_4 == 0)
    return 1;
if (item->m_14 != 0) {
  value = sub_DllLangSelect_00000388(item->m_14);
  if (value != 0) {
    return 0;
  }
  if (item->m_14 != 0) {
    delete item->m_14;
    item->m_14 = 0;
  }
}
sub_DllLangSelect_00000390(item->m_10);
sub_DllLangSelect_00000398(item->m_10);
delete item->m_10;
delete item->m_8;
sub_DllLangSelect_000003A0(item->m_4);
sub_DllLangSelect_000003A8(item->m_4);
sub_DllLangSelect_000003B0(item->m_4);
sub_DllLangSelect_000003B8(item->m_4);
delete item->m_4;
item->m_4 = 0;
  return 1;
}
