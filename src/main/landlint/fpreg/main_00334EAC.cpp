//@flags: fpreg
//! 0x00334EAC sub_main_00334EAC
#include "types.h"
#include "Unk_main_vtable_005DC73C.h"
#include "main/sub_main_00174D58.h"
#include "main/sub_main_0032FA34.h"
#include "proto/sub_main_0018CA80.h"
#include "main/sub_main_001753A4.h"
#include "main/sub_main_0018CC74.h"

extern "C" void sub_main_00334EAC(Unk_main_vtable_005DC73C *self)
{
  void *pvVar2;
  u32 i;

  pvVar2 = self->m_60;
  sub_main_0032FA34(sub_main_00174D58(), pvVar2);
  for (i = 0; i < self->m_fc; i = i + 1) {
      if (self->m_tracks[i].m_30 != 0) {
        sub_main_0018CA80(self->m_tracks[i].m_30);
      }
  }
  if (self->m_d != 0) {
    self->UnregisterCallback();
    self->m_d = 0;
  }
  return;
}
