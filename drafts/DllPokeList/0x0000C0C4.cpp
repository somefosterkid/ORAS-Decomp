//@flags: fpreg
//! DllPokeList:0x0000C0C4 sub_DllPokeList_0000C0C4
#include "DllPokeList/PokeListCursorSteps.h"
#include "DllPokeList/Unk_DllPokeList_Rodata12000.h"

extern "C" void sub_DllPokeList_00008304(PokeListWork *work, u32 page);
extern "C" int sub_DllPokeList_00007BDC(PokeListCursor *c);
extern "C" void sub_DllPokeList_00007E9C(PokeListCursor *c);
extern "C" int sub_DllPokeList_00007F78(PokeListCursor *c, int a);
extern "C" int sub_DllPokeList_00007FEC(PokeListCursor *c, int a, int b);
extern "C" void sub_DllPokeList_00008108(PokeListWork *work, u32 page);
extern "C" void sub_DllPokeList_0000817C(PokeListCursor *c, int a, u32 page);
extern "C" void sub_DllPokeList_000081E8(PokeListCursor *c, const s8 *flags);
extern "C" int sub_DllPokeList_00008288(PokeListCursor *c, int a);
extern "C" void sub_DllPokeList_00008A40(PokeListCursor *c);
extern "C" int sub_DllPokeList_000004B4(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllPokeList_0000040C(u32 handle, int a);

inline u8 PageSlot(u8 page)
{
    if (page >= 6) {
        sub_DllPokeList_00000264(0, 0, 0);
        page = 0;
    }
    return data_DllPokeList_00011348[page].m_1;
}

inline u8 PageFlag(const u8 *flags, u8 page)
{
    u8 slot = PageSlot(page);
    if (slot >= 6) {
        sub_DllPokeList_00000264(0, 0, 0);
        slot = 0;
    }
    return flags[slot + 1];
}

extern "C" int sub_DllPokeList_0000C0C4(PokeListCursor *c)
{
    switch (c->m_40) {
    case 0:
        PokeListCursor * c_in_2 = c;
        PokeListCursor * c_in = c_in_2;
        PokeListOpen(c_in, data_DllPokeList_00012000.m_010);
        sub_DllPokeList_00008304(c->m_24, c->m_1c->m_bytes[0x42]);
        c->m_40++;
        return 0;
    case 1:
        switch (sub_DllPokeList_00008288(c, 2)) {
        case 1:
            sub_DllPokeList_000081E8(c, data_DllPokeList_00011034);
            return 0;
        case 2:
            {
                u8 page = c->m_29;
                sub_DllPokeList_00008108(c->m_24, page);
                if (PageFlag(c->m_1c->m_bytes + 0x28, page)) {
                    sub_DllPokeList_0000817C(c, 2, page);
                    c->m_36 = 0xa;
                    return 1;
                }
                sub_DllPokeList_000081E8(c, data_DllPokeList_00011038);
                sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
                return 0;
            }
        default:
            sub_DllPokeList_000081E8(c, data_DllPokeList_0001103C);
            if (sub_DllPokeList_00007FEC(c, 2, 1)) {
                sub_DllPokeList_00008A40(c);
                c->m_40 = 3;
            } else if (sub_DllPokeList_00007BDC(c) == 6) {
                if (!sub_DllPokeList_00007F78(c, 2)) {
                    return 0;
                }
            } else {
                sub_DllPokeList_000081E8(c, data_DllPokeList_00011040);
                c->m_40 = 2;
            }
            return 0;
        }
        return 0;
    case 2:
        switch (sub_DllPokeList_00007BDC(c)) {
        case 3:
            c->m_36 = 2;
            return 1;
        case 0:
        case 1:
        case 2:
            sub_DllPokeList_00000264(0, 0, 0);
        case 6:
            sub_DllPokeList_000081E8(c, data_DllPokeList_00011044);
            c->m_40 = 1;
            return 0;
        }
        return 0;
    case 3:
        sub_DllPokeList_00007E9C(c);
        if (c->m_28) {
            u8 page = c->m_29;
            { PokeListPageState * *g_1c = &c->m_1c; if (PageFlag((*g_1c)->m_bytes + 0x28, page)) {
                sub_DllPokeList_0000817C(c, 2, page);
                c->m_36 = 0xa;
                return 1;
            }
            sub_DllPokeList_000081E8(c, data_DllPokeList_00011048);
            sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
            c->m_40 = 1; }
}
        return 0;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    return 0;
}
