//@flags: fpreg
//! DllPokeList:0x000096D0 sub_DllPokeList_000096D0
#include "types.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "DllPokeList/PokeListPaneCalls.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "DllPokeList/sub_DllPokeList_000001C4.h"
#include "DllPokeList/sub_DllPokeList_000002A4.h"
#include "proto/sub_DllPokeList_000002BC.h"
#include "DllPokeList/sub_DllPokeList_0000071C.h"
#include "DllPokeList/sub_DllPokeList_00000664.h"
#include "DllPokeList/sub_DllPokeList_000002AC.h"
#include "DllPokeList/sub_DllPokeList_00000724.h"

extern PokeListPaneRow data_DllPokeList_000116E8[];

extern "C" void sub_DllPokeList_000096D0(PokeListLayoutView *view, u32 page)
{
    Unk_main_vtable_005DE8D4 *poke = sub_DllPokeList_00009A10(view->m_4, page);
    gfl::grp::RenderTargetController *layout = sub_DllPokeList_000001A4(&view->m_c, 0);
    app::util::LytUtil *panes = sub_DllPokeList_000001C4(&view->m_c);
    if (6 <= page) {
        sub_DllPokeList_00000264(0, 0, 0);
        page = 0;
    }
    u32 i = 0;
    PokeListPaneRow *row = &data_DllPokeList_000116E8[page];
    do {
        sub_DllPokeList_000002A4(panes, layout, row->m_68[i]);
        i = i + 1 & 0xff;
    } while (i < 4);
    sub_DllPokeList_000002A4(panes, layout, row->m_6c[0]);
    if (sub_DllPokeList_0000071C(poke)) {
        sub_DllPokeList_000002BC(panes, layout, row->m_6c[0], 1, 1);
    } else {
        u32 b = sub_DllPokeList_00000664(poke);
        u32 a = sub_DllPokeList_000002AC(poke);
        s32 kind = sub_DllPokeList_00000724(a, b);
        if (kind == 0) {
            sub_DllPokeList_000002BC(panes, layout, row->m_68[0], 1, 1);
            return;
        }
        if (kind == 1) {
            sub_DllPokeList_000002BC(panes, layout, row->m_68[1], 1, 1);
            return;
        }
        if (kind == 2) {
            sub_DllPokeList_000002BC(panes, layout, row->m_68[2], 1, 1);
            return;
        }
        if (kind == 3) {
            sub_DllPokeList_000002BC(panes, layout, row->m_68[3], 1, 1);
            return;
        }
    }
}
