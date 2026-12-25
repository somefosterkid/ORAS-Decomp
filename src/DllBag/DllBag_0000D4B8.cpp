//! DllBag:0x0000D4B8 sub_DllBag_0000D4B8
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "proto/sub_DllBag_00000230.h"
#include "proto/sub_DllBag_00000238.h"
#include "DllBag/sub_DllBag_000005E8.h"
#include "DllBag/sub_DllBag_0000B630.h"
#include "DllBag/sub_DllBag_0000B688.h"
#include "DllBag/sub_DllBag_0000B6E0.h"
#include "DllBag/sub_DllBag_0000BCB0.h"

static __forceinline void Set(Unk_DllBag_vtable_00015C88 *o, bool a, bool b, bool c) { sub_DllBag_0000B688(o, a, b, c, 1); }

extern "C" u32 sub_DllBag_0000D4B8(Unk_DllBag_vtable_00015C68 *object, u32 value, u32 value2, u32 value3)
{
  s32 value4;
  u32 result;
  Unk_DllBag_vtable_00015C88 *object2;
  Unk_DllBag_MainSystemPanels *mainSystemPanels;

  if (object->m_58 == 0) {
    sub_DllBag_0000BCB0(object, value);
  }
  object2 = object->m_58->m_0;
  value4 = sub_DllBag_00000230(object2->m_8);
  if ((value4 != 0) && (value4 = sub_DllBag_00000238(object2->m_6c), value4 != 0)) {
    sub_DllBag_0000B6E0(object, 1);
    sub_DllBag_000001E8(object->m_58->m_0->m_8, 1, 0x156, 0);
    Set(object->m_58->m_0, true, true, false);
    mainSystemPanels = object->m_58->m_4;
    sub_DllBag_000005E8(mainSystemPanels->m_14, 2, 1);
    sub_DllBag_000005E8(mainSystemPanels->m_14, 3, 1);
    sub_DllBag_000005E8(mainSystemPanels->m_14, 4, 1);
    result = sub_DllBag_0000B630(object, 0x4a);
    return result;
  }
  return 0x49;
}
