//@flags: fpreg
#include "types.h"
#include "DllNuts/Unk_DllNuts_Views.h"

//! DllNuts:0x00004F04 sub_DllNuts_00004F04
extern "C" void sub_DllNuts_00004F04(Unk_DllNuts_View4F04 *self)
{
    for (s32 i = 0; i < 10; i++) {
        if (self->m_drops[i].m_active == 1) {
            const Vec3 &pos = self->m_drops[i].m_pos;
            Vec3 v;
            v.x = pos.x;
            v.y = pos.y - 12.0f;
            v.z = pos.z;
            if (v.y < -120.0f) {
                self->m_drops[i].m_pos = self->m_drops[i].m_start;
                self->m_drops[i].m_active = 0;
            } else {
                self->SetDropPos(i, v);
            }
        }
    }
}
