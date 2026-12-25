//@flags: fpreg
//! DllBattle:0x00079794 sub_DllBattle_00079794
#include "types.h"
#include "DllBattle/sub_DllBattle_00079794.h"
#include "DllBattle/Unk_00061A04_0007C71C.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_00000828.h"

static __forceinline bool IsDead(Unk_DllBattle_PokeParam *p) {
    if (sub_DllBattle_0007A934(p, 0xd) == 0) {
        return true;
    }
    return false;
}
extern "C" u8 sub_DllBattle_00079794(void *list)
{
    Unk_00061A04_0007C71C *party = static_cast<Unk_00061A04_0007C71C *>(list);
    Unk_00061A04_0007C71C *party_l = party;
    int iVar1;
    int i;
    Unk_DllBattle_PokeParam *poke;
    u32 count;
    i = 0;
    count = 0;
    while (i < party->m_count) {
        poke = party_l->m_values[i];
        if (((iVar1 = sub_DllBattle_00000828(poke->m_0, 2), iVar1 == 0)) && (!IsDead(poke))) {
            count = count + 1;
        }
        i = i + 1;
    }
    return count;
}
