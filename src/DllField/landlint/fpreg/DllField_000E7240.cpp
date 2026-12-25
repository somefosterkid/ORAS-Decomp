//@flags: fpreg
//! DllField:0x000E7240 sub_DllField_000E7240
#include "types.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/FieldEventTurn.h"
#include "DllField/Unk_DllField_MotionCmd_000E6584.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_000E7240(Unk_DllField_MotionOwner *self, u32 kind, Unk_DllField_MotionTarget *obj,
                                        Vec3 *a, Vec3 *b, Vec3 *t)
{
  switch (kind) {
  case 1:
    sub_DllField_00005C10(self->m_modelC, &obj->m_key8, a, b, t);
    break;
  case 2:
    sub_DllField_00002158(self->m_modelC, &obj->m_key8, a, b, t, 1);
    return;
  case 3:
    sub_DllField_00005C18(self->m_modelC, &obj->m_key8, a, b, t);
    return;
  case 4:
    sub_DllField_00005C20(self->m_modelC, &obj->m_key8, a, b, t);
    return;
  case 5:
    sub_DllField_00000330(0, 0, 0);
    sub_DllField_00005C28(self->m_modelC, &obj->m_key8, a, b, t, 1);
    return;
  case 10:
    sub_DllField_000021D0(self->m_modelC, &obj->m_key8, a, b, t);
    return;
  }
  return;
}

