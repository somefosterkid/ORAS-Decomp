//@flags: fpreg
//! DllPokeList:0x00002B08 sub_DllPokeList_00002B08
#include "DllPokeList/PokeListCursorSteps.h"

static __forceinline int Get(PokeListPageState *s, u32 i, const s32 &yes, const s32 &no)
{
    const s8 &last = s->m_28;
    if (i == 6) return yes;
    if (i == 7) return last;
    if (i > 5) return no;
    return !sub_DllPokeList_0000041C(f_DllPokeList_00009A60(s, i));
}

extern "C" void sub_DllPokeList_00002B08(PokeListCursor *c)
{
    u8 i = 0;
    const s32 &yes = 1;  // needed for the match
    const s32 &no = i;  // needed for the match
    for (; i < 8; i++) {
        int v = Get(c->m_1c, i, yes, no);
        sub_DllPokeList_00000424(c->m_c, i, v);
    }
}
