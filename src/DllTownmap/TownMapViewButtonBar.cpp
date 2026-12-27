//@flags: fpreg
//~ DllTownmap:0x00002340 _ZN30Unk_DllTownmap_vtable_0000F1A415CreateButtonBarEP22Unk_DllTownmap_Context
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "DllTownmap/TownmapViewCalls.h"
#include "DllTownmap/TownmapMenu.h"
#include "DllTownmap/TownmapButtonBarCalls.h"
#include "DllTownmap/sub_DllTownmap_000002D8.h"

void Unk_DllTownmap_vtable_0000F1A4::CreateButtonBar(Unk_DllTownmap_Context *ctx) {
    Unk_DllTownmap_vtable_0000F2E0_Poly *bar = static_cast<Unk_DllTownmap_vtable_0000F2E0_Poly *>(
        operator new(sizeof(Unk_DllTownmap_vtable_0000F2E0_Poly), ctx->m_4));
    if (bar != 0) {
        void *pane = sub_DllTownmap_000003F0(m_resa4, 0);
        void *layout = sub_DllTownmap_00000418(this);
        bar = sub_DllTownmap_00000428(bar, ctx, sub_DllTownmap_00000420(this), layout, pane, data_DllTownmap_0000E9CC, 0xA);
    }
    m_a0 = bar;
    if (m_a8 == 0) {
        sub_DllTownmap_000002D8(m_a0, 0, 0);
        sub_DllTownmap_00000448(m_a0, 0x24, 0x10, 0);
    } else {
        sub_DllTownmap_000002D8(m_a0, 0x27, 0);
        sub_DllTownmap_000002D8(m_a0, 0x28, 0);
        sub_DllTownmap_000002D8(m_a0, 0x29, 0);
        sub_DllTownmap_000002D8(m_a0, 0x2A, 0);
        sub_DllTownmap_000002D8(m_a0, 0x2B, 0);
    }
    sub_DllTownmap_000002D8(m_a0, 0xF, 0);
    sub_DllTownmap_000002D8(m_a0, 0x24, 0);
    sub_DllTownmap_00000430(m_resa4->m_5c);
    sub_DllTownmap_00000438(m_a0, this);
    sub_DllTownmap_000001F8(m_a0, 0);
    sub_DllTownmap_00000440(this, m_a0);
    if (m_c0 != 0) {
        m_c0->m_88 = m_a0;
    }
    if (m_b8 != 0) {
        m_b8->m_84 = m_a0;
    }
    if (m_b4 != 0) {
        m_b4->m_84 = m_a0;
    }
    if (m_bc != 0) {
        m_bc->m_84 = m_a0;
    }
}
