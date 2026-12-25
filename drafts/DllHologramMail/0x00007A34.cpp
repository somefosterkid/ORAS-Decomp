//@flags: fpreg
//! DllHologramMail:0x00007A34 sub_DllHologramMail_00007A34
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Slide.h"

extern "C" Unk_DllHologramMail_Node *sub_DllHologramMail_00000390(Unk_sub_004E812C_Arg0 *a0);
extern "C" void sub_DllHologramMail_00000AA0(Unk_sub_004E812C_Arg0 *a0, Unk_DllHologramMail_Vec3 *out);

extern "C" bool sub_DllHologramMail_00007A34(Unk_DllHologramMail_Slide *self, s32 index)
{
    u32 frames = 10;
    s32 diff = index - self->m_20;
    if (diff != 0) {
        Unk_DllHologramMail_Vec3 pos;
        if (sub_DllHologramMail_00000390(self->m_10)) {
            Unk_DllHologramMail_Node *node = sub_DllHologramMail_00000390(self->m_10);
            pos.x = node->m_15c.x;
            pos.y = node->m_15c.y;
            pos.z = node->m_15c.z;
        } else {
            sub_DllHologramMail_00000AA0(self->m_10, &pos);
        }
        Unk_DllHologramMail_Vec3 dst = pos;
        dst.y += (f32)diff * 0.8f;
        if (self->m_20 != 0 && index != 0) {
            frames = 20;
        }
        Unk_DllHologramMail_Mover * v_24 = self->m_24;
        v_24->vf7(pos, dst, frames, self->m_4->m_4);
        self->m_20 = index;
        self->m_28 = true;
        return true;
    } else {
        self->m_28 = false;
        return false;
    }
}
