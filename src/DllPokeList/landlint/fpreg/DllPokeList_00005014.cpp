//@flags: fpreg
//! DllPokeList:0x00005014 sub_DllPokeList_00005014
#include "types.h"
#include "DllPokeList/PokeListStepPoll.h"

// a menu step: open the list from the const parameter block, then poll keys until a choice names the next step
extern "C" s32 sub_DllPokeList_00005014(Unk_DllPokeListVtable_00012A58 *m)
{
    switch (m->m_40) {
    case 0: {
        Unk_DllPokeList_ListParam p = data_DllPokeList_00012170;
        sub_DllPokeList_00008C88(reinterpret_cast<PokeListCursor *>(m), &p);
        u8 cursor = sub_DllPokeList_000004E4(sub_DllPokeList_000004DC(m->m_10));
        m->m_44 = cursor;
        sub_DllPokeList_00007944(m, cursor);
        m->m_40++;
        return 0;
    }
    case 1: {
        sub_DllPokeList_000003F4(m->m_10);
        if (sub_DllPokeList_000003FC(m->m_10) != 0) {
            return Key(m, sub_DllPokeList_00000404(m->m_10));
        }
        SetCursor(m, GetCursor(m->m_10));
        return 0;
    }
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
}
