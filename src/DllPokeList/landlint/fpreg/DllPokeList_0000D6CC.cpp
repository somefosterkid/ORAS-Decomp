//@flags: fpreg
//! DllPokeList:0x0000D6CC sub_DllPokeList_0000D6CC
#include "types.h"
#include "DllPokeList/PokeListOpenParam.h"

extern "C" s32 sub_DllPokeList_0000074C(PokeListOpenTarget *t, PokeListOpenParam *p);
extern "C" u32 sub_DllPokeList_00007D48(PokeListModeSource *m, s32 mode);

//! DllPokeList:0x0000D6CC sub_DllPokeList_0000D6CC
extern "C" void sub_DllPokeList_0000D6CC(PokeListOpenOwner *o, PokeListOpenTarget *t)
{
  PokeListOpenParam p;
    u8 kind = o->m_90->m_kind;
    PokeListOpenTarget * t_l = t;
    PokeListSharedHolder *h = t_l->m_14->m_1c;
    p.m_08 = 0;
    p.m_00 = 0;
    p.m_04 = 0;
    p.m_09 = true;
    p.m_0c = 0;
    p.m_10 = 0;
    p.m_14 = 0;
    p.m_18 = 0;
    p.m_1c = 0;
    p.m_20 = 0;
    p.m_24 = 0;
    p.m_10 = o->m_3c;
    p.m_04 = sub_DllPokeList_00007D48(o->m_90, 2);
    p.m_20 = h->m_00->m_129a0;
    if (kind == 1) {
        p.m_24 = o->m_90->m_5c;
        p.m_09 = false;
        p.m_08 = 0;
    } else if (kind == 3) {
        p.m_09 = false;
        p.m_24 = 0;
        p.m_08 = 1;
    } else if (kind == 6) {
        p.m_24 = 0;
        p.m_09 = true;
        p.m_08 = 0;
    } else {
        if (kind == 5)
            p.m_09 = false;
        else
            p.m_09 = true;
        p.m_24 = 0;
        p.m_08 = 1;
    }
    p.m_0c = &o->m_dc;
    PokeListOpenTarget* a_97 = t_l;
    sub_DllPokeList_0000074C(a_97, &p);
}
