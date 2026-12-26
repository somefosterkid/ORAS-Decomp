//! DllPokeList:0x00006EB4 sub_DllPokeList_00006EB4
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012ADC.h"
#include "DllPokeList/PokeListPageState.h"
#include "DllPokeList/sub_DllPokeList_00007C3C.h"
#include "proto/sub_DllPokeList_00000264.h"

extern "C" void sub_DllPokeList_00006EB4(Unk_DllPokeListVtable_00012ADC *object)
{
    Unk_DllPokeListVtable_00012ADC *object2 = object;  // needed for the match
    PokeListWork *work;
    u8 value;
    u8 value2;
    u8 index;
    u8 index2;
    u8 page;
    u8 value3;
    u8 index3;
    u8 index4;
    PokeListPageState *pokeListPageState;
    PokeListPageState *pokeListPageState2;
    pokeListPageState2 = object2->m_1c;
    work = object2->m_24;
    value2 = pokeListPageState2->m_slotPage[1];
    index = value2;
    index2 = pokeListPageState2->m_slotPage[0];
    index3 = index;
    if ((u32) index >= 8U) {
        sub_DllPokeList_00000264(0, 0, 0);
        index3 = 0;
    }
    {  // needed for the match
        u8 rc = pokeListPageState2->m_page[index3];
        value3 = rc;
    }
    index4 = index2;
    if ((u32) index2 >= 8U) {
        sub_DllPokeList_00000264(0, 0, 0);
        index4 = 0;
    }
    PokeListPageState *pokeListPageState3 = pokeListPageState2;  // needed for the match
    page = pokeListPageState3->m_page[index4];
    u8 page2 = value3;
    sub_DllPokeList_00007C3C(work, page2);
    sub_DllPokeList_00007C3C(work, page);
    if ((index != 9) && (index2 != 9)) {
        Unk_DllPokeListVtable_00012ADC *object3 = object2;  // needed for the match
        pokeListPageState = object3->m_1c;
        if ((u32) index >= 8U) {
            sub_DllPokeList_00000264(0, 0, 0);
        }
        if ((u32) index2 >= 8U) {
            sub_DllPokeList_00000264(0, 0, 0);
        }
        u8 *ptr = &pokeListPageState->m_page[index];
        u8 *ptr2 = &pokeListPageState->m_page[index2];
        value = *ptr;
        *ptr = *ptr2;
        *ptr2 = value;
    }
}
