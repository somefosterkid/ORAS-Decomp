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

extern "C" s32 sub_DllLangSelect_00001830(Unk_DllLangSelect_Item *param_1)
{
  s32 iVar1;

  if (param_1->m_4 == 0)
    return 1;
  {
    if (param_1->m_14 != 0) {
      iVar1 = sub_DllLangSelect_00000388(param_1->m_14);
      if (iVar1 != 0) {
        return 0;
      }
      if (param_1->m_14 != 0) {
        delete param_1->m_14;
        param_1->m_14 = 0;
      }
    }
    sub_DllLangSelect_00000390(param_1->m_10);
    sub_DllLangSelect_00000398(param_1->m_10);
    delete param_1->m_10;
    delete param_1->m_8;
    sub_DllLangSelect_000003A0(param_1->m_4);
    sub_DllLangSelect_000003A8(param_1->m_4);
    sub_DllLangSelect_000003B0(param_1->m_4);
    sub_DllLangSelect_000003B8(param_1->m_4);
    delete param_1->m_4;
    param_1->m_4 = 0;
  }
  return 1;
}
