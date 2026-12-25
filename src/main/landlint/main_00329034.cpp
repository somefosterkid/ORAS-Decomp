//! 0x00329034 sub_main_00329034
#include "types.h"
#include "nw/lyt/MaterialRes.h"

extern "C" void sub_main_00329034(nw::lyt::Material *self, u32 num)
{
    if (num) {
        const u32 offset = nw::lyt::TexCoordGenOffset(self->m_cap);
        nw::lyt::TexCoordGen *ary = nw::lyt::OffsetToPtr<nw::lyt::TexCoordGen>(self->m_mem, offset);
        for (u32 i = self->m_memNum.texCoordGen; i < num; ++i) {
            new (&ary[i]) nw::lyt::TexCoordGen;
        }
    }
    self->m_memNum.texCoordGen = num;
    nw::ut::SetBit(&self->m_flags4D, 2, false);
}
