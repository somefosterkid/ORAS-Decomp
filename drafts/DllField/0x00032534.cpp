//@flags: fpreg
//! DllField:0x00032534 sub_DllField_00032534
#include "types.h"
#include "DllField/Unk_DllField_this_00033430.h"
extern "C" void sub_DllField_00087354(Unk_DllField_CellOwner_00033430* owner);
extern "C" void sub_DllField_00000548(u32 a, u32 frames);
extern "C" void sub_DllField_00032334(Unk_DllField_this_00033430* self, u32 start);
extern "C" void sub_DllField_00001C18(Unk_DllField_CamCtl_00033430* ctl, Unk_DllField_CamRec_00033430* rec);
extern "C" void sub_DllField_00001858(Unk_DllField_CamRec_00033430* rec);
extern "C" void sub_DllField_00000E68(Unk_DllField_CamRec_00033430* dst, Unk_DllField_CamRec_00033430* src, u32 size);
extern "C" void sub_DllField_00001C20(Unk_DllField_CamCtl_00033430* ctl, Unk_DllField_CamStep_00033430* step);
extern "C" s32 sub_DllField_000019E8(u32 handle);
extern "C" s32 sub_DllField_00001C28(Unk_DllField_CamCtl_00033430* ctl);
extern "C" void sub_DllField_00001568(Unk_DllField_CamCtl_00033430* ctl, u32 a);
// the route event step: fade, build the route and aim the camera, then wait for both to finish
extern "C" s32 sub_DllField_00032534(Unk_DllField_this_00033430* self, Unk_DllField_RouteArg_00033430* arg)
{
    switch (self->m_18) {
    case 0:
        sub_DllField_00087354(self->m_1C);
        sub_DllField_00000548(0, 0x1e);
        self->m_18++;
        break;
    case 1: {
        sub_DllField_00032334(self, arg->m_1c->m_28);
        Unk_DllField_CamCtl_00033430* ctl = &self->m_20->m_1a4;
        Unk_DllField_CamRec_00033430 a;
        a.m_24 = 0;
        a.m_25 = 0;
        sub_DllField_00001C18(ctl, &a);
        a.m_1c = 25.0f;
        Unk_DllField_CamRec_00033430 b;
        b.m_24 = 0;
        b.m_25 = 0;
        sub_DllField_00001858(&b);
        b.m_25 = 1;
        {
            Unk_DllField_CamStep_00033430 c;
            c.m_0 = 0;
            c.m_2 = 0x1e;
            c.m_4 = 1;
            c.m_c = 0;
            c.m_8 = 0.0f;
            sub_DllField_00000E68(&ctl->m_0, &a, 0x26);
            sub_DllField_00000E68(&ctl->m_28, &b, 0x26);
            sub_DllField_00001C20(ctl, &c);
        }
        self->m_18++;
        break;
    }
    case 2: {
        Unk_DllField_CellOwner_00033430* owner = self->m_1C;
        Unk_DllField_CamOwner_00033430* cam = self->m_20;
        Unk_DllField_CamCtl_00033430* ctl = &cam->m_1a4;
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
