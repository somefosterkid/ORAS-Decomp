//! 0x00326B68 sub_main_00326B68
#include "types.h"
#include "nw/lyt/Pane.h"
#include "main/TexCoordArray.h"
#include "Unk_main_vtable_005DBFBC.h"
#include "main/sub_main_004BCE84.h"
#include "main/sub_main_0032A3C8.h"

extern "C" void sub_main_00326B68(Unk_main_vtable_005DBFBC *self, nw::lyt::Drawer *drawer)
{
    if (self->m_material != 0) {
        self->LoadMtx(drawer);
        self->m_material->Slot28(drawer, self->m_globalAlpha, 1);
        sub_main_0032A3C8(drawer, sub_main_004BCE84(self), reinterpret_cast<const nw::lyt::Vec2 &>(self->m_width),
                          self->m_texCoords.m_num, self->m_texCoords.m_data, self->unk_140);
    }
}
