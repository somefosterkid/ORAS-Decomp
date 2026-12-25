//@flags: O2
//! DllPokeList:0x00001F80 sub_DllPokeList_00001F80
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_party_00008450.h"
#include "DllPokeList/sub_DllPokeList_000003AC.h"
#include "proto/sub_DllPokeList_00000264.h"

extern "C" u32 sub_DllPokeList_00001F80(Unk_DllPokeList_party_00008450 *p)
{
    u8 flags[8];
    if (p->m_68 == 0) {
        return 0;
    }
    u32 i = 0;
    do {
        u8 id = i;
        u8 j = 0;
        for (;;) {
            if (p->m_50[j] == id) {
                flags[i] = 1;
                break;
            }
            j++;
            if (j >= 6) {
                flags[i] = 0;
                break;
            }
        }
        i++;
    } while ((int)i < 6);
    switch (sub_DllPokeList_000003AC(p->m_68, p->m_4, flags)) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 4:
        return 4;
    case 0:
    case 3:
        return 0;
    case 6:
        sub_DllPokeList_00000264(0, 0, 0);
    default:
        return 3;
    }
}
