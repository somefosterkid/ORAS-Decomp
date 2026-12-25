//@flags: fpreg
//! 0x0041D4A0 sub_main_0041D4A0
#include "types.h"
#include "main/Unk_main_flow_0041D130_A0.h"
#include "main/Unk_main_elem_0041D4A0.h"
#include "nw/lyt/TexMap.h"

extern "C" void sub_main_00325C64(nw::lyt::TexMap *texMap);
extern "C" void sub_main_00325A64(void *texMap);
extern "C" void sub_main_0041DA20(Unk_main_flow_0041D130_A0 *self, Unk_main_elem_0041D4A0 *elem, nw::lyt::TexMap *texMap);

static __forceinline void InitTexMap(nw::lyt::TexMap *texMap, const Unk_main_flow_0041D130_A0 *self)
{
    nw::lyt::TexMap *texMap_s2 = texMap;
    sub_main_00325C64(texMap);
    texMap_s2->m_address = self->m_14;
    nw::lyt::TexMap *texMap_s = texMap_s2;
    texMap_s->m_4 = self->m_18;
    texMap_s->m_width = self->m_1c;
    texMap_s->m_height = self->m_1e;
    texMap_s->m_c = self->m_20;
    texMap_s->m_e = self->m_22;
    texMap_s->m_format = self->m_24;
    sub_main_00325A64(texMap_s);
}

extern "C" void sub_main_0041D4A0(Unk_main_flow_0041D130_A0 *self)
{
    self->m_7 = 2;
    for (u8 i = 0; i < self->m_5; i++) {
        if (static_cast<Unk_main_elem_0041D4A0 *>(self->m_8)[i].m_7 != 0) {
            Unk_main_elem_0041D4A0 *elem = &static_cast<Unk_main_elem_0041D4A0 *>(self->m_8)[i];
            switch (elem->m_7) {
            case 0:
            case 1:
                break;
            case 2: {
                nw::lyt::TexMap texMap;
                InitTexMap(&texMap, self);
                sub_main_0041DA20(self, elem, &texMap);
                break;
            }
            case 3: {
                nw::lyt::TexMap texMap;
                InitTexMap(&texMap, self);
                sub_main_0041DA20(self, elem, &texMap);
                elem->m_0->m_b7 = (elem->m_0->m_b7 & 0xfe) | 1;
                break;
            }
            }
        }
    }
}
