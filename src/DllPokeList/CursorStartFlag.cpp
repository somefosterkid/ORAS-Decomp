//@flags: fpregO2
// state starts that also set row flag 2 of the work
#include "DllPokeList/PokeListCursorSteps.h"

extern "C" void sub_DllPokeList_00008A40(PokeListCursor *c);
extern const Unk_DllPokeList_Pair data_DllPokeList_000111C0;
extern const Unk_DllPokeList_Pair data_DllPokeList_000111E0;
extern const Unk_DllPokeList_Pair data_DllPokeList_000112F0;

//! DllPokeList:0x0000C008 sub_DllPokeList_0000C008
extern "C" void sub_DllPokeList_0000C008(PokeListCursor *c)
{
    PokeListSetRowFlag(c->m_24, 1);
    if (c->m_1c->m_bytes[0x42] == 9) {
        PokeListSetSlotPage(c, 2, 0);
    }
    c->m_36 = 0;
    Unk_DllPokeList_Pair pos = data_DllPokeList_000111C0;
    sub_DllPokeList_00008A40(c);
    c->m_38 = pos;
    c->m_40 = 0;
}

//! DllPokeList:0x0000C748 sub_DllPokeList_0000C748
extern "C" void sub_DllPokeList_0000C748(PokeListCursor *c)
{
    PokeListSetRowFlag(c->m_24, 1);
    if (c->m_1c->m_bytes[0x42] == 9) {
        PokeListSetSlotPage(c, 2, 0);
    }
    c->m_36 = 0;
    Unk_DllPokeList_Pair pos = data_DllPokeList_000111E0;
    sub_DllPokeList_00008A40(c);
    c->m_38 = pos;
    c->m_40 = 0;
}

//! DllPokeList:0x0000CEA0 sub_DllPokeList_0000CEA0
extern "C" void sub_DllPokeList_0000CEA0(PokeListCursor *c)
{
    PokeListSetRowFlag(c->m_24, 1);
    if (c->m_1c->m_bytes[0x42] == 9) {
        PokeListSetSlotPage(c, 2, 0);
    }
    c->m_36 = 0;
    Unk_DllPokeList_Pair pos = data_DllPokeList_000112F0;
    sub_DllPokeList_00008A40(c);
    c->m_38 = pos;
    c->m_40 = 0;
}
