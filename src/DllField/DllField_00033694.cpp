//@flags: fpreg
//! DllField:0x00033694 sub_DllField_00033694
#include "types.h"
#include "DllField/Unk_DllField_this_00033430.h"
#include "DllField/Unk_DllField_CamLook.h"
extern "C" void sub_DllField_00087354(Unk_DllField_CellOwner_00033430* owner);
extern "C" void sub_DllField_00000548(u32 a, u32 frames);
extern "C" void sub_DllField_00033494(Unk_DllField_this_00033430* self, u32 start);




extern "C" s32 sub_DllField_000019E8(u32 handle);
extern "C" s32 sub_DllField_00001C28(Unk_CamController* ctl);
extern "C" void sub_DllField_00001568(Unk_CamController* ctl, u32 a);
// the route event step: fade, build the route and aim the camera, then wait for both to finish
extern "C" s32 sub_DllField_00033694(Unk_DllField_this_00033430* self, Unk_DllField_RouteArg_00033430* arg)
{
    switch (self->m_18) {
    case 0:
        sub_DllField_00087354(self->m_1C);
        sub_DllField_00000548(0, 0x1e);
        self->m_18++;
        break;
    case 1: {
        sub_DllField_00033494(self, arg->m_1c->m_28);
        Unk_CamController* ctl = &self->m_20->m_1a4;
        Unk_CamKey a;
        a.m_flag24 = 0;
        a.m_flag25 = 0;
        sub_DllField_00001C18(ctl, &a);
        a.m_fov1C = 25.0f;
        Unk_CamKey b;
        b.m_flag24 = 0;
        b.m_flag25 = 0;
        sub_DllField_00001858((FieldRec *)(&b));
        b.m_flag25 = 1;
        {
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
        self->m_18++;
        break;
    }
    case 2: {
        Unk_DllField_CellOwner_00033430* owner = self->m_1C;
        Unk_DllField_CamOwner_00033430* cam = self->m_20;
        Unk_CamController* ctl = &cam->m_1a4;
        if (sub_DllField_000019E8(owner->m_c) != 0 && sub_DllField_00001C28(ctl) != 0) {
            sub_DllField_00001568(ctl, 0);
            self->m_18++;
        }
        break;
    }
    case 3:
        return 1;
    }
    return 0;
}
