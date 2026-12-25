//! DllBattle:0x0005F938 sub_DllBattle_0005F938
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_00061A04_0007C71C.h"
#include "DllBattle/Btl_Seq0005FA68.h"
#include "DllBattle/Unk_DllBattle_0005F938.h"
#include "DllBattle/sub_DllBattle_00061A04.h"

static __forceinline void *Member(Unk_DllBattle_0005F938 *self, u32 index)
{
    Unk_DllBattle_0005F938 *s = self;  // needed for the match
    Unk_00061A04_0007C71C *party;
    u8 *entry;
    if (6 <= index) sub_DllBattle_000003A8(0, 0, 0);
    entry = &self->m_8[index][0];
    if (entry[0] == 0) party = self->m_4->vf17();
    else party = s->m_4->vf18();
    if (6 <= index) sub_DllBattle_000003A8(0, 0, 0);
    return sub_DllBattle_00061A04(party, entry[1]);
}

extern "C" void *sub_DllBattle_0005F938(void *view, u32 index)
{
    return Member(static_cast<Unk_DllBattle_0005F938 *>(view), index);
}
