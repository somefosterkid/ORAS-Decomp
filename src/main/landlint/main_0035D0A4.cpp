//! 0x0035D0A4 sub_main_0035D0A4
#include "main/Unk_main_PassSet0035CE6C.h"
extern "C" Unk_main_PassSet0035CE6C *sub_main_0035D0A4(Unk_main_PassSet0035CE6C *self)
{
    for (s32 i = 0; i < 6; i++) {
        self->m_passes[i].m_blend = 1;
        self->m_passes[i].m_4 = 1;
        self->m_passes[i].m_equation = 0x8006;
        self->m_passes[i].m_srcFactor = 0x302;
        self->m_passes[i].m_dstFactor = 0x303;
    }
    void *a = self->m_targets[0], *b = self->m_targets[1], *c = self->m_targets[2], *d = self->m_targets[3];
    self->m_passes[0].m_target = a;
    self->m_passes[1].m_target = b;
    self->m_passes[4].m_target = d;
    self->m_passes[2].m_target = a;
    self->m_passes[3].m_target = c;
    self->m_passes[5].m_target = c;
    return self;
}
