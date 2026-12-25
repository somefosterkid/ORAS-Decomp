//! DllPokeList:0x000061DC sub_DllPokeList_000061DC
#include "types.h"
#include "DllPokeList/PokeListSlotInfoView.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "proto/sub_DllPokeList_000002BC.h"
#include "DllPokeList/sub_DllPokeList_000001C4.h"
#include "DllPokeList/sub_DllPokeList_000062F0.h"
#include "DllPokeList/sub_DllPokeList_0000627C.h"

extern "C" void sub_DllPokeList_000061DC(PokeListSlotInfoView *view)
{
    PokeListSlotInfo *pokeListSlotInfo;
    gfl::grp::RenderTargetController *renderTargetController;
    gfl::grp::RenderTargetController *renderTargetController2;

    pokeListSlotInfo = view->m_4;
    renderTargetController = sub_DllPokeList_000001A4(&view->m_c, 0);
    renderTargetController2 = renderTargetController;
    sub_DllPokeList_000002BC(sub_DllPokeList_000001C4(&view->m_c), renderTargetController2, 2, 1, 1);
    sub_DllPokeList_000062F0(view, pokeListSlotInfo->m_8, 0);
    sub_DllPokeList_000062F0(view, pokeListSlotInfo->m_c, 6);
    sub_DllPokeList_000062F0(view, pokeListSlotInfo->m_10, 0xC);
    sub_DllPokeList_0000627C(view, pokeListSlotInfo->m_18, 0x48);
    sub_DllPokeList_0000627C(view, pokeListSlotInfo->m_1c, 0x50);
    sub_DllPokeList_0000627C(view, pokeListSlotInfo->m_20, 0x94);
}
