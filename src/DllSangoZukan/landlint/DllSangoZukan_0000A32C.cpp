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
extern "C" void sub_DllSangoZukan_0000A32C(Unk_ZukanLinkVoice *zukanLinkVoice, s32 value, s32 value2) {
    s8 value3[3];
    Unk_main_00345B98_Screen *mem;
    if ((zukanLinkVoice->m_c == 0) && (zukanLinkVoice->m_4 != 0) && (zukanLinkVoice->m_8 != 0)) {
        value3[0] = 1;
        value3[1] = 0;
        value3[2] = 1;
        mem = static_cast<Unk_main_00345B98_Screen *>(sub_DllSangoZukan_00000210(0x100, zukanLinkVoice->m_4->m_4));
        if (mem != 0) {
            mem = sub_DllSangoZukan_00000610(mem, zukanLinkVoice->m_4, value, value2, zukanLinkVoice->m_8, &value3[0]);
        }
        zukanLinkVoice->m_c = mem;
        zukanLinkVoice->m_10 = LastPane(sub_DllSangoZukan_00000618(mem, 0), 0x6F);
        sub_DllSangoZukan_00000620(zukanLinkVoice->m_c, 0, 1, 1);
        zukanLinkVoice->m_10->m_flag = (u8) (zukanLinkVoice->m_10->m_flag & 0xFE);
    }
}
