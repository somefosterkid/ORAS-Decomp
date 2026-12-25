//@flags: fpreg
//! DllField:0x000C58D8 sub_DllField_000C58D8
#include "types.h"
#include "DllField/Unk_000C3D54.h"

extern "C" __softfp Unk_000C58D8 *sub_DllField_000C58D8(Unk_000C58D8 *self, Unk_000C3168_Src *src, s32 a2, s32 a3, f32 a,
                                                        f32 b, const Unk_000C3168_Vec4 *v, f32 c, f32 d, void *mem)
{
    sub_DllField_00070CA8(self, src, a2, a3, mem);
    self->m_44 = self->m_18->m_1c->m_19c;
    if (!sub_DllField_00003A70(1)) {
        sub_DllField_00003A78(1);
    }
    self->m_94 = b;
    Unk_000C3168_Vec4 t = *v;
    self->m_70 = t;
    self->m_54 = a;
    self->m_60.x = c;
    self->m_60.y = d;
    self->m_58 = self->m_18->m_38;
    self->m_80 = t;
    self->m_90 = 1;
    self->m_5c = sub_DllField_000005E8(self->m_58, &self->m_80);
    u8 state;
    if (self->m_5c != 0) {
        Unk_000C3168_Mem *m = self->m_28;
        sub_DllField_00000520(m, sizeof(Unk_000C3168_Mem));
        m->m_8 = self->m_2c;
        m->m_c.x = self->m_60.x;
        m->m_c.y = self->m_60.y;
        m->m_14 = self->m_54;
        m->m_48 = self->m_90;
        m->m_50 = 7;
        m->m_18 = self->m_80;
        self->m_20 = sub_DllField_00003CC8(self->m_1c, m);
        self->m_20->Unk2(self->m_1c);
        state = 0;
        self->m_50 = state;
    } else {
        state = 7;
        self->m_50 = state;
    }
    return self;
}
