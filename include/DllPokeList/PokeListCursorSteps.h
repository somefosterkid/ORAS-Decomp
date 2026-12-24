#ifndef INCLUDE_DLLPOKELIST_POKELISTCURSORSTEPS_H
#define INCLUDE_DLLPOKELIST_POKELISTCURSORSTEPS_H

#include "DllPokeList/PokeListCursor.h"
#include "proto/sub_DllPokeList_00008C88.h"

// the steps every DllPokeList state shares (g6t1276; inlined at each use, names guessed)
Unk_main_vtable_005DE8D4 *f_DllPokeList_00009A60(PokeListPageState *a0, u32 a1);
extern "C" bool sub_DllPokeList_0000041C(Unk_main_vtable_005DE8D4 *a0);
extern "C" void sub_DllPokeList_00000414(u32 a0, u32 a1);
extern "C" void sub_DllPokeList_00000424(u32 a0, u32 a1, u32 a2);

// the page shown in slot k (+0x40 of the page state); 9 = none
inline void PokeListSetSlotPage(PokeListCursor *c, u32 k, u8 page)
{
    c->m_1c->m_bytes[0x40 + k] = page;
    if (page != 9) {
        sub_DllPokeList_00000414(c->m_c, page);
    }
}

// whether party slot i holds a Pokemon (six slots; the list asks for eight)
inline void PokeListSlotFilled(PokeListPageState *s, u32 i, u32 *out)
{
    if (i > 5) {
        *out = 0;
        return;
    }
    *out = !sub_DllPokeList_0000041C(f_DllPokeList_00009A60(s, i));
}

// row flag 2 of the work (+0x54)
inline void PokeListSetRowFlag(PokeListWork *work, u8 on)
{
    work->m_52[2] = on;
}

// opens the list with a copy of the state's own setup record
inline void PokeListOpen(PokeListCursor *c, Unk_DllPokeList_ListParam param)
{
    sub_DllPokeList_00008C88(c, &param);
}


// the same, copying the record part by part
inline void PokeListOpenParts(PokeListCursor *c, const Unk_DllPokeList_ListParam &src)
{
    Unk_DllPokeList_ListParam param;
    param.m_parts.m_head = src.m_parts.m_head;
    param.m_parts.m_body = src.m_parts.m_body;
    param.m_parts.m_tail = src.m_parts.m_tail;
    sub_DllPokeList_00008C88(c, &param);
}

#endif
