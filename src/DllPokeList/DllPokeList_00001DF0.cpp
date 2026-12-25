//@flags: fpreg
//! DllPokeList:0x00001DF0 sub_DllPokeList_00001DF0
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_party_00008450.h"

static inline bool Has(const Unk_DllPokeList_party_00008450 *p, s8 value)
{
    for (u8 i = 0; i < 6; i++) {
        if (p->m_50[i] == value) {
            return true;
        }
    }
    return false;
}

extern "C" void sub_DllPokeList_00001DF0(Unk_DllPokeList_party_00008450 *p, s8 value)
{
    u8 n = p->Count();
    if (n >= 6) {
        sub_DllPokeList_00000264(0, 0, 0);
    }
    if (Has(p, value)) {
        sub_DllPokeList_00000264(0, 0, 0);
    }
    if (n < 6) {
        p->m_50[n] = value;
    }
}
