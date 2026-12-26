//! DllPokeList:0x00010268 sub_DllPokeList_00010268
#include "types.h"
#include "DllPokeList/sub_DllPokeList_00010268.h"
#include "DllPokeList/PokeListSlotInfoView.h"
#include "DllPokeList/sub_DllPokeList_000061DC.h"
#include "DllPokeList/sub_DllPokeList_00010124.h"
#include "DllPokeList/sub_DllPokeList_000001C4.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "proto/sub_DllPokeList_000002BC.h"
#include "proto/sub_DllPokeList_00000264.h"

extern "C" void sub_DllPokeList_00010268(PokeListSlotInfoView *view) {
    PokeListSlotInfo *pokeListSlotInfo;
    gfl::grp::RenderTargetController *renderTargetController;
    gfl::grp::RenderTargetController *renderTargetController2;
    app::util::LytUtil *lytUtil;
    gfl::grp::RenderTargetController *renderTargetController3;
    PokeListSlotInfo *rc = view->m_4;
    pokeListSlotInfo = rc;
    renderTargetController = sub_DllPokeList_000001A4(&view->m_c, 0);
    renderTargetController2 = renderTargetController;
    lytUtil = sub_DllPokeList_000001C4(&view->m_c);
    if (pokeListSlotInfo->m_2c != 0) {
        sub_DllPokeList_000002BC(lytUtil, renderTargetController2, 6, 1, 1);
    }
    if (pokeListSlotInfo->m_8 != 0) {
        if ((pokeListSlotInfo->m_c != 0) && (pokeListSlotInfo->m_10 != 0)) {
            sub_DllPokeList_000061DC(view);
            return;
        }
        sub_DllPokeList_00000264(0, 0, 0);
        renderTargetController3 = sub_DllPokeList_000001A4(&view->m_c, 0);
    } else if (pokeListSlotInfo->m_c != 0) {
        sub_DllPokeList_00010124(view);
        return;
    } else {
        renderTargetController3 = sub_DllPokeList_000001A4(&view->m_c, 0);
    }
    sub_DllPokeList_000002BC(sub_DllPokeList_000001C4(&view->m_c), renderTargetController3, 0, 1, 1);
}
