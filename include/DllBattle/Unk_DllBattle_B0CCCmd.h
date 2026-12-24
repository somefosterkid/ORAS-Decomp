#ifndef DLLBATTLE_UNK_DLLBATTLE_B0CCCMD_H
#define DLLBATTLE_UNK_DLLBATTLE_B0CCCMD_H
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0003A284_Arg0.h"
// Names are guesses: a script command step that exchanges two members of one of four groups.
struct Unk_DllBattle_B0CCMember;
struct Unk_DllBattle_B0CCGroup {
    Unk_DllBattle_B0CCMember *m_members[6];
    u8 m_count;
    u8 pad_19[3];
};
struct Unk_DllBattle_B0CCTable {
    u8 pad_0[4];
    Unk_DllBattle_B0CCGroup m_groups[4];
};
struct Unk_DllBattle_B0CCCtx {
    u8 pad_0[0x7ec];
    u8 m_7ec[10];
};
struct Unk_DllBattle_B0CCCmd {
    Unk_DllBattle_B0CCCtx *m_ctx;
    u32 m_4;
    Unk_DllBattle_B0CCTable *m_table;
    u8 pad_c[0xc8 - 0xc];
    Unk_sub_DllBattle_0003A284_Arg0 *m_c8;
};
#endif
