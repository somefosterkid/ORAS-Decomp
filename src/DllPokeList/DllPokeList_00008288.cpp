//! DllPokeList:0x00008288 sub_DllPokeList_00008288
#include "types.h"
#include "DllPokeList/sub_DllPokeList_00008288.h"
#include "DllPokeList/sub_DllPokeList_00000444.h"
#include "DllPokeList/sub_DllPokeList_0000044C.h"

extern "C" s32 sub_DllPokeList_00008288(PokeListCursor *c, s32 a)
{
    PokeListWork *work = c->m_24;
    c->m_28 = 0;
    switch (sub_DllPokeList_00000444(work->m_3c->m_c.m_20[2])) {
    case 1:
    case 2:
    case 4:
        return 1;
    case 3: {
        u32 t = sub_DllPokeList_0000044C(work->m_3c->m_c.m_20[2]);
        c->m_29 = t == 0xFFFFFFFFU ? 7 : (u8)t;
        c->m_28 = 1;
        return 2;
    }
    case 0:
        break;
    }
    return 0;
}
