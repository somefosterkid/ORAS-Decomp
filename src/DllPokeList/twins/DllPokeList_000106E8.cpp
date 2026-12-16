//! DllPokeList:0x000106E8 f_DllPokeList_000106E8
// fuzzy twin of DllBag:0x000143E4 f_DllBag_000143E4 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "Unk_DllBag_Mix.h"

u32 f_DllPokeList_000106E8(Unk_DllBag_Cursor* c, u32 id)
{
    Unk_DllBag_Mix& o = static_cast<Unk_DllBag_Mix&>(*c);
    switch (id) {
    case 0:
        o.m_88 = 2;
        break;
    case 1:
        o.m_88 = 3;
        break;
    case 0x9:
        o.m_88 = 4;
        break;
    case 0xA:
        o.m_88 = 5;
        break;
    }
    return 0;
}