//@flags: fpreg
//! DllField:0x00032824 sub_DllField_00032824
#include "types.h"
#include "DllField/Unk_DllField_this_00033430.h"
#include "DllField/Unk_DllField_CamLook.h"


extern "C" s32 sub_DllField_0008747C(FieldMgr100* game);
// aim the camera along the route: the current record, a copy (kept as is, or its m_1c set to 25), and a 30-frame move
extern "C" void sub_DllField_00032824(Unk_DllField_this_00033430* self, Unk_DllField_RouteArg_00033430* arg)
{
    Unk_DllField_CamCtl_00033430* ctl = &self->m_20->m_1a4;
    Unk_DllField_CamRec_00033430 a;
    a.m_24 = 0;
    a.m_25 = 0;
    sub_DllField_00001C18((Unk_CamController *)(ctl), (Unk_CamKey *)(&a));
    Unk_DllField_CamRec_00033430 b = a;
    if (arg->m_48->Get100()->m_e54 != -1 && sub_DllField_0008747C(arg->m_48->Get100()) != 0) {
        sub_DllField_00000E68((Unk_CamKey *)(&b), (const Unk_CamKey *)(&a), 0x26);
    } else {
        b.m_1c = 25.0f;
    }
    Unk_DllField_CamStep_00033430 c;
    c.m_0 = 0;
    c.m_2 = 0x1e;
    c.m_4 = 1;
    c.m_c = 0;
    c.m_8 = 0.0f;
    sub_DllField_00000E68((Unk_CamKey *)(&ctl->m_0), (const Unk_CamKey *)(&a), 0x26);
    sub_DllField_00000E68((Unk_CamKey *)(&ctl->m_28), (const Unk_CamKey *)(&b), 0x26);
    sub_DllField_00001C20((Unk_CamController *)(ctl), (const Unk_CamBlend *)(&c));
}
