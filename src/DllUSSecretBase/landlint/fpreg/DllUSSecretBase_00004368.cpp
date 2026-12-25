//@flags: fpreg
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012A54.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/Unk_SBHandler.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
//! DllUSSecretBase:0x00004368 sub_DllUSSecretBase_00004368
extern "C" void sub_DllUSSecretBase_00004368(Unk_DllUSSecretBase_vtable_00012A54 *self, Unk_SBEvent *ev)
{
  Unk_DllUSSecretBase_vtable_00012FA4_44 *piVar1;
  u32 uVar2;
  if (!(ev->m_flag0F == 0)) {
    self->m_5c = 0;
  } else {
    if (self->m_5c != 0) {
      sub_DllUSSecretBase_00008290(self,1,0,0,1);
      uVar2 = 0;
      do {
        piVar1 = self->m_44;
        Unk_DllUSSecretBase_vtable_00012FA4_44 *piVar1_t59 = piVar1;
        piVar1_t59->m_0->m_e8(piVar1_t59,uVar2);
        piVar1->m_0->m_cc(piVar1,uVar2);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 3);
      ev->m_sub->m_kind = 1;
      return;
    }
  }
  sub_DllUSSecretBase_00008290(self,1,0,0,1);
  ev->m_sub->m_kind = 0;
  return;
}
