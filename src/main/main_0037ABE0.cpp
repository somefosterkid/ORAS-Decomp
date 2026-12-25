//@flags: fpreg
//! 0x0037ABE0 sub_main_0037ABE0
#include "Unk_main_vtable_005DDB60.h"
#include "main/Unk_main_AnimSource.h"
#include "main/sub_0037A7BC.h"
#include "main/sub_0037A988.h"

extern "C" void sub_main_0037ABE0(Unk_main_vtable_005DDB60 *self, Unk_main_AnimResource *resource, Unk_main_AnimSource *source, u32 value)
{
  if ((s32)self->m_20 > 0) {
    s32 kind = source->GetKind();
    if (self->m_1e == kind) {
      sub_0037A988(self, source, value);
    } else {
      ReleaseAnimation(self->m_2c, self->m_30);
      if (self->m_28 != 0) {
        s32 i = 0;
        while (i < (s32)self->m_20) {
          Unk_main_vtable_005DDB60_Entry *e = &self->m_28[i];
          e->m_0 = 0;
          e->m_4 = 0;
          e->m_8 = 0;
          i++;
        }
      }
      self->m_1d = 0;
      self->m_1e = 0;
      self->m_24 = 0;
      sub_0037A7BC(self, resource, kind, self->m_20);
      sub_0037A988(self, source, value);
    }
  }
}
