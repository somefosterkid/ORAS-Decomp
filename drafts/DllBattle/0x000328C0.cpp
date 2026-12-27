//! DllBattle:0x000328C0 sub_DllBattle_000328C0
#include "types.h"
#include "DllBattle/Unk_DllBattle_000328C0.h"
extern "C" u8 sub_DllBattle_0007FE24(const void *);

// Prototypes as the code reads them. The party and the monster are pointers, and the index is passed as a u8 (the game masks it with and #0xff).
// DllBattle/sub_DllBattle_00061A04.h still declares s32 for both; that header needs the same fix before it is included with this file.
extern "C" void *sub_DllBattle_00061A04(Unk_DllBattle_000328C0_Party *party, u8 index);
extern "C" u32 sub_DllBattle_0007A934(void *mon, s32 which);
extern "C" s32 sub_DllBattle_00000A58(s32 a0, s32 a1);

static __forceinline u32 Count(const Unk_DllBattle_000328C0_Party *party)
{
    return sub_DllBattle_0007FE24(party);
}

static __forceinline void AddParty(Unk_DllBattle_000328C0_Party *party, s32 &hpMax, s32 &hp)
{
    void *mon;
    for (u32 i = 0, n = Count(party); i < n; i++) {
        mon = sub_DllBattle_00061A04(party, (u8)i);
        hpMax += sub_DllBattle_0007A934(mon, 0xE);
        hp += sub_DllBattle_0007A934(mon, 0xD);
    }
}

static __forceinline s32 Min(s32 a, s32 b)
{
    return a <= b ? a : b;
}

extern "C" s32 sub_DllBattle_000328C0(Unk_DllBattle_000328C0 *self)
{
    Unk_DllBattle_000328C0 * h1 = self;
    s32 hp[2] = {0, 0};
    s32 h0_0;
    Unk_DllBattle_000328C0 * h0_1 = self;
    s32 hpMax[2] = {0, 0};
    AddParty(self->m_0->vf17(), hpMax[0], hp[0]);
    AddParty(self->m_0->vf19(0), hpMax[1], hp[1]);
    if (self->m_0->vf32() != 4) {
        AddParty(self->m_0->vf18(), hpMax[0], hp[0]);
    }
    if (h1->m_0->vf29() == 0) {
    } else {
        Unk_DllBattle_000328C0 * h0 = h0_1;
        Unk_DllBattle_000328C0 * h2 = h0;
        AddParty(h2->m_0->vf19(1), hpMax[1], hp[1]);
    }
    s32 a = sub_DllBattle_00000A58(hp[0] * 100, hpMax[0]);
    h0_0 = hp[1];
    s32 h3 = h0_0 * 100;
    return 5 - Min(a, sub_DllBattle_00000A58(h3, hpMax[1])) / 20;
}
