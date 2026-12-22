//@flags: fpreg
// a state start: back to page 0 and to the start position
#include "DllPokeList/PokeListCursorSteps.h"

extern "C" void sub_DllPokeList_00008A40(PokeListCursor *c);
extern const Unk_DllPokeList_Pair data_DllPokeList_00011238;

//! DllPokeList:0x0000470C sub_DllPokeList_0000470C
extern "C" void sub_DllPokeList_0000470C(PokeListCursor *c)
{
    if (c->m_1c->m_bytes[0x42] == 9) {
        PokeListSetSlotPage(c, 2, 0);
    }
    c->m_36 = 0;
    Unk_DllPokeList_Pair pos = data_DllPokeList_00011238;
    sub_DllPokeList_00008A40(c);
    c->m_38 = pos;
    c->m_40 = 0;
}
