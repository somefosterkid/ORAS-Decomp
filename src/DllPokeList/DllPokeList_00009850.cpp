//@flags: fpreg
//! DllPokeList:0x00009850 sub_DllPokeList_00009850
#include "types.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "DllPokeList/PokeListSlotInfoView.h"
#include "DllPokeList/PokeListItemCalls.h"
#include "Unk_main_LytUtil.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "proto/sub_DllPokeList_000002BC.h"
#include "DllPokeList/sub_DllPokeList_000001C4.h"
#include "DllPokeList/sub_DllPokeList_000002AC.h"
#include "DllPokeList/sub_DllPokeList_00000664.h"
#include "DllPokeList/sub_DllPokeList_000002DC.h"
#include "DllPokeList/sub_DllPokeList_0000072C.h"
#include "DllPokeList/sub_DllPokeList_000002C4.h"
#include "DllPokeList/sub_DllPokeList_000002CC.h"

extern PokeListPaneRow data_DllPokeList_000116E8[];

extern "C" void sub_DllPokeList_00009850(PokeListSlotInfoView *view, u32 index, Pokemon *poke) {
    gfl::grp::RenderTargetController *handle = sub_DllPokeList_000001A4(&view->m_c, 0);
    app::util::LytUtil *layout = sub_DllPokeList_000001C4(&view->m_c);
    u16 now = sub_DllPokeList_000002AC(poke);
    u16 max = sub_DllPokeList_00000664(poke);
    if (index >= 6) {
        sub_DllPokeList_00000264(0, 0, 0);
        index = 0;
    }
    PokeListDrawTarget *t = view->m_8;
    PokeListMsgSource first = { t->m_4, t->m_8 };
    sub_DllPokeList_000002DC(layout, handle, first.m_data, first.m_words, data_DllPokeList_000116E8[index].m_34[0], 0xd, now, 3, 0, 0, 1);
    t = view->m_8;
    PokeListMsgSource second = { t->m_4, t->m_8 };
    sub_DllPokeList_000002DC(layout, handle, second.m_data, second.m_words, data_DllPokeList_000116E8[index].m_34[1], 0xc, max, 3, 0, 0, 1);
    u32 rate = sub_DllPokeList_0000072C(now, max, 100);
    sub_DllPokeList_000002BC(layout, handle, data_DllPokeList_000116E8[index].m_60, 1, 1);
    sub_DllPokeList_000002C4(layout, handle, data_DllPokeList_000116E8[index].m_60, 0);
    sub_DllPokeList_000002CC(layout, handle, data_DllPokeList_000116E8[index].m_60, rate);
}
