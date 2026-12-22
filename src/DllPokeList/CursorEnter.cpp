//@flags: fpregO2
// state entries: open the list with the state's setup record and show its page (9 = none -> page 0)
#include "DllPokeList/PokeListCursorSteps.h"

extern "C" void sub_DllPokeList_00008304(PokeListWork *work, u32 page);
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012030;
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012150;
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012010;
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012070;
extern const Unk_DllPokeList_ListParam data_DllPokeList_000124F0;

//! DllPokeList:0x0000402C sub_DllPokeList_0000402C
extern "C" void sub_DllPokeList_0000402C(PokeListCursor *c)
{
    PokeListOpen(c, data_DllPokeList_00012030);
    u8 page = c->m_1c->m_bytes[0x42];
    if (page == 9) {
        page = 0;
    }
    PokeListSetSlotPage(c, 2, page);
    sub_DllPokeList_00008304(c->m_24, page);
}

//! DllPokeList:0x00003588 sub_DllPokeList_00003588
extern "C" void sub_DllPokeList_00003588(PokeListCursor *c)
{
    PokeListOpen(c, data_DllPokeList_00012150);
    PokeListSetRowFlag(c->m_24, 1);
    u8 page = c->m_1c->m_bytes[0x42];
    if (page == 9) {
        page = 0;
    }
    PokeListSetSlotPage(c, 2, page);
    sub_DllPokeList_00008304(c->m_24, page);
}

//! DllPokeList:0x0000C550 sub_DllPokeList_0000C550
extern "C" void sub_DllPokeList_0000C550(PokeListCursor *c)
{
    PokeListOpen(c, data_DllPokeList_00012010);
    PokeListSetRowFlag(c->m_24, 1);
    u8 page = c->m_1c->m_bytes[0x42];
    if (page == 9) {
        page = 0;
    }
    PokeListSetSlotPage(c, 2, page);
    sub_DllPokeList_00008304(c->m_24, page);
}

//! DllPokeList:0x0000CCA8 sub_DllPokeList_0000CCA8
extern "C" void sub_DllPokeList_0000CCA8(PokeListCursor *c)
{
    PokeListOpen(c, data_DllPokeList_00012070);
    PokeListSetRowFlag(c->m_24, 1);
    u8 page = c->m_1c->m_bytes[0x42];
    if (page == 9) {
        page = 0;
    }
    PokeListSetSlotPage(c, 2, page);
    sub_DllPokeList_00008304(c->m_24, page);
}

//! DllPokeList:0x0000D400 sub_DllPokeList_0000D400
extern "C" void sub_DllPokeList_0000D400(PokeListCursor *c)
{
    PokeListOpen(c, data_DllPokeList_000124F0);
    PokeListSetRowFlag(c->m_24, 1);
    u8 page = c->m_1c->m_bytes[0x42];
    if (page == 9) {
        page = 0;
    }
    PokeListSetSlotPage(c, 2, page);
    sub_DllPokeList_00008304(c->m_24, page);
}
