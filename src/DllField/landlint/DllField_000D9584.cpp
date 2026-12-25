//! DllField:0x000D9584 sub_DllField_000D9584
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "DllField/FieldSysChain.h"

extern "C" u32 sub_DllField_000D9584(Unk_DllField_vtable_00107254 *param_1)
{
  u8 cVar1;
  bool bVar3;
  FieldMgr100 *mgr = param_1->m_34->m_100;
  bVar3 = mgr->m_e54 != -1;
  if (bVar3) {
  }
  if ((bVar3 && mgr->m_fc8 != 1) &&
     ((cVar1 = param_1->m_24, cVar1 == 0 ||
      ((cVar1 == 1 || cVar1 == 2) && (param_1->m_6be != 0))))) {
    return 1;
  }
  return 0;
}
