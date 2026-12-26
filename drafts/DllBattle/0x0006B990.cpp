//@flags: fpreg
//! DllBattle:0x0006B990 sub_DllBattle_0006B990
#include "types.h"
#include "DllBattle/Unk_DllBattle_00074AFC.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "proto/sub_DllBattle_00000828.h"
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

static __forceinline const Unk_DllBattle_00074AFC_Party *GetParty(const Unk_DllBattle_00074AFC_Parties *parties, u32 i)
{
    if (i >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return &parties->m_4[i];
}

static __forceinline bool IsDead(void *p)
{
    return sub_DllBattle_0007A934(p, 0xD) == 0;
}

extern "C" bool sub_DllBattle_0006B990(Unk_DllBattle_00074AFC_Work *self)
{
    u8 alive[2];
    alive[1] = 0;
    alive[0] = 0;
    for (u32 i = 0; i < 4; i++) {
        if (!self->m_4->HasClient(i)) continue;
        const Unk_DllBattle_00074AFC_Party *party = GetParty(self->m_8, i);
    const Unk_DllBattle_00074AFC_Party *party_s = party;
        u32 side = i & 1;
        u32 count;
        s32 j;
        for (count = j = 0; j < party->m_18; j++) {
            Unk_DllBattle_00074AFC_Poke *p = party_s->m_0[j];
            if (sub_DllBattle_00000828(p->m_0, 2) == 0 && sub_DllBattle_0007A934(p, 0xD) != 0) {
                count++;
            }
        }
        if ((u8)count != 0) alive[side] = 1;
    }
    return !(alive[0] && alive[1]);
}
