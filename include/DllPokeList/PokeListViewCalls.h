#ifndef DLLPOKELIST_POKELISTVIEWCALLS_H
#define DLLPOKELIST_POKELISTVIEWCALLS_H
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/PokeListWork.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "DllPokeList/PokeListSlotInfoView.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "proto/sub_DllPokeList_000002BC.h"
#include "DllPokeList/sub_DllPokeList_000001C4.h"
// what the list view's functions call and the steps they share (names guessed)
struct PokeListTimer;
extern PokeListPaneRow data_DllPokeList_000116E8[];
extern "C" void *sub_DllPokeList_0000026C(Unk_sub_004C6588_Arg0 *part);
extern "C" void sub_DllPokeList_00000274(void *anim, s32 a1, s32 a2, u32 pane, s32 a4, s32 a5);
extern "C" void sub_DllPokeList_0000025C(app::util::LytUtil *panes, gfl::grp::RenderTargetController *layout, u32 pane, PokeListPanePos *out);
extern "C" bool sub_DllPokeList_00000454(PokeListPaneSet *set, gfl::grp::RenderTargetController *layout, u32 anim);
extern "C" void sub_DllPokeList_00000484(PokeListWorkMode *mode, s32 on);
extern "C" void sub_DllPokeList_000004BC(void *part, PokeListLayoutView *view);
extern "C" void sub_DllPokeList_000004C4(void *part);
extern "C" u32 sub_DllPokeList_000004CC(void *part);
extern "C" u32 sub_DllPokeList_00000644(app::util::LytUtil *panes, gfl::grp::RenderTargetController *layout, u32 pane, u32 a3);
extern "C" bool sub_DllPokeList_0000064C(app::util::LytUtil *panes, gfl::grp::RenderTargetController *layout, u32 pane);
extern "C" u32 sub_DllPokeList_000007D4(PokeListTimer *timer);
extern "C" bool sub_DllPokeList_000007DC(gfl::grp::RenderTargetController *layout, u32 anim);
extern "C" void sub_DllPokeList_000006BC(PokeListWordSet *words, u32 slot, s32 value, s32 digits, s32 a4, s32 a5);
extern "C" void sub_DllPokeList_00000584(PokeListPaneSet *set, gfl::grp::RenderTargetController *layout, PokeListMsgData *msg, PokeListWordSet *words, u32 pane, u32 id);
// the row whose pane was touched; 7 = none
inline u8 PokeListTouchedRow(PokeListLayoutView *view)
{
    app::util::LytUtil *panes = sub_DllPokeList_000001C4(&view->m_c);
    u32 pane = sub_DllPokeList_00000644(panes, sub_DllPokeList_000001A4(&view->m_c, 0), 0x194, 0);
    for (u8 i = 0; i < 6; i++) {
        if (data_DllPokeList_000116E8[i].m_0[2] == pane) {
            return i;
        }
    }
    return 7;
}
// the row the cursor part stands on; 7 = none
inline u8 PokeListCursorRow(PokeListLayoutView *view)
{
    u32 row = sub_DllPokeList_000004CC(view->m_c.m_20[2]);
    return row == -1U ? 7 : (u8)row;
}
// row i of the pane table; an out-of-range row asserts and reads row 0
inline const PokeListPaneRow &PokeListRow(u32 i)
{
    if (i >= 6) {
        sub_DllPokeList_00000264(0, 0, 0);
        i = 0;
    }
    return data_DllPokeList_000116E8[i];
}
#endif
