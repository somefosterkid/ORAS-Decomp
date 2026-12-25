//@flags: fpregO2
//! DllSangoZukan:0x00018E44 sub_DllSangoZukan_00018E44
#include "types.h"
#include "Unk_ZukanLink.h"
#include "proto/sub_DllSangoZukan_000002E0.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000AA0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000005D8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000640.h"
#include "DllSangoZukan/sub_DllSangoZukan_00018F08.h"

extern "C" const u32 data_0002FBA0[];
extern "C" void sub_DllSangoZukan_00018E44(Unk_ZukanLinkIcons *self, void *layout, u32 paneId, u32 param_4, u32 kind, int lang) {
    u32 kind_c = kind;
    nw::lyt::Pane *pane = sub_DllSangoZukan_000002E0(layout, paneId);
    if (kind_c != 0x12) {
        if (!(kind_c < 0x12)) {
            sub_DllSangoZukan_000002B0(0, 0, 0);
        } else {
            u8 *flag = &pane->m_flag;
            *flag = (*flag & 0xfe) | 1;
            nw::lyt::Material *material = sub_DllSangoZukan_00000AA0(layout, paneId);
            void *res = sub_DllSangoZukan_000005D8(self->m_file, self->m_res[lang]);
            Unk_ZukanIconRect rect;
            sub_DllSangoZukan_00000640(&rect, res, data_0002FBA0[kind_c]);
            sub_DllSangoZukan_00018F08(material, param_4, &rect);
            return;
        }
    }
    pane->SetVisible(false);
}
