//@flags: fpreg
//! DllField:0x000E7054 sub_DllField_000E7054
#include "types.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/FieldEventTurn.h"
#include "DllField/Unk_DllField_MotionCmd_000E6584.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_000E7054(Unk_DllField_MotionOwner *self, u32 kind, Unk_DllField_MotionTarget *obj,
                                        Vec3 *a, Vec3 *b, Vec3 *t)
{
    switch (kind) {
    case 0:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
        return;
    case 1:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x20:
        sub_DllField_00005BF0(self->m_modelC, &obj->m_key8, a, b, t);
        return;
    case 2:
    case 0x18:
    case 0x19:
    case 0x1a:
        sub_DllField_00002140(self->m_modelC, &obj->m_key8, a, b, t, 1);
        return;
    case 3:
    case 0x1b:
    case 0x1f:
    case 0x22:
        sub_DllField_00005BF8(self->m_modelC, &obj->m_key8, a, b, t);
        return;
    case 4:
    case 0x1c:
    case 0x23:
        sub_DllField_00005C00(self->m_modelC, &obj->m_key8, a, b, t);
        return;
    case 5:
    case 0x1d:
    case 0x24:
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00005C08(self->m_modelC, &obj->m_key8, a, b, t, 1);
        return;
    case 0x1e:
        sub_DllField_000021F8(self->m_modelC, &obj->m_key8, a, b, t, 1);
        return;
    case 0x21:
        sub_DllField_00002250(self->m_modelC, &obj->m_key8, a, b, t, 1);
        return;
    default:
        return;
    }
}

