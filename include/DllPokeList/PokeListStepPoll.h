#ifndef INCLUDE_DLLPOKELIST_POKELISTSTEPPOLL_H
#define INCLUDE_DLLPOKELIST_POKELISTSTEPPOLL_H

#include "types.h"
#include "DllPokeList/PokeListStepCalls.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"

// the cursor helpers of the steps 0x47BC, 0x5014 and 0x5194
static __forceinline u8 GetCursor(Unk_sub_004C5EC0_Arg0 *h) { return sub_DllPokeList_000004E4(sub_DllPokeList_000004DC(h)); }
static __forceinline void SetCursor(Unk_DllPokeListVtable_00012A58 *m, u32 value) { u8 cursor = value; if (m->m_44 != cursor) { sub_DllPokeList_00007944(m, cursor); m->m_44 = cursor; } }

static __forceinline s32 Key(Unk_DllPokeListVtable_00012A58 *m, u8 key)
{
    Unk_DllPokeListVtable_00012A58_Step next = 0;
    s32 r = sub_DllPokeList_000074FC(m, key, &next, &m->m_36);
    if (next != 0) {
        s32 step = 0;
        Unk_DllPokeListVtable_00012A58_Step v = next;
        sub_DllPokeList_00008A40(reinterpret_cast<PokeListCursor *>(m));
        m->m_38 = v;
        m->m_40 = step;
    }
    return r;
}

#endif
