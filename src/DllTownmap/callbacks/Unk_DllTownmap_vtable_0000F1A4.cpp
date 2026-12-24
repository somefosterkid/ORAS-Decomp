#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/TownmapViewCalls.h"

//! DllTownmap:0x00001E6C _ZN30Unk_DllTownmap_vtable_0000F1A45l78_3EPK20Unk_DllTownmap_Touch
//! DllTownmap:0x0000C664 _ZThn120_N30Unk_DllTownmap_vtable_0000F1A45l78_3EPK20Unk_DllTownmap_Touch
void Unk_DllTownmap_vtable_0000F1A4::l78_3(const Unk_DllTownmap_Touch *touch)
{
    if (m_a8) {
        if (m_sink9c) {
            m_sink9c->vf4(touch);
        }
    } else if (sub_DllTownmap_000003D0(m_a0, 0x24)) {
        switch (m_dc) {
        case 1:
            if (sub_DllTownmap_000064CC(this, touch)) {
                sub_DllTownmap_000001C8(0x60001, 0, -1, 0);
                sub_DllTownmap_0000622C(this);
                return;
            }
            break;
        case 0: {
            s32 index;
            if (sub_DllTownmap_000001C0(m_list94, touch, &index)) {
                sub_DllTownmap_000001C8(0x60001, 0, -1, 0);
                sub_DllTownmap_000001F8(m_a0, 0);
                sub_DllTownmap_000060E4(this, 0);
                sub_DllTownmap_00005FC4(this, touch, index);
                Unk_DllTownmap_vtable_0000F284 *view = m_c4;
            view->m_7c = 1;
            }
            break;
        }
        }
    }
}
