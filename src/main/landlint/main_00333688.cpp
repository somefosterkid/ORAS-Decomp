//! 0x00333688 sub_main_00333688
#include "types.h"
#include "Unk_main_vtable_005DC668.h"
#include "proto/sub_main_0018F360.h"
#include "main/sub_main_0018EF2C.h"
#include "main/sub_main_0018F378.h"
#include "main/sub_main_0033662C.h"

extern "C" void sub_main_00333688(Unk_main_vtable_005DC668 *self, int param_2)
{
  Unk_main_vtable_005DC668_Node *n;

  if (param_2 == 0) {
    self->m_param.m_muteFlag = 0;
  }
  else if (param_2 == 1) {
    self->m_param.m_muteFlag = 1;
  }
  else {
    if (!(param_2 == 2)) {
      if (param_2 != 3) {
        return;
      }
      for (n = self->m_head; n != 0; n = n->m_next) {
        sub_main_0018F360(n);
        sub_main_0033662C(n);
      }
    }
    else {
      sub_main_0018EF2C(self);
      for (n = self->m_head; n != 0; n = n->m_next) {
        if (n->m_active != 0) {
          sub_main_0018F378(n);
        }
      }
      for (n = self->m_head; n != 0; n = n->m_next) {
        sub_main_0018F360(n);
      }
    }
    self->m_head = 0;
    self->m_param.m_muteFlag = 1;
  }
  return;
}
