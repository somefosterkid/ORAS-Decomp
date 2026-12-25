//@flags: fpreg
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012A54.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/Unk_SBHandler.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
//! DllUSSecretBase:0x000042B4 sub_DllUSSecretBase_000042B4
extern "C" void sub_DllUSSecretBase_000042B4(Unk_DllUSSecretBase_vtable_00012A54 *self, Unk_SBEvent *ev)
{
  u16 sVar1;
  Unk_DllUSSecretBase_vtable_00012FA4_44 *piVar2;
  u32 uVar3;
  sVar1 = ev->m_sub->m_kind;
  if (sVar1 != 0) {
    if (sVar1 == 1) {
      sub_DllUSSecretBase_00008290(self,1,0,0,1);
      uVar3 = 0;
      do {
        piVar2 = self->m_44;
        Unk_DllUSSecretBase_vtable_00012FA4_44 *piVar2_t59 = piVar2;
        piVar2_t59->m_0->m_e8(piVar2_t59,uVar3);
        piVar2->m_0->m_cc(piVar2,uVar3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < 3);
      self->m_5c = 1;
    }
    return;
  }
  sub_DllUSSecretBase_00008290(self,1,0,0,1);
  self->m_5c = 0;
  return;
}
