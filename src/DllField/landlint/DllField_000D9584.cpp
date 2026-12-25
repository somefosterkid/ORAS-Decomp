//! DllField:0x000D9584 sub_DllField_000D9584
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "DllField/FieldSysChain.h"

extern "C" u32 sub_DllField_000D9584(Unk_DllField_vtable_00107254 *object)
{
  u8 value;
  bool flag;
  FieldMgr100 *mgr = object->m_34->m_100;
  flag = mgr->m_e54 != -1;
  if (flag) {
  }
  if ((flag && mgr->m_fc8 != 1) &&
     ((value = object->m_24, value == 0 ||
      ((value == 1 || value == 2) && (object->m_6be != 0))))) {
    return 1;
  }
  return 0;
}
