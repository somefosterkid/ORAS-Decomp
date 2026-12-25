//@flags: fpreg
//! DllPokeList:0x0000CF5C sub_DllPokeList_0000CF5C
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
extern "C" void sub_DllPokeList_0000040C(PokeListMessageBox *handle, int a);
extern const s8 data_DllPokeList_00011148[4];
extern const s8 data_DllPokeList_0001114C[4];
extern const s8 data_DllPokeList_00011150[4];
extern const s8 data_DllPokeList_00011154[4];
extern const s8 data_DllPokeList_00011158[4];
extern const s8 data_DllPokeList_0001115C[4];
extern const Unk_DllPokeList_Pair data_DllPokeList_00011300;

inline void PokeListResetStep(PokeListCursor *c, const Unk_DllPokeList_Pair &pos)
{
    u32 step = 0;
    Unk_DllPokeList_Pair p = pos;
    sub_DllPokeList_00008A40(c);
    c->m_40 = step;
    c->m_38 = p;
}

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
    return flags[slot];
}

extern "C" int sub_DllPokeList_0000CF5C(PokeListCursor *c)
{
    switch (c->m_40) {
    case 0:
        PokeListOpenParts(c, data_DllPokeList_00012400.m_0f0);
        sub_DllPokeList_00008304(c->m_24, c->m_1c->m_bytes[0x42]);
        c->m_40++;
        return 0;
    case 1:
        switch (sub_DllPokeList_00008288(c, 2)) {
        case 1:
            sub_DllPokeList_000081E8(c, data_DllPokeList_00011148);
            return 0;
        case 2:
            {
                u8 page;
                page = c->m_29;
                sub_DllPokeList_0000817C(c, 2, page);
                sub_DllPokeList_00008108(c->m_24, page);
                if (PageFlag(c->m_1c->m_bytes + 0x28, page)) {
reset:
                    sub_DllPokeList_0000040C(c->m_24->m_3c->m_e4, 0);
                    {
                        u32 step = 0;
                        Unk_DllPokeList_Pair p = data_DllPokeList_00011300;
                        sub_DllPokeList_00008A40(c);
                        c->m_40 = step;
                        c->m_38 = p;
                    }
                    return 0;
                }
                sub_DllPokeList_000081E8(c, data_DllPokeList_0001114C);
                sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
                return 0;
            }
        default:
            sub_DllPokeList_000081E8(c, data_DllPokeList_00011150);
            if (sub_DllPokeList_00007FEC(c, 2, 1)) {
                sub_DllPokeList_00008A40(c);
                c->m_40 = 3;
            } else if (sub_DllPokeList_00007BDC(c) == 6) {
                if (!sub_DllPokeList_00007F78(c, 2)) {
                    return 0;
                }
            } else {
                sub_DllPokeList_000081E8(c, data_DllPokeList_00011154);
                c->m_40 = 2;
            }
            break;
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
            sub_DllPokeList_000081E8(c, data_DllPokeList_00011158);
            c->m_40 = 1;
            break;
        }
        return 0;
    case 3:
        sub_DllPokeList_00007E9C(c);
        if (c->m_28) {
            u8 page;
            page = c->m_29;
            sub_DllPokeList_0000817C(c, 2, page);
            if (PageFlag(c->m_1c->m_bytes + 0x28, page)) {
                goto reset;
            }
            sub_DllPokeList_000081E8(c, data_DllPokeList_0001115C);
            sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
            c->m_40 = 1;
        }
        return 0;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    return 0;
}
