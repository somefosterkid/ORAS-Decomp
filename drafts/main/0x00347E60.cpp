//@flags: fpregO2
//! 0x00347E60 sub_main_00347E60
#include "types.h"
#include "Vec3.h"
#include "main/UnkSmallHelpers2.h"
#include "main/Unk_sub_00347E60.h"

extern "C" void sub_main_0034808C(Unk_sub_00347E60_Self *self, void *arg1, Vec3 *out);
extern "C" f32 sub_main_00347F38(Unk_sub_00347E60_Self *self, void *arg1);
extern "C" Unk_sub_00347E60_Pane *sub_main_004C9138(void *a0, u32 id);
extern "C" void _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(Unk_sub_00347E60_Pane *pane, const Vec3 *v);

static __forceinline void SetRotate(Unk_sub_00347E60_Pane *pane, const Vec3 &v)
{
    pane->m_34 = v;
    pane->m_b7 &= 0xcf;
}

extern "C" void sub_main_00347E60(Unk_sub_00347E60_Self *self, void *arg1)
{
    Vec3 pos;
    Vec3 out;
    sub_main_0034808C(self, arg1, &out);
    Vec3 *pos_at = &pos;
    *pos_at = out;
    u32 id = data_005F3DC0[self->m_3c].m_0->m_8;
    if (id != 0x8b) {
        _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(sub_main_004C9138(self->m_28, id), pos_at);
    }
    f32 angle = sub_main_00347F38(self, arg1);
    float k0 = 0.0f; float k1 = 0.0f; float k2 = 0.0f; Vec3Init rot(k0, k1, k2);
    u32 id2 = data_005F3DC0[self->m_3c].m_0->m_8;
    if (id2 != 0x8b) {
        Unk_sub_00347E60_Pane *pane = sub_main_004C9138(self->m_28, id2);
        rot.z = angle;
        SetRotate(pane, rot);
    }
}
