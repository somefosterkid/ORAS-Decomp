//@flags: fpreg
//! DllPokeList:0x00009850 sub_DllPokeList_00009850
#include "types.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "DllPokeList/PokeListSlotInfoView.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "proto/sub_DllPokeList_000001A4.h"

extern "C" void *sub_DllPokeList_000001C4(void *p);
extern "C" u32 sub_DllPokeList_000002AC(void *p);
extern "C" u32 sub_DllPokeList_00000664(void *p);
extern "C" void sub_DllPokeList_000002DC(void *p, gfl::grp::RenderTargetController *a, PokeListMsgSource src, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j);
extern "C" u32 sub_DllPokeList_0000072C(u32 a, u32 b, u32 c);
extern "C" void sub_DllPokeList_000002BC(void *p, gfl::grp::RenderTargetController *a, u32 b, u32 c, u32 d);
extern "C" void sub_DllPokeList_000002C4(void *p, gfl::grp::RenderTargetController *a, u32 b, u32 c);
extern "C" void sub_DllPokeList_000002CC(void *p, gfl::grp::RenderTargetController *a, u32 b, u32 c);
extern PokeListPaneRow data_DllPokeList_000116E8[];
extern "C" void sub_DllPokeList_00009850(PokeListSlotInfoView *view, u32 index, void *poke) {
    void *poke_c = poke;
    gfl::grp::RenderTargetController *handle = sub_DllPokeList_000001A4(&view->m_c, 0);
    void *layout = sub_DllPokeList_000001C4(&view->m_c);
    u16 now = sub_DllPokeList_000002AC(poke_c);
    u16 max = sub_DllPokeList_00000664(poke_c);
    if (index >= 6) {
        sub_DllPokeList_00000264(0, 0, 0);
        index = 0;
    }
    PokeListDrawTarget *t = view->m_8;
    PokeListMsgSource first = { t->m_4, t->m_8 };
    sub_DllPokeList_000002DC(layout, handle, first, data_DllPokeList_000116E8[index].m_34[0], 0xd, now, 3, 0, 0, 1);
    t = view->m_8;
    PokeListMsgSource second = { t->m_4, t->m_8 };
    sub_DllPokeList_000002DC(layout, handle, second, data_DllPokeList_000116E8[index].m_34[1], 0xc, max, 3, 0, 0, 1);
    u32 rate = sub_DllPokeList_0000072C(now, max, 100);
    sub_DllPokeList_000002BC(layout, handle, data_DllPokeList_000116E8[index].m_60, 1, 1);
    sub_DllPokeList_000002C4(layout, handle, data_DllPokeList_000116E8[index].m_60, 0);
    sub_DllPokeList_000002CC(layout, handle, data_DllPokeList_000116E8[index].m_60, rate);
}
