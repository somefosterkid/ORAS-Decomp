//! DllSangoZukan:0x00018F7C sub_DllSangoZukan_00018F7C
#include "types.h"
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000005D8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000640.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000AA0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00018F08.h"

extern "C" void sub_DllSangoZukan_00018E44(Unk_ZukanLinkIcons *self, void *layout, u32 paneId, u32 value, u32 kind, int lang);

extern "C" void sub_DllSangoZukan_00018F7C(Unk_DllSangoZukan_vtable_00030B40 *self, u32 paneId, s32 kind) {
    void *const &layoutRef = self->m_30;
    Unk_ZukanLink *env = self->m_ctx;
    void *layout = layoutRef;  // needed for the match
    Unk_ZukanLinkIcons *icons = env->m_38;
    if (kind != 0x12) {
        const u32 &none = 0;  // needed for the match
        u8 no = kind;
        sub_DllSangoZukan_00018E44(icons, layout, paneId, none, no, icons->m_94);
        return;
    }
    {  // needed for the match
        Unk_ZukanIconRect rect;
        u32 pane = paneId;  // needed for the match
        u32 zero = 0;
        Unk_ZukanLinkIcons *i = icons;  // needed for the match
        nw::lyt::Material *material = sub_DllSangoZukan_00000AA0(layout, pane);
        u16 id = 0x13;
        sub_DllSangoZukan_00000640(&rect, sub_DllSangoZukan_000005D8(i->m_file, i->m_1c->m_30), id);
        sub_DllSangoZukan_00018F08(material, zero, &rect);
        sub_DllSangoZukan_000002E0(layout, pane)->SetVisible(true);
    }
}
