//@flags: fpreg
//! DllBox:0x000193B0 sub_DllBox_000193B0
#include "types.h"
#include "DllBox/Unk_000193B0.h"

//! DllBox:0x000193B0 sub_DllBox_000193B0
extern "C" s32 sub_DllBox_000193B0(Unk_000193B0 *self, s32 kind)
{
    s32 kind_c = kind;
    if (self->m_456 != 8) {
        for (int i = 0; i < self->m_454; i++) {
            Vec3 pos;
            sub_DllBox_00000390(&pos, self->m_4, 2, self->m_41c[i].m_0);
            pos.x += self->m_41c[i].m_4.x;
            pos.y += ((f32) (self->m_41c[i].m_4.y));
            sub_DllBox_00000398(self->m_4, 2, self->m_41c[i].m_0, &pos);
        }
        self->m_456++;
        return 1;
    }
    s32 anim;
    switch (kind_c) {
    case 7:
        anim = 0x78;
        break;
    case 15:
        anim = 0x99;
        break;
    case 23:
        anim = 0xCA;
        break;
    default:
        anim = 0x10B;
        break;
    }
    for (int i = 0; i < (self->m_454); i++) {
        u32 arg2_36 = self->m_41c[i].m_0;
        sub_DllBox_00000398(self->m_4, 2, arg2_36, self->m_41c[i].m_10);
        sub_DllBox_00000410(self->m_4, 2, anim, self->m_41c[i].m_0, 0, 0);
    }
    return 0;
}
