//@flags: O2
//! DllPssConfig:0x000019CC sub_DllPssConfig_000019CC
#include "types.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_00002400.h"
#include "DllPssConfig/sub_DllPssConfig_0000066C.h"

extern "C" bool sub_DllPssConfig_000019CC(Unk_DllPssConfig_vtable_000023D4 *param_1)
{
  int iVar1;
  Unk_DllPssConfig_vtable_0000230C *pUVar3;

  pUVar3 = param_1->m_24;
  iVar1 = sub_DllPssConfig_0000066C(pUVar3);
  if (pUVar3->m_8 != 0) {
    pUVar3->m_8->v8();
  }
  if (iVar1 != 0) return 0; return 1;
}
