//@flags: fpreg
//! DllField:0x0008F0B4 sub_DllField_0008F0B4
#include "types.h"
#include "DllField/FieldHit.h"

extern "C" void sub_DllField_0008B278(FieldHit *, u32, u32, u16 *);
extern "C" void sub_DllField_00086A0C(FieldHitTmp *, u32, u32, u16 *);
extern "C" void sub_DllField_00003FE8(FieldHit *, int);

extern "C" int sub_DllField_0008F0B4(FieldHitSource *self, int arg)
{
  FieldHit hit;
  if (self->m_8 != 0) {
    sub_DllField_0008B278(&hit, self->m_key.m_0, self->m_key.m_4, &self->m_8);
    FieldHitSink *sink = hit.m_4;
    return sink->vf4(&hit.m_10, 0, arg, 0, 0, 0);
  }
  {
    FieldHitTmp tmp;
    sub_DllField_00086A0C(&tmp, self->m_key.m_0, self->m_key.m_4, &self->m_8);
  }
  sub_DllField_00003FE8(&hit, arg);
  return 1;
}
