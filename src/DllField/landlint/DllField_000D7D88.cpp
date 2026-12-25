//! DllField:0x000D7D88 sub_DllField_000D7D88
#include "types.h"
#include "DllField/Unk_DllField_struct_00068A04.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_000D2BE0.h"
#include "DllField/sub_DllField_000D7870.h"
#include "DllField/sub_DllField_00068C90.h"
#include "DllField/sub_DllField_000D8664.h"
#include "DllField/sub_DllField_00068BD0.h"
#include "DllField/sub_DllField_00068A04.h"
#include "DllField/sub_DllField_00068E78.h"

static inline void ClearIfSet(Unk_DllField_struct_00068A04 *p, const int &k)
{
  if (sub_DllField_000016F0(p->m_28, k) != 0) {
    sub_DllField_00003990(p->m_28, k);
  }
}

static inline void ShowNode(Unk_DllField_struct_00068A04 *p, int id)
{
  Unk_DllField_00001300_Obj *n = sub_DllField_00001300(p->m_28,id);
  n->m_b7 = n->m_b7 & 0xfe | 1;
}
extern "C" u32 sub_DllField_000D7D88(Unk_DllField_struct_00068A04 *param_1)
{
  s32 iVar1;

  switch ((s32)param_1->m_54) {
  case 0:
  {
    sub_DllField_000D7870(param_1);
    sub_DllField_00068C90(param_1);
    sub_DllField_000D8664(param_1);
    sub_DllField_00068BD0(param_1,0);
    sub_DllField_00068A04(param_1);
    ClearIfSet(param_1, 2);
    sub_DllField_00068E78(param_1,2);
    ClearIfSet(param_1, 0);
    sub_DllField_00068E78(param_1,0);
    ShowNode(param_1,0x11A);
    ShowNode(param_1,0x107);
    param_1->m_54 = param_1->m_54 + 1;
  }
  // fall through
  case 1:
  {
    s32 base = sub_DllField_00003970(param_1->m_18);
    void *pane = sub_DllField_000003D0(param_1->m_28, 0x167);
    FieldAnimPlayer *player = param_1->m_30;
    if (sub_DllField_00069378(player, base + 0xc, FieldAnimPaneRef(pane)) != 0) {
      param_1->m_54 = param_1->m_54 + 1;
    }
    break;
  }
  case 2:
  {
    iVar1 = sub_DllField_00001260(param_1->m_28,2);
    if (iVar1 == 0) {
        break;
    }
    iVar1 = sub_DllField_00001260(param_1->m_28,0);
    if (iVar1 == 0) {
      break;
    }
    ClearIfSet(param_1, 2);
    ClearIfSet(param_1, 0);
    param_1->m_54 = 0;
    return 3;
  }
  }
  return 0;
}
