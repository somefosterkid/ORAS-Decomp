//@flags: fpreg
//! DllPokeList:0x00010124 sub_DllPokeList_00010124
#include "types.h"
#include "DllPokeList/PokeListSlotInfoView.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "DllPokeList/sub_DllPokeList_000001C4.h"
#include "proto/sub_DllPokeList_000002BC.h"
#include "DllPokeList/sub_DllPokeList_000062F0.h"
#include "DllPokeList/sub_DllPokeList_0000627C.h"
#include "DllPokeList/sub_DllPokeList_00000294.h"
#include "DllPokeList/sub_DllPokeList_0000035C.h"
#include "DllPokeList/sub_DllPokeList_000002DC.h"

extern "C" void sub_DllPokeList_00010124(PokeListSlotInfoView *view)
{
    PokeListSlotInfo *info = view->m_4;
    gfl::grp::RenderTargetController *layout = sub_DllPokeList_000001A4(&view->m_c, 0);
    app::util::LytUtil *panes = sub_DllPokeList_000001C4(&view->m_c);
    sub_DllPokeList_000002BC(panes, layout, 1, 1, 1);
    sub_DllPokeList_000062F0(view, info->m_c, 0);
    sub_DllPokeList_0000627C(view, info->m_1c, 0x48);
    u8 *bytes = info->m_28;
    if (info->m_28[3] != 0) {
        PokeListDrawTarget **g = &view->m_8;  // needed for the match
        PokeListDrawTarget *target = *g;
        PokeListMsgData *msg = target->m_4;
        PokeListWordSet *words = target->m_8;
        sub_DllPokeList_00000294(panes, layout, 0xD8, 1);
        sub_DllPokeList_0000035C(panes, layout, 0xE2, msg, 0xCD);
        sub_DllPokeList_0000627C(view, info->m_14, 0xDA);
        sub_DllPokeList_000002DC(panes, layout, msg, words, 0xDC, 0xCF, bytes[2], 1, 0, 0, 1);
        sub_DllPokeList_0000627C(view, info->m_1c, 0xDE);
        sub_DllPokeList_000002DC(panes, layout, msg, words, 0xE0, 0xD0, bytes[3], 1, 0, 0, 1);
    }
}
