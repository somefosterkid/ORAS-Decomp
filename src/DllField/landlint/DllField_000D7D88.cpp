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
extern "C" u32 sub_DllField_000D7D88(Unk_DllField_struct_00068A04 *object)
{
  s32 value;

  switch ((s32)object->m_54) {
  case 0:
  {
    sub_DllField_000D7870(object);
    sub_DllField_00068C90(object);
    sub_DllField_000D8664(object);
    sub_DllField_00068BD0(object,0);
    sub_DllField_00068A04(object);
    ClearIfSet(object, 2);
    sub_DllField_00068E78(object,2);
    ClearIfSet(object, 0);
    sub_DllField_00068E78(object,0);
    ShowNode(object,0x11A);
    ShowNode(object,0x107);
    object->m_54 = object->m_54 + 1;
  }
  // fall through
  case 1:
  {
    s32 base = sub_DllField_00003970(object->m_18);
    void *pane = sub_DllField_000003D0(object->m_28, 0x167);
    FieldAnimPlayer *player = object->m_30;
    if (sub_DllField_00069378(player, base + 0xc, FieldAnimPaneRef(pane)) != 0) {
      object->m_54 = object->m_54 + 1;
    }
    break;
  }
  case 2:
  {
    value = sub_DllField_00001260(object->m_28,2);
    if (value == 0) {
        break;
    }
    value = sub_DllField_00001260(object->m_28,0);
    if (value == 0) {
      break;
    }
    ClearIfSet(object, 2);
    ClearIfSet(object, 0);
    object->m_54 = 0;
    return 3;
  }
  }
  return 0;
}
