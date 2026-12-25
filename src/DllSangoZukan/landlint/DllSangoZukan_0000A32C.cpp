//! DllSangoZukan:0x0000A32C sub_DllSangoZukan_0000A32C
#include "nw/lyt/Pane.h"
#include "Unk_ZukanLink.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Flow140FC.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000610.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000618.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000620.h"
#include "proto/sub_DllSangoZukan_000002E0.h"
static __forceinline nw::lyt::Pane *LastPane(void *layout, u32 id)
{
    nw::lyt::Pane *last = 0;
    for (nw::lyt::Pane *node = sub_DllSangoZukan_000002E0(layout, id); node != 0; node = node->m_parent) {
        last = node;
    }
    return last;
}
extern "C" void sub_DllSangoZukan_0000A32C(Unk_ZukanLinkVoice *arg0, s32 arg1, s32 arg2) {
    s8 sp8[3];
    Unk_main_00345B98_Screen *var_r0;
    nw::lyt::Pane *temp_r0;
    if ((arg0->m_c == 0) && (arg0->m_4 != 0) && (arg0->m_8 != 0)) {
        sp8[0] = 1;
        sp8[1] = 0;
        sp8[2] = 1;
        var_r0 = static_cast<Unk_main_00345B98_Screen *>(sub_DllSangoZukan_00000210(0x100, arg0->m_4->m_4));
        if (var_r0 != 0) {
            var_r0 = sub_DllSangoZukan_00000610(var_r0, arg0->m_4, arg1, arg2, arg0->m_8, &sp8[0]);
        }
        arg0->m_c = var_r0;
        arg0->m_10 = LastPane(sub_DllSangoZukan_00000618(var_r0, 0), 0x6F);
        sub_DllSangoZukan_00000620(arg0->m_c, 0, 1, 1);
        temp_r0 = arg0->m_10;
        temp_r0->m_flag = (u8) (temp_r0->m_flag & 0xFE);
    }
}
