//@flags: fpreg
//! DllField:0x00032824 sub_DllField_00032824
#include "types.h"
#include "DllField/Unk_DllField_this_00033430.h"
#include "DllField/Unk_DllField_CamLook.h"


extern "C" s32 sub_DllField_0008747C(FieldMgr100* game);
// aim the camera along the route: the current record, a copy (kept as is, or its m_1c set to 25), and a 30-frame move
extern "C" void sub_DllField_00032824(Unk_DllField_this_00033430* self, Unk_DllField_RouteArg_00033430* arg)
{
    Unk_CamController* ctl = &self->m_20->m_1a4;
    Unk_CamKey a;
    sub_DllField_00001C18(ctl, &a);
    Unk_CamKey b = a;
    if (arg->m_48->Get100()->m_e54 != -1 && sub_DllField_0008747C(arg->m_48->Get100()) != 0) {
        sub_DllField_00000E68(&b, &a, 0x26);
    } else {
        b.m_fov1C = 25.0f;
    }
    Unk_CamBlend c;
    c.m_frame0 = 0;
    c.m_frames2 = 0x1e;
    c.m_on4 = 1;
    c.m_flagC = 0;
    c.m_rate8 = 0.0f;
    sub_DllField_00000E68(&ctl->m_cur0, &a, 0x26);
    sub_DllField_00000E68(&ctl->m_next28, &b, 0x26);
    sub_DllField_00001C20(ctl, &c);
}
