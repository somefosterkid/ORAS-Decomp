//@flags: O2
//! 0x00328E5C sub_main_00328E5C
#include "types.h"
#include "nw/lyt/MaterialRes.h"

static __forceinline void InitTevStage(nw::lyt::TevStage *p)
{
    p->color &= 0xF0FFFFFF;
    p->alpha &= 0xF0FFFFFF;
    p->color = (p->color & 0xFFFFF000) | 0x555;
    p->alpha = (p->alpha & 0xFFFFF000) | 0x555;
    p->color &= 0xFF000FFF;
    p->alpha &= ~0xF000;
    p->alpha &= ~0xFF0000;
    p->color &= 0xCFFFFFFF;
    p->alpha &= 0xCFFFFFFF;
    p->konst = (p->konst & 0xFFFFFF00) | 0x11;
    p->color &= 0xBFFFFFFF;
    p->alpha &= 0xBFFFFFFF;
}

static __forceinline u32 TevOffset(const nw::lyt::Material *m)
{
    const u32 texSrt = m->m_cap.texSrt;
    const u32 genSize = sizeof(nw::lyt::TexCoordGen) * m->m_cap.texCoordGen;
    return genSize + (sizeof(nw::lyt::TexMap) * m->m_cap.texMap + sizeof(nw::lyt::TexSRT) * texSrt) + sizeof(nw::lyt::AlphaCompare) * m->m_cap.alphaCompare + sizeof(nw::lyt::BlendMode) * m->m_cap.blendMode;
}

extern "C" void sub_main_00328E5C(nw::lyt::Material *self, u32 num)
{
    if (num) {
        nw::lyt::TevStage *ary = nw::lyt::OffsetToPtr<nw::lyt::TevStage>(self->m_mem, TevOffset(self));
        for (u32 i = self->m_memNum.tevStage; i < num; ++i) {
            nw::lyt::TevStage *p = &ary[i];
            if (p) {
                InitTevStage(p);
            }
        }
    }
    self->m_memNum.tevStage = num;
}
