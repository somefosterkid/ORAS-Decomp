//! DllPokeList:0x00009070 sub_DllPokeList_00009070
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012ADC.h"
#include "DllPokeList/PokeListItemCalls.h"
#include "DllPokeList/PokeListPaneCalls.h"
#include "DllPokeList/sub_DllPokeList_00009164.h"
#include "proto/sub_DllPokeList_00000264.h"

extern "C" void sub_DllPokeList_00009070(Unk_DllPokeListVtable_00012ADC *object)
{
    Unk_DllPokeListVtable_00012ADC *object2 = object;  // needed for the match
    Unk_DllPokeListVtable_00012ADC *object3 = object2;  // needed for the match
    s32 value;
    s32 item;
    Pokemon *poke;
    Pokemon *poke2;
    u8 value2;
    u8 page;
    u8 page2;
    u8 page3;
    u8 page4;
    PokeListWork *pokeListWork;
    PokeListPageState *state;
    PokeListWork *pokeListWork2;
    state = object3->m_1c;
    page3 = state->m_slotPage[1];
    page4 = state->m_slotPage[0];
    poke2 = sub_DllPokeList_00009A60(state, page3);
    poke = sub_DllPokeList_00009A60(state, page4);
    value = sub_DllPokeList_0000028C(poke2);
    item = value;
    sub_DllPokeList_000004EC(poke2, sub_DllPokeList_0000028C(poke));
    sub_DllPokeList_000004EC(poke, item);
    if ((u32) page3 >= 8U) {
        sub_DllPokeList_00000264(0, 0, 0);
        page3 = 0;
    }
    value2 = state->m_page[page3];
    page = value2;
    if ((u32) page4 >= 8U) {
        sub_DllPokeList_00000264(0, 0, 0);
        page4 = 0;
    }
    pokeListWork2 = object3->m_24;
    page2 = state->m_page[page4];
    sub_DllPokeList_00009164(pokeListWork2->m_3c, page, sub_DllPokeList_00009A10(pokeListWork2->m_4, page));
    pokeListWork = object3->m_24;
    sub_DllPokeList_00009164(pokeListWork->m_3c, page2, sub_DllPokeList_00009A10(pokeListWork->m_4, page2));
}
