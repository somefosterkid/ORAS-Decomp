//@flags: fpreg
//! DllField:0x000BF8D4 sub_DllField_000BF8D4
#include "types.h"
#include "DllField/Unk_000BF8D4.h"

extern "C" __softfp Unk_000BF8D4 *sub_DllField_000BF8D4(Unk_000BF8D4 *self, Unk_000C3168_Src *src, s32 a2, s32 a3, f32 a,
                                                        f32 b, u8 flag, Unk_000C3168_Vec4 *v, f32 c, f32 d, void *mem)
{
    sub_DllField_00070CA8(self, src, a2, a3, mem);
    self->m_54 = b;
    Unk_000BF8D4_Mem *m = self->m_28;
    m->Clear();
    self->m_50 = sub_DllField_000005E8((s32) sub_DllField_00000660(), v);
    if (self->m_50 != 0) {
        m->f.m_4 = self->m_2c;
        m->f.m_8 = c;
        m->f.m_c = d;
        m->f.m_18 = *v;
        m->f.m_10 = 5;
        m->f.m_0 = a;
        m->f.m_2c = 0;
        m->f.m_2d = 0;
        m->f.m_34 = flag;
        m->f.m_30 = self->m_18->m_40;
        if (sub_DllField_00003C70(self->m_50)) {
            m->f.m_28 = 0x42;
        } else {
            m->f.m_28 = sub_DllField_00003CA8(self->m_50) ? 0x43 : 0x44;
        }
        self->m_20 = sub_DllField_00003C78(self->m_1c, m);
        self->m_20->Unk2(self->m_1c);
        sub_DllField_00000808(&self->m_8);
        self->m_38 = flag;
        self->m_40 = *v;
    }
    return self;
}
