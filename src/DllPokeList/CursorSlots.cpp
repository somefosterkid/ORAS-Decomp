// refreshes the filled mark of the list slots (one copy per state class)
#include "DllPokeList/PokeListCursorSteps.h"

//! DllPokeList:0x00003C14 sub_DllPokeList_00003C14
extern "C" void sub_DllPokeList_00003C14(PokeListCursor *c)
{
    for (u8 i = 0; i < 8; i++) {
        u32 filled;
        PokeListSlotFilled(c->m_1c, i, &filled);
        sub_DllPokeList_00000424(c->m_c, i, filled);
    }
}

//! DllPokeList:0x00004764 sub_DllPokeList_00004764
extern "C" void sub_DllPokeList_00004764(PokeListCursor *c)
{
    for (u8 i = 0; i < 8; i++) {
        u32 filled;
        PokeListSlotFilled(c->m_1c, i, &filled);
        sub_DllPokeList_00000424(c->m_c, i, filled);
    }
}

//! DllPokeList:0x0000C06C sub_DllPokeList_0000C06C
extern "C" void sub_DllPokeList_0000C06C(PokeListCursor *c)
{
    for (u8 i = 0; i < 8; i++) {
        u32 filled;
        PokeListSlotFilled(c->m_1c, i, &filled);
        sub_DllPokeList_00000424(c->m_c, i, filled);
    }
}

//! DllPokeList:0x0000C7AC sub_DllPokeList_0000C7AC
extern "C" void sub_DllPokeList_0000C7AC(PokeListCursor *c)
{
    for (u8 i = 0; i < 8; i++) {
        u32 filled;
        PokeListSlotFilled(c->m_1c, i, &filled);
        sub_DllPokeList_00000424(c->m_c, i, filled);
    }
}

//! DllPokeList:0x0000CF04 sub_DllPokeList_0000CF04
extern "C" void sub_DllPokeList_0000CF04(PokeListCursor *c)
{
    for (u8 i = 0; i < 8; i++) {
        u32 filled;
        PokeListSlotFilled(c->m_1c, i, &filled);
        sub_DllPokeList_00000424(c->m_c, i, filled);
    }
}
