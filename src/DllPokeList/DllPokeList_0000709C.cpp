//@flags: fpreg
//! DllPokeList:0x0000709C sub_DllPokeList_0000709C
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012ADC.h"
#include "DllPokeList/PokeListPageState.h"
#include "DllPokeList/PokeListItemCalls.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "proto/sub_DllPokeList_000002BC.h"
#include "DllPokeList/sub_DllPokeList_000002A4.h"
#include "DllPokeList/sub_DllPokeList_000004B4.h"
extern PokeListPaneRow data_DllPokeList_000116E8[];

extern "C" void sub_DllPokeList_0000709C(Unk_DllPokeListVtable_00012ADC *object) {
    u8 page;
    u8 page2;
    u8 index;
    u8 index2;
    u8 index3;
    u8 index4;
    PokeListWork *pokeListWork;
    PokeListPaneRow *pokeListPaneRow;
    PokeListPaneRow *pokeListPaneRow2;
    PokeListPageState *state;
    Unk_DllPokeListVtable_00012ADC *object2 = object; // needed for the match
    const int kHeld1 = 1;
    state = object2->m_1c;
    pokeListWork = object2->m_24;
    page2 = state->m_slotPage[1];
    index = page2;
    if ((u32) page2 >= 8U) {
        sub_DllPokeList_00000264(0, 0, 0);
        index = 0;
    }
    u8 rc = state->m_page[index];
    index3 = rc;
    if (sub_DllPokeList_0000028C(sub_DllPokeList_00009A60(state, page2)) != 0) {
        if ((u32) index3 >= 6U) {
            sub_DllPokeList_00000264(0, 0, 0);
            index3 = 0;
        }
        gfl::grp::RenderTargetController *slot = sub_DllPokeList_000001A4(&pokeListWork->m_3c->m_c, 0);
        pokeListPaneRow = &data_DllPokeList_000116E8[index3];
        sub_DllPokeList_000002BC(&pokeListWork->m_14.m_lyt, slot, pokeListPaneRow->m_66, kHeld1, kHeld1);
        sub_DllPokeList_000002A4(&pokeListWork->m_14.m_lyt, sub_DllPokeList_000001A4(&pokeListWork->m_3c->m_c, 0), pokeListPaneRow->m_67);
    }
    index2 = object2->m_1c->m_slotPage[0];
    page = index2;
    if ((u32) index2 >= 8U) {
        sub_DllPokeList_00000264(0, 0, 0);
        index2 = 0;
    }
    index4 = state->m_page[index2];
    if (sub_DllPokeList_0000028C(sub_DllPokeList_00009A60(state, page)) != 0) {
        if ((u32) index4 >= 6U) {
            sub_DllPokeList_00000264(0, 0, 0);
            index4 = 0;
        }
        gfl::grp::RenderTargetController *slot2 = sub_DllPokeList_000001A4(&pokeListWork->m_3c->m_c, 0);
        pokeListPaneRow2 = &data_DllPokeList_000116E8[index4];
        sub_DllPokeList_000002BC(&pokeListWork->m_14.m_lyt, slot2, pokeListPaneRow2->m_66, kHeld1, kHeld1);
        sub_DllPokeList_000002A4(&pokeListWork->m_14.m_lyt, sub_DllPokeList_000001A4(&pokeListWork->m_3c->m_c, 0), pokeListPaneRow2->m_67);
    }
    sub_DllPokeList_000004B4(0x60045, 0, -1, 0);
}
