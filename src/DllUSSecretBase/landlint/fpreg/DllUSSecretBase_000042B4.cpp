//@flags: fpreg
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012A54.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/Unk_SBHandler.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
//! DllUSSecretBase:0x000042B4 sub_DllUSSecretBase_000042B4
extern "C" void sub_DllUSSecretBase_000042B4(Unk_DllUSSecretBase_vtable_00012A54 *self, Unk_SBEvent *ev)
{
  Unk_DllUSSecretBase_vtable_00012FA4_44 *object;
  u32 value;
  if (ev->m_sub->m_kind != 0) {
    if (ev->m_sub->m_kind == 1) {
      sub_DllUSSecretBase_00008290(self,1,0,0,1);
      value = 0;
      do {
        object = self->m_44;
        Unk_DllUSSecretBase_vtable_00012FA4_44 *object2 = object;  // needed for the match
        object2->m_0->m_e8(object2,value);
        object->m_0->m_cc(object,value);
        value = value + 1;
      } while (value < 3);
      self->m_5c = 1;
    }
    return;
  }
  sub_DllUSSecretBase_00008290(self,1,0,0,1);
  self->m_5c = 0;
  return;
}
