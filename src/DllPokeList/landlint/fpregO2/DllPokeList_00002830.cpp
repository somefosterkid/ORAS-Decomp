//@flags: fpregO2
#include "DllPokeList/PokeListCursorSteps.h"
extern "C" void sub_DllPokeList_00008A40(PokeListCursor *c);
extern const Unk_DllPokeList_Pair data_DllPokeList_000111F8;

//! DllPokeList:0x00002830 sub_DllPokeList_00002830
extern "C" void sub_DllPokeList_00002830(PokeListCursor *c)
{
    PokeListSetRowFlag(c->m_24, 1);
    if (c->m_1c->m_bytes[0x42] == 9) {
        PokeListSetSlotPage(c, 2, 0);
    }
    c->m_36 = 0;
    Unk_DllPokeList_Pair pos = data_DllPokeList_000111F8;
    sub_DllPokeList_00008A40(c);
    c->m_pos3c = pos;
    c->m_44 = 0;
}
