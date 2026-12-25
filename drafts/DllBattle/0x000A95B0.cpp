//@flags: fpreg
//! DllBattle:0x000A95B0 sub_DllBattle_000A95B0
#include "types.h"
#include "DllBattle/Unk_DllBattle_0007274C.h"
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00000490(u32 n);
extern "C" int sub_DllBattle_00000828(void *obj, u32 kind);
extern "C" Unk_DllBattle_0007274C_Mon *sub_DllBattle_00076BF0(Unk_DllBattle_0007274C_Parties *table, u32 slot);
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_0007274C_Mon *mon, u32 kind);
static __forceinline Unk_DllBattle_0007274C_Mon *Get(const Unk_DllBattle_0007274C_Parties *t, u8 k, u32 i)
{
    const Unk_DllBattle_0007274C_Party &p = t->m_party[k];
    u8 j = i;
    return j < p.m_count ? p.m_mons[j] : 0;
}
extern "C" Unk_DllBattle_0007274C_Mon *sub_DllBattle_000A95B0(Unk_DllBattle_0007274C_Self *self, u32 slot)
{
    if (self->m_18 == 3) {
        Unk_DllBattle_0007274C_Owner *client = self->m_00;
        if (slot >= 10) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        u8 picks[3];
        u32 n = 0;
        u8 k = client->m_7ec[slot];
        for (u32 i = 0; i < 3; i++) {
            Unk_DllBattle_0007274C_Mon *mon = Get(self->m_08, k, i);
            if (sub_DllBattle_00000828(mon->m_000, 2) == 0 && sub_DllBattle_0007A934(mon, 0xd) != 0) {
                picks[n] = i;
                n++;
            }
        }
        if (n == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
            return sub_DllBattle_00076BF0(self->m_08, slot);
        }
        u32 r = sub_DllBattle_00000490(n);
        return Get(self->m_08, k, picks[r]);
    }
    return sub_DllBattle_00076BF0(self->m_08, slot);
}
